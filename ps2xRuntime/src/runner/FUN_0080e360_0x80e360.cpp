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

// Function: FUN_0080e360
// Address: 0x80e360 - 0x80e938
void FUN_0080e360_0x80e360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080e360_0x80e360");
#endif

    switch (ctx->pc) {
        case 0x80e360u: goto label_80e360;
        case 0x80e364u: goto label_80e364;
        case 0x80e368u: goto label_80e368;
        case 0x80e36cu: goto label_80e36c;
        case 0x80e370u: goto label_80e370;
        case 0x80e374u: goto label_80e374;
        case 0x80e378u: goto label_80e378;
        case 0x80e37cu: goto label_80e37c;
        case 0x80e380u: goto label_80e380;
        case 0x80e384u: goto label_80e384;
        case 0x80e388u: goto label_80e388;
        case 0x80e38cu: goto label_80e38c;
        case 0x80e390u: goto label_80e390;
        case 0x80e394u: goto label_80e394;
        case 0x80e398u: goto label_80e398;
        case 0x80e39cu: goto label_80e39c;
        case 0x80e3a0u: goto label_80e3a0;
        case 0x80e3a4u: goto label_80e3a4;
        case 0x80e3a8u: goto label_80e3a8;
        case 0x80e3acu: goto label_80e3ac;
        case 0x80e3b0u: goto label_80e3b0;
        case 0x80e3b4u: goto label_80e3b4;
        case 0x80e3b8u: goto label_80e3b8;
        case 0x80e3bcu: goto label_80e3bc;
        case 0x80e3c0u: goto label_80e3c0;
        case 0x80e3c4u: goto label_80e3c4;
        case 0x80e3c8u: goto label_80e3c8;
        case 0x80e3ccu: goto label_80e3cc;
        case 0x80e3d0u: goto label_80e3d0;
        case 0x80e3d4u: goto label_80e3d4;
        case 0x80e3d8u: goto label_80e3d8;
        case 0x80e3dcu: goto label_80e3dc;
        case 0x80e3e0u: goto label_80e3e0;
        case 0x80e3e4u: goto label_80e3e4;
        case 0x80e3e8u: goto label_80e3e8;
        case 0x80e3ecu: goto label_80e3ec;
        case 0x80e3f0u: goto label_80e3f0;
        case 0x80e3f4u: goto label_80e3f4;
        case 0x80e3f8u: goto label_80e3f8;
        case 0x80e3fcu: goto label_80e3fc;
        case 0x80e400u: goto label_80e400;
        case 0x80e404u: goto label_80e404;
        case 0x80e408u: goto label_80e408;
        case 0x80e40cu: goto label_80e40c;
        case 0x80e410u: goto label_80e410;
        case 0x80e414u: goto label_80e414;
        case 0x80e418u: goto label_80e418;
        case 0x80e41cu: goto label_80e41c;
        case 0x80e420u: goto label_80e420;
        case 0x80e424u: goto label_80e424;
        case 0x80e428u: goto label_80e428;
        case 0x80e42cu: goto label_80e42c;
        case 0x80e430u: goto label_80e430;
        case 0x80e434u: goto label_80e434;
        case 0x80e438u: goto label_80e438;
        case 0x80e43cu: goto label_80e43c;
        case 0x80e440u: goto label_80e440;
        case 0x80e444u: goto label_80e444;
        case 0x80e448u: goto label_80e448;
        case 0x80e44cu: goto label_80e44c;
        case 0x80e450u: goto label_80e450;
        case 0x80e454u: goto label_80e454;
        case 0x80e458u: goto label_80e458;
        case 0x80e45cu: goto label_80e45c;
        case 0x80e460u: goto label_80e460;
        case 0x80e464u: goto label_80e464;
        case 0x80e468u: goto label_80e468;
        case 0x80e46cu: goto label_80e46c;
        case 0x80e470u: goto label_80e470;
        case 0x80e474u: goto label_80e474;
        case 0x80e478u: goto label_80e478;
        case 0x80e47cu: goto label_80e47c;
        case 0x80e480u: goto label_80e480;
        case 0x80e484u: goto label_80e484;
        case 0x80e488u: goto label_80e488;
        case 0x80e48cu: goto label_80e48c;
        case 0x80e490u: goto label_80e490;
        case 0x80e494u: goto label_80e494;
        case 0x80e498u: goto label_80e498;
        case 0x80e49cu: goto label_80e49c;
        case 0x80e4a0u: goto label_80e4a0;
        case 0x80e4a4u: goto label_80e4a4;
        case 0x80e4a8u: goto label_80e4a8;
        case 0x80e4acu: goto label_80e4ac;
        case 0x80e4b0u: goto label_80e4b0;
        case 0x80e4b4u: goto label_80e4b4;
        case 0x80e4b8u: goto label_80e4b8;
        case 0x80e4bcu: goto label_80e4bc;
        case 0x80e4c0u: goto label_80e4c0;
        case 0x80e4c4u: goto label_80e4c4;
        case 0x80e4c8u: goto label_80e4c8;
        case 0x80e4ccu: goto label_80e4cc;
        case 0x80e4d0u: goto label_80e4d0;
        case 0x80e4d4u: goto label_80e4d4;
        case 0x80e4d8u: goto label_80e4d8;
        case 0x80e4dcu: goto label_80e4dc;
        case 0x80e4e0u: goto label_80e4e0;
        case 0x80e4e4u: goto label_80e4e4;
        case 0x80e4e8u: goto label_80e4e8;
        case 0x80e4ecu: goto label_80e4ec;
        case 0x80e4f0u: goto label_80e4f0;
        case 0x80e4f4u: goto label_80e4f4;
        case 0x80e4f8u: goto label_80e4f8;
        case 0x80e4fcu: goto label_80e4fc;
        case 0x80e500u: goto label_80e500;
        case 0x80e504u: goto label_80e504;
        case 0x80e508u: goto label_80e508;
        case 0x80e50cu: goto label_80e50c;
        case 0x80e510u: goto label_80e510;
        case 0x80e514u: goto label_80e514;
        case 0x80e518u: goto label_80e518;
        case 0x80e51cu: goto label_80e51c;
        case 0x80e520u: goto label_80e520;
        case 0x80e524u: goto label_80e524;
        case 0x80e528u: goto label_80e528;
        case 0x80e52cu: goto label_80e52c;
        case 0x80e530u: goto label_80e530;
        case 0x80e534u: goto label_80e534;
        case 0x80e538u: goto label_80e538;
        case 0x80e53cu: goto label_80e53c;
        case 0x80e540u: goto label_80e540;
        case 0x80e544u: goto label_80e544;
        case 0x80e548u: goto label_80e548;
        case 0x80e54cu: goto label_80e54c;
        case 0x80e550u: goto label_80e550;
        case 0x80e554u: goto label_80e554;
        case 0x80e558u: goto label_80e558;
        case 0x80e55cu: goto label_80e55c;
        case 0x80e560u: goto label_80e560;
        case 0x80e564u: goto label_80e564;
        case 0x80e568u: goto label_80e568;
        case 0x80e56cu: goto label_80e56c;
        case 0x80e570u: goto label_80e570;
        case 0x80e574u: goto label_80e574;
        case 0x80e578u: goto label_80e578;
        case 0x80e57cu: goto label_80e57c;
        case 0x80e580u: goto label_80e580;
        case 0x80e584u: goto label_80e584;
        case 0x80e588u: goto label_80e588;
        case 0x80e58cu: goto label_80e58c;
        case 0x80e590u: goto label_80e590;
        case 0x80e594u: goto label_80e594;
        case 0x80e598u: goto label_80e598;
        case 0x80e59cu: goto label_80e59c;
        case 0x80e5a0u: goto label_80e5a0;
        case 0x80e5a4u: goto label_80e5a4;
        case 0x80e5a8u: goto label_80e5a8;
        case 0x80e5acu: goto label_80e5ac;
        case 0x80e5b0u: goto label_80e5b0;
        case 0x80e5b4u: goto label_80e5b4;
        case 0x80e5b8u: goto label_80e5b8;
        case 0x80e5bcu: goto label_80e5bc;
        case 0x80e5c0u: goto label_80e5c0;
        case 0x80e5c4u: goto label_80e5c4;
        case 0x80e5c8u: goto label_80e5c8;
        case 0x80e5ccu: goto label_80e5cc;
        case 0x80e5d0u: goto label_80e5d0;
        case 0x80e5d4u: goto label_80e5d4;
        case 0x80e5d8u: goto label_80e5d8;
        case 0x80e5dcu: goto label_80e5dc;
        case 0x80e5e0u: goto label_80e5e0;
        case 0x80e5e4u: goto label_80e5e4;
        case 0x80e5e8u: goto label_80e5e8;
        case 0x80e5ecu: goto label_80e5ec;
        case 0x80e5f0u: goto label_80e5f0;
        case 0x80e5f4u: goto label_80e5f4;
        case 0x80e5f8u: goto label_80e5f8;
        case 0x80e5fcu: goto label_80e5fc;
        case 0x80e600u: goto label_80e600;
        case 0x80e604u: goto label_80e604;
        case 0x80e608u: goto label_80e608;
        case 0x80e60cu: goto label_80e60c;
        case 0x80e610u: goto label_80e610;
        case 0x80e614u: goto label_80e614;
        case 0x80e618u: goto label_80e618;
        case 0x80e61cu: goto label_80e61c;
        case 0x80e620u: goto label_80e620;
        case 0x80e624u: goto label_80e624;
        case 0x80e628u: goto label_80e628;
        case 0x80e62cu: goto label_80e62c;
        case 0x80e630u: goto label_80e630;
        case 0x80e634u: goto label_80e634;
        case 0x80e638u: goto label_80e638;
        case 0x80e63cu: goto label_80e63c;
        case 0x80e640u: goto label_80e640;
        case 0x80e644u: goto label_80e644;
        case 0x80e648u: goto label_80e648;
        case 0x80e64cu: goto label_80e64c;
        case 0x80e650u: goto label_80e650;
        case 0x80e654u: goto label_80e654;
        case 0x80e658u: goto label_80e658;
        case 0x80e65cu: goto label_80e65c;
        case 0x80e660u: goto label_80e660;
        case 0x80e664u: goto label_80e664;
        case 0x80e668u: goto label_80e668;
        case 0x80e66cu: goto label_80e66c;
        case 0x80e670u: goto label_80e670;
        case 0x80e674u: goto label_80e674;
        case 0x80e678u: goto label_80e678;
        case 0x80e67cu: goto label_80e67c;
        case 0x80e680u: goto label_80e680;
        case 0x80e684u: goto label_80e684;
        case 0x80e688u: goto label_80e688;
        case 0x80e68cu: goto label_80e68c;
        case 0x80e690u: goto label_80e690;
        case 0x80e694u: goto label_80e694;
        case 0x80e698u: goto label_80e698;
        case 0x80e69cu: goto label_80e69c;
        case 0x80e6a0u: goto label_80e6a0;
        case 0x80e6a4u: goto label_80e6a4;
        case 0x80e6a8u: goto label_80e6a8;
        case 0x80e6acu: goto label_80e6ac;
        case 0x80e6b0u: goto label_80e6b0;
        case 0x80e6b4u: goto label_80e6b4;
        case 0x80e6b8u: goto label_80e6b8;
        case 0x80e6bcu: goto label_80e6bc;
        case 0x80e6c0u: goto label_80e6c0;
        case 0x80e6c4u: goto label_80e6c4;
        case 0x80e6c8u: goto label_80e6c8;
        case 0x80e6ccu: goto label_80e6cc;
        case 0x80e6d0u: goto label_80e6d0;
        case 0x80e6d4u: goto label_80e6d4;
        case 0x80e6d8u: goto label_80e6d8;
        case 0x80e6dcu: goto label_80e6dc;
        case 0x80e6e0u: goto label_80e6e0;
        case 0x80e6e4u: goto label_80e6e4;
        case 0x80e6e8u: goto label_80e6e8;
        case 0x80e6ecu: goto label_80e6ec;
        case 0x80e6f0u: goto label_80e6f0;
        case 0x80e6f4u: goto label_80e6f4;
        case 0x80e6f8u: goto label_80e6f8;
        case 0x80e6fcu: goto label_80e6fc;
        case 0x80e700u: goto label_80e700;
        case 0x80e704u: goto label_80e704;
        case 0x80e708u: goto label_80e708;
        case 0x80e70cu: goto label_80e70c;
        case 0x80e710u: goto label_80e710;
        case 0x80e714u: goto label_80e714;
        case 0x80e718u: goto label_80e718;
        case 0x80e71cu: goto label_80e71c;
        case 0x80e720u: goto label_80e720;
        case 0x80e724u: goto label_80e724;
        case 0x80e728u: goto label_80e728;
        case 0x80e72cu: goto label_80e72c;
        case 0x80e730u: goto label_80e730;
        case 0x80e734u: goto label_80e734;
        case 0x80e738u: goto label_80e738;
        case 0x80e73cu: goto label_80e73c;
        case 0x80e740u: goto label_80e740;
        case 0x80e744u: goto label_80e744;
        case 0x80e748u: goto label_80e748;
        case 0x80e74cu: goto label_80e74c;
        case 0x80e750u: goto label_80e750;
        case 0x80e754u: goto label_80e754;
        case 0x80e758u: goto label_80e758;
        case 0x80e75cu: goto label_80e75c;
        case 0x80e760u: goto label_80e760;
        case 0x80e764u: goto label_80e764;
        case 0x80e768u: goto label_80e768;
        case 0x80e76cu: goto label_80e76c;
        case 0x80e770u: goto label_80e770;
        case 0x80e774u: goto label_80e774;
        case 0x80e778u: goto label_80e778;
        case 0x80e77cu: goto label_80e77c;
        case 0x80e780u: goto label_80e780;
        case 0x80e784u: goto label_80e784;
        case 0x80e788u: goto label_80e788;
        case 0x80e78cu: goto label_80e78c;
        case 0x80e790u: goto label_80e790;
        case 0x80e794u: goto label_80e794;
        case 0x80e798u: goto label_80e798;
        case 0x80e79cu: goto label_80e79c;
        case 0x80e7a0u: goto label_80e7a0;
        case 0x80e7a4u: goto label_80e7a4;
        case 0x80e7a8u: goto label_80e7a8;
        case 0x80e7acu: goto label_80e7ac;
        case 0x80e7b0u: goto label_80e7b0;
        case 0x80e7b4u: goto label_80e7b4;
        case 0x80e7b8u: goto label_80e7b8;
        case 0x80e7bcu: goto label_80e7bc;
        case 0x80e7c0u: goto label_80e7c0;
        case 0x80e7c4u: goto label_80e7c4;
        case 0x80e7c8u: goto label_80e7c8;
        case 0x80e7ccu: goto label_80e7cc;
        case 0x80e7d0u: goto label_80e7d0;
        case 0x80e7d4u: goto label_80e7d4;
        case 0x80e7d8u: goto label_80e7d8;
        case 0x80e7dcu: goto label_80e7dc;
        case 0x80e7e0u: goto label_80e7e0;
        case 0x80e7e4u: goto label_80e7e4;
        case 0x80e7e8u: goto label_80e7e8;
        case 0x80e7ecu: goto label_80e7ec;
        case 0x80e7f0u: goto label_80e7f0;
        case 0x80e7f4u: goto label_80e7f4;
        case 0x80e7f8u: goto label_80e7f8;
        case 0x80e7fcu: goto label_80e7fc;
        case 0x80e800u: goto label_80e800;
        case 0x80e804u: goto label_80e804;
        case 0x80e808u: goto label_80e808;
        case 0x80e80cu: goto label_80e80c;
        case 0x80e810u: goto label_80e810;
        case 0x80e814u: goto label_80e814;
        case 0x80e818u: goto label_80e818;
        case 0x80e81cu: goto label_80e81c;
        case 0x80e820u: goto label_80e820;
        case 0x80e824u: goto label_80e824;
        case 0x80e828u: goto label_80e828;
        case 0x80e82cu: goto label_80e82c;
        case 0x80e830u: goto label_80e830;
        case 0x80e834u: goto label_80e834;
        case 0x80e838u: goto label_80e838;
        case 0x80e83cu: goto label_80e83c;
        case 0x80e840u: goto label_80e840;
        case 0x80e844u: goto label_80e844;
        case 0x80e848u: goto label_80e848;
        case 0x80e84cu: goto label_80e84c;
        case 0x80e850u: goto label_80e850;
        case 0x80e854u: goto label_80e854;
        case 0x80e858u: goto label_80e858;
        case 0x80e85cu: goto label_80e85c;
        case 0x80e860u: goto label_80e860;
        case 0x80e864u: goto label_80e864;
        case 0x80e868u: goto label_80e868;
        case 0x80e86cu: goto label_80e86c;
        case 0x80e870u: goto label_80e870;
        case 0x80e874u: goto label_80e874;
        case 0x80e878u: goto label_80e878;
        case 0x80e87cu: goto label_80e87c;
        case 0x80e880u: goto label_80e880;
        case 0x80e884u: goto label_80e884;
        case 0x80e888u: goto label_80e888;
        case 0x80e88cu: goto label_80e88c;
        case 0x80e890u: goto label_80e890;
        case 0x80e894u: goto label_80e894;
        case 0x80e898u: goto label_80e898;
        case 0x80e89cu: goto label_80e89c;
        case 0x80e8a0u: goto label_80e8a0;
        case 0x80e8a4u: goto label_80e8a4;
        case 0x80e8a8u: goto label_80e8a8;
        case 0x80e8acu: goto label_80e8ac;
        case 0x80e8b0u: goto label_80e8b0;
        case 0x80e8b4u: goto label_80e8b4;
        case 0x80e8b8u: goto label_80e8b8;
        case 0x80e8bcu: goto label_80e8bc;
        case 0x80e8c0u: goto label_80e8c0;
        case 0x80e8c4u: goto label_80e8c4;
        case 0x80e8c8u: goto label_80e8c8;
        case 0x80e8ccu: goto label_80e8cc;
        case 0x80e8d0u: goto label_80e8d0;
        case 0x80e8d4u: goto label_80e8d4;
        case 0x80e8d8u: goto label_80e8d8;
        case 0x80e8dcu: goto label_80e8dc;
        case 0x80e8e0u: goto label_80e8e0;
        case 0x80e8e4u: goto label_80e8e4;
        case 0x80e8e8u: goto label_80e8e8;
        case 0x80e8ecu: goto label_80e8ec;
        case 0x80e8f0u: goto label_80e8f0;
        case 0x80e8f4u: goto label_80e8f4;
        case 0x80e8f8u: goto label_80e8f8;
        case 0x80e8fcu: goto label_80e8fc;
        case 0x80e900u: goto label_80e900;
        case 0x80e904u: goto label_80e904;
        case 0x80e908u: goto label_80e908;
        case 0x80e90cu: goto label_80e90c;
        case 0x80e910u: goto label_80e910;
        case 0x80e914u: goto label_80e914;
        case 0x80e918u: goto label_80e918;
        case 0x80e91cu: goto label_80e91c;
        case 0x80e920u: goto label_80e920;
        case 0x80e924u: goto label_80e924;
        case 0x80e928u: goto label_80e928;
        case 0x80e92cu: goto label_80e92c;
        case 0x80e930u: goto label_80e930;
        case 0x80e934u: goto label_80e934;
        default: break;
    }

    ctx->pc = 0x80e360u;

label_80e360:
    // 0x80e360: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x80e360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
label_80e364:
    // 0x80e364: 0xafa60118  sw          $a2, 0x118($sp)
    ctx->pc = 0x80e364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 6));
label_80e368:
    // 0x80e368: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x80e368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_80e36c:
    // 0x80e36c: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x80e36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_80e370:
    // 0x80e370: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x80e370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_80e374:
    // 0x80e374: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x80e374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_80e378:
    // 0x80e378: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x80e378u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80e37c:
    // 0x80e37c: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x80e37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_80e380:
    // 0x80e380: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x80e380u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e384:
    // 0x80e384: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x80e384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_80e388:
    // 0x80e388: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x80e388u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e38c:
    // 0x80e38c: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x80e38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_80e390:
    // 0x80e390: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x80e390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_80e394:
    // 0x80e394: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x80e394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_80e398:
    // 0x80e398: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x80e398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_80e39c:
    // 0x80e39c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x80e39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_80e3a0:
    // 0x80e3a0: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x80e3a0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
label_80e3a4:
    // 0x80e3a4: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x80e3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80e3a8:
    // 0x80e3a8: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x80e3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
label_80e3ac:
    // 0x80e3ac: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x80e3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_80e3b0:
    // 0x80e3b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80e3b4:
    if (ctx->pc == 0x80E3B4u) {
        ctx->pc = 0x80E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3B0u;
        // 0x80e3b4: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E3B8u;
        goto label_80e3b8;
    }
    ctx->pc = 0x80E3B0u;
    {
        const bool branch_taken_0x80e3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3B0u;
        // 0x80e3b4: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e3b0) {
            ctx->pc = 0x80E3CCu;
            goto label_80e3cc;
        }
    }
    ctx->pc = 0x80E3B8u;
label_80e3b8:
    // 0x80e3b8: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x80e3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80e3bc:
    // 0x80e3bc: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x80e3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_80e3c0:
    // 0x80e3c0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x80e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_80e3c4:
    // 0x80e3c4: 0x10000150  b           . + 4 + (0x150 << 2)
label_80e3c8:
    if (ctx->pc == 0x80E3C8u) {
        ctx->pc = 0x80E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3C4u;
        // 0x80e3c8: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E3CCu;
        goto label_80e3cc;
    }
    ctx->pc = 0x80E3C4u;
    {
        const bool branch_taken_0x80e3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3C4u;
        // 0x80e3c8: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e3c4) {
            ctx->pc = 0x80E908u;
            goto label_80e908;
        }
    }
    ctx->pc = 0x80E3CCu;
label_80e3cc:
    // 0x80e3cc: 0x30620060  andi        $v0, $v1, 0x60
    ctx->pc = 0x80e3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)96);
label_80e3d0:
    // 0x80e3d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80e3d4:
    if (ctx->pc == 0x80E3D4u) {
        ctx->pc = 0x80E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3D0u;
        // 0x80e3d4: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E3D8u;
        goto label_80e3d8;
    }
    ctx->pc = 0x80E3D0u;
    {
        const bool branch_taken_0x80e3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3D0u;
        // 0x80e3d4: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e3d0) {
            ctx->pc = 0x80E3E8u;
            goto label_80e3e8;
        }
    }
    ctx->pc = 0x80E3D8u;
label_80e3d8:
    // 0x80e3d8: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x80e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_80e3dc:
    // 0x80e3dc: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x80e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_80e3e0:
    // 0x80e3e0: 0x10000149  b           . + 4 + (0x149 << 2)
label_80e3e4:
    if (ctx->pc == 0x80E3E4u) {
        ctx->pc = 0x80E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3E0u;
        // 0x80e3e4: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E3E8u;
        goto label_80e3e8;
    }
    ctx->pc = 0x80E3E0u;
    {
        const bool branch_taken_0x80e3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3E0u;
        // 0x80e3e4: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e3e0) {
            ctx->pc = 0x80E908u;
            goto label_80e908;
        }
    }
    ctx->pc = 0x80E3E8u;
label_80e3e8:
    // 0x80e3e8: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x80e3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_80e3ec:
    // 0x80e3ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80e3ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e3f0:
    // 0x80e3f0: 0x9243004a  lbu         $v1, 0x4A($s2)
    ctx->pc = 0x80e3f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80e3f4:
    // 0x80e3f4: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_80e3f8:
    if (ctx->pc == 0x80E3F8u) {
        ctx->pc = 0x80E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3F4u;
        // 0x80e3f8: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E3FCu;
        goto label_80e3fc;
    }
    ctx->pc = 0x80E3F4u;
    {
        const bool branch_taken_0x80e3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E3F4u;
        // 0x80e3f8: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e3f4) {
            ctx->pc = 0x80E488u;
            goto label_80e488;
        }
    }
    ctx->pc = 0x80E3FCu;
label_80e3fc:
    // 0x80e3fc: 0x26530054  addiu       $s3, $s2, 0x54
    ctx->pc = 0x80e3fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
label_80e400:
    // 0x80e400: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x80e400u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_80e404:
    // 0x80e404: 0x26b1004c  addiu       $s1, $s5, 0x4C
    ctx->pc = 0x80e404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 76));
label_80e408:
    // 0x80e408: 0x26b00058  addiu       $s0, $s5, 0x58
    ctx->pc = 0x80e408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 88));
label_80e40c:
    // 0x80e40c: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x80e40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_80e410:
    // 0x80e410: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80e410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80e414:
    // 0x80e414: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x80e414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_80e418:
    // 0x80e418: 0xc20352c  jal         func_80D4B0
label_80e41c:
    if (ctx->pc == 0x80E41Cu) {
        ctx->pc = 0x80E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E418u;
        // 0x80e41c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E420u;
        goto label_80e420;
    }
    ctx->pc = 0x80E418u;
    SET_GPR_U32(ctx, 31, 0x80E420u);
    ctx->pc = 0x80E41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E418u;
    // 0x80e41c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80E418u, 0x80E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E420u;
label_80e420:
    // 0x80e420: 0x3b42021  addu        $a0, $sp, $s4
    ctx->pc = 0x80e420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
label_80e424:
    // 0x80e424: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x80e424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80e428:
    // 0x80e428: 0x10760011  beq         $v1, $s6, . + 4 + (0x11 << 2)
label_80e42c:
    if (ctx->pc == 0x80E42Cu) {
        ctx->pc = 0x80E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E428u;
        // 0x80e42c: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E430u;
        goto label_80e430;
    }
    ctx->pc = 0x80E428u;
    {
        const bool branch_taken_0x80e428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x80E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E428u;
        // 0x80e42c: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e428) {
            ctx->pc = 0x80E470u;
            goto label_80e470;
        }
    }
    ctx->pc = 0x80E430u;
label_80e430:
    // 0x80e430: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x80e430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80e434:
    // 0x80e434: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x80e434u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80e438:
    // 0x80e438: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x80e438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_80e43c:
    // 0x80e43c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x80e43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80e440:
    // 0x80e440: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80e440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80e444:
    // 0x80e444: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80e444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80e448:
    // 0x80e448: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_80e44c:
    if (ctx->pc == 0x80E44Cu) {
        ctx->pc = 0x80E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E448u;
        // 0x80e44c: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E450u;
        goto label_80e450;
    }
    ctx->pc = 0x80E448u;
    {
        const bool branch_taken_0x80e448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E448u;
        // 0x80e44c: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e448) {
            ctx->pc = 0x80E45Cu;
            goto label_80e45c;
        }
    }
    ctx->pc = 0x80E450u;
label_80e450:
    // 0x80e450: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x80e450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80e454:
    // 0x80e454: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80e458:
    if (ctx->pc == 0x80E458u) {
        ctx->pc = 0x80E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E454u;
        // 0x80e458: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E45Cu;
        goto label_80e45c;
    }
    ctx->pc = 0x80E454u;
    {
        const bool branch_taken_0x80e454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E454u;
        // 0x80e458: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e454) {
            ctx->pc = 0x80E470u;
            goto label_80e470;
        }
    }
    ctx->pc = 0x80E45Cu;
label_80e45c:
    // 0x80e45c: 0x8fa80120  lw          $t0, 0x120($sp)
    ctx->pc = 0x80e45cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_80e460:
    // 0x80e460: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80e460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80e464:
    // 0x80e464: 0x104182b  sltu        $v1, $t0, $a0
    ctx->pc = 0x80e464u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_80e468:
    // 0x80e468: 0x83400b  movn        $t0, $a0, $v1
    ctx->pc = 0x80e468u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 4));
label_80e46c:
    // 0x80e46c: 0xafa80120  sw          $t0, 0x120($sp)
    ctx->pc = 0x80e46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 8));
label_80e470:
    // 0x80e470: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x80e470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_80e474:
    // 0x80e474: 0x9242004a  lbu         $v0, 0x4A($s2)
    ctx->pc = 0x80e474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80e478:
    // 0x80e478: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x80e478u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80e47c:
    // 0x80e47c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80e47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80e480:
    // 0x80e480: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_80e484:
    if (ctx->pc == 0x80E484u) {
        ctx->pc = 0x80E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E480u;
        // 0x80e484: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E488u;
        goto label_80e488;
    }
    ctx->pc = 0x80E480u;
    {
        const bool branch_taken_0x80e480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E480u;
        // 0x80e484: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e480) {
            ctx->pc = 0x80E410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e410;
        }
    }
    ctx->pc = 0x80E488u;
label_80e488:
    // 0x80e488: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x80e488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_80e48c:
    // 0x80e48c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_80e490:
    if (ctx->pc == 0x80E490u) {
        ctx->pc = 0x80E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E48Cu;
        // 0x80e490: 0x8f862050  lw          $a2, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E494u;
        goto label_80e494;
    }
    ctx->pc = 0x80E48Cu;
    {
        const bool branch_taken_0x80e48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E48Cu;
        // 0x80e490: 0x8f862050  lw          $a2, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e48c) {
            ctx->pc = 0x80E50Cu;
            goto label_80e50c;
        }
    }
    ctx->pc = 0x80E494u;
label_80e494:
    // 0x80e494: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x80e494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80e498:
    // 0x80e498: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x80e498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_80e49c:
    // 0x80e49c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x80e49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80e4a0:
    // 0x80e4a0: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_80e4a4:
    if (ctx->pc == 0x80E4A4u) {
        ctx->pc = 0x80E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4A0u;
        // 0x80e4a4: 0x8ea5001c  lw          $a1, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E4A8u;
        goto label_80e4a8;
    }
    ctx->pc = 0x80E4A0u;
    {
        const bool branch_taken_0x80e4a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4A0u;
        // 0x80e4a4: 0x8ea5001c  lw          $a1, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e4a0) {
            ctx->pc = 0x80E4C4u;
            goto label_80e4c4;
        }
    }
    ctx->pc = 0x80E4A8u;
label_80e4a8:
    // 0x80e4a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80e4ac:
    // 0x80e4ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80e4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80e4b0:
    // 0x80e4b0: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x80e4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_80e4b4:
    // 0x80e4b4: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x80e4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
label_80e4b8:
    // 0x80e4b8: 0xc0f809  jalr        $a2
label_80e4bc:
    if (ctx->pc == 0x80E4BCu) {
        ctx->pc = 0x80E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4B8u;
        // 0x80e4bc: 0xafa50108  sw          $a1, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E4C0u;
        goto label_80e4c0;
    }
    ctx->pc = 0x80E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x80E4C0u);
        ctx->pc = 0x80E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4B8u;
        // 0x80e4bc: 0xafa50108  sw          $a1, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E4B8u, 0x80E4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80E4C0u;
label_80e4c0:
    // 0x80e4c0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x80e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80e4c4:
    // 0x80e4c4: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x80e4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_80e4c8:
    // 0x80e4c8: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x80e4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_80e4cc:
    // 0x80e4cc: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x80e4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_80e4d0:
    // 0x80e4d0: 0xc1fdd66  jal         func_7F7598
label_80e4d4:
    if (ctx->pc == 0x80E4D4u) {
        ctx->pc = 0x80E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4D0u;
        // 0x80e4d4: 0x24650001  addiu       $a1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E4D8u;
        goto label_80e4d8;
    }
    ctx->pc = 0x80E4D0u;
    SET_GPR_U32(ctx, 31, 0x80E4D8u);
    ctx->pc = 0x80E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E4D0u;
    // 0x80e4d4: 0x24650001  addiu       $a1, $v1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x80E4D0u, 0x80E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E4D8u;
label_80e4d8:
    // 0x80e4d8: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x80e4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80e4dc:
    // 0x80e4dc: 0x1440010a  bnez        $v0, . + 4 + (0x10A << 2)
label_80e4e0:
    if (ctx->pc == 0x80E4E0u) {
        ctx->pc = 0x80E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4DCu;
        // 0x80e4e0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E4E4u;
        goto label_80e4e4;
    }
    ctx->pc = 0x80E4DCu;
    {
        const bool branch_taken_0x80e4dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4DCu;
        // 0x80e4e0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e4dc) {
            ctx->pc = 0x80E908u;
            goto label_80e908;
        }
    }
    ctx->pc = 0x80E4E4u;
label_80e4e4:
    // 0x80e4e4: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80e4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80e4e8:
    // 0x80e4e8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_80e4ec:
    if (ctx->pc == 0x80E4ECu) {
        ctx->pc = 0x80E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4E8u;
        // 0x80e4ec: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E4F0u;
        goto label_80e4f0;
    }
    ctx->pc = 0x80E4E8u;
    {
        const bool branch_taken_0x80e4e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E4E8u;
        // 0x80e4ec: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e4e8) {
            ctx->pc = 0x80E50Cu;
            goto label_80e50c;
        }
    }
    ctx->pc = 0x80E4F0u;
label_80e4f0:
    // 0x80e4f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80e4f4:
    // 0x80e4f4: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x80e4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_80e4f8:
    // 0x80e4f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80e4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80e4fc:
    // 0x80e4fc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80e4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_80e500:
    // 0x80e500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80e500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80e504:
    // 0x80e504: 0xa0f809  jalr        $a1
label_80e508:
    if (ctx->pc == 0x80E508u) {
        ctx->pc = 0x80E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E504u;
        // 0x80e508: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E50Cu;
        goto label_80e50c;
    }
    ctx->pc = 0x80E504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80E50Cu);
        ctx->pc = 0x80E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E504u;
        // 0x80e508: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E504u, 0x80E50Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80E50Cu;
label_80e50c:
    // 0x80e50c: 0xc202f86  jal         func_80BE18
label_80e510:
    if (ctx->pc == 0x80E510u) {
        ctx->pc = 0x80E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E50Cu;
        // 0x80e510: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E514u;
        goto label_80e514;
    }
    ctx->pc = 0x80E50Cu;
    SET_GPR_U32(ctx, 31, 0x80E514u);
    ctx->pc = 0x80E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E50Cu;
    // 0x80e510: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE18u, 0x80E50Cu, 0x80E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E514u;
label_80e514:
    // 0x80e514: 0x96a20044  lhu         $v0, 0x44($s5)
    ctx->pc = 0x80e514u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 68)));
label_80e518:
    // 0x80e518: 0x104000e7  beqz        $v0, . + 4 + (0xE7 << 2)
label_80e51c:
    if (ctx->pc == 0x80E51Cu) {
        ctx->pc = 0x80E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E518u;
        // 0x80e51c: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E520u;
        goto label_80e520;
    }
    ctx->pc = 0x80E518u;
    {
        const bool branch_taken_0x80e518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E518u;
        // 0x80e51c: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e518) {
            ctx->pc = 0x80E8B8u;
            goto label_80e8b8;
        }
    }
    ctx->pc = 0x80E520u;
label_80e520:
    // 0x80e520: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x80e520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_80e524:
    // 0x80e524: 0x0  nop
    ctx->pc = 0x80e524u;
    // NOP
label_80e528:
    // 0x80e528: 0x8ea40024  lw          $a0, 0x24($s5)
    ctx->pc = 0x80e528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_80e52c:
    // 0x80e52c: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x80e52cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80e530:
    // 0x80e530: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x80e530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_80e534:
    // 0x80e534: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x80e534u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_80e538:
    // 0x80e538: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x80e538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_80e53c:
    // 0x80e53c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80e53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80e540:
    // 0x80e540: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x80e540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_80e544:
    // 0x80e544: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80e544u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_80e548:
    // 0x80e548: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x80e548u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
label_80e54c:
    // 0x80e54c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80e54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_80e550:
    // 0x80e550: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_80e554:
    if (ctx->pc == 0x80E554u) {
        ctx->pc = 0x80E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E550u;
        // 0x80e554: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E558u;
        goto label_80e558;
    }
    ctx->pc = 0x80E550u;
    {
        const bool branch_taken_0x80e550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E550u;
        // 0x80e554: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e550) {
            ctx->pc = 0x80E55Cu;
            goto label_80e55c;
        }
    }
    ctx->pc = 0x80E558u;
label_80e558:
    // 0x80e558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80e558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e55c:
    // 0x80e55c: 0x26c60001  addiu       $a2, $s6, 0x1
    ctx->pc = 0x80e55cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80e560:
    // 0x80e560: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80e560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80e564:
    // 0x80e564: 0x144000cd  bnez        $v0, . + 4 + (0xCD << 2)
label_80e568:
    if (ctx->pc == 0x80E568u) {
        ctx->pc = 0x80E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E564u;
        // 0x80e568: 0xafa60124  sw          $a2, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E56Cu;
        goto label_80e56c;
    }
    ctx->pc = 0x80E564u;
    {
        const bool branch_taken_0x80e564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E564u;
        // 0x80e568: 0xafa60124  sw          $a2, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e564) {
            ctx->pc = 0x80E89Cu;
            goto label_80e89c;
        }
    }
    ctx->pc = 0x80E56Cu;
label_80e56c:
    // 0x80e56c: 0x96420042  lhu         $v0, 0x42($s2)
    ctx->pc = 0x80e56cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_80e570:
    // 0x80e570: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_80e574:
    if (ctx->pc == 0x80E574u) {
        ctx->pc = 0x80E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E570u;
        // 0x80e574: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E578u;
        goto label_80e578;
    }
    ctx->pc = 0x80E570u;
    {
        const bool branch_taken_0x80e570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80e570) {
            ctx->pc = 0x80E574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E570u;
            // 0x80e574: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E598u;
            goto label_80e598;
        }
    }
    ctx->pc = 0x80E578u;
label_80e578:
    // 0x80e578: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80e578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80e57c:
    // 0x80e57c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x80e57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_80e580:
    // 0x80e580: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_80e584:
    if (ctx->pc == 0x80E584u) {
        ctx->pc = 0x80E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E580u;
        // 0x80e584: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E588u;
        goto label_80e588;
    }
    ctx->pc = 0x80E580u;
    {
        const bool branch_taken_0x80e580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e580) {
            ctx->pc = 0x80E584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E580u;
            // 0x80e584: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E598u;
            goto label_80e598;
        }
    }
    ctx->pc = 0x80E588u;
label_80e588:
    // 0x80e588: 0x96450040  lhu         $a1, 0x40($s2)
    ctx->pc = 0x80e588u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_80e58c:
    // 0x80e58c: 0xc20386c  jal         func_80E1B0
label_80e590:
    if (ctx->pc == 0x80E590u) {
        ctx->pc = 0x80E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E58Cu;
        // 0x80e590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E594u;
        goto label_80e594;
    }
    ctx->pc = 0x80E58Cu;
    SET_GPR_U32(ctx, 31, 0x80E594u);
    ctx->pc = 0x80E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E58Cu;
    // 0x80e590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E1B0u, 0x80E58Cu, 0x80E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E594u;
label_80e594:
    // 0x80e594: 0x96420046  lhu         $v0, 0x46($s2)
    ctx->pc = 0x80e594u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_80e598:
    // 0x80e598: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_80e59c:
    if (ctx->pc == 0x80E59Cu) {
        ctx->pc = 0x80E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E598u;
        // 0x80e59c: 0xafa0011c  sw          $zero, 0x11C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E5A0u;
        goto label_80e5a0;
    }
    ctx->pc = 0x80E598u;
    {
        const bool branch_taken_0x80e598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E598u;
        // 0x80e59c: 0xafa0011c  sw          $zero, 0x11C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e598) {
            ctx->pc = 0x80E5D0u;
            goto label_80e5d0;
        }
    }
    ctx->pc = 0x80E5A0u;
label_80e5a0:
    // 0x80e5a0: 0x96570048  lhu         $s7, 0x48($s2)
    ctx->pc = 0x80e5a0u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
label_80e5a4:
    // 0x80e5a4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x80e5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80e5a8:
    // 0x80e5a8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x80e5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80e5ac:
    // 0x80e5ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_80e5b0:
    // 0x80e5b0: 0xafa8011c  sw          $t0, 0x11C($sp)
    ctx->pc = 0x80e5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 8));
label_80e5b4:
    // 0x80e5b4: 0x972018  mult        $a0, $a0, $s7
    ctx->pc = 0x80e5b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_80e5b8:
    // 0x80e5b8: 0xa6420046  sh          $v0, 0x46($s2)
    ctx->pc = 0x80e5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
label_80e5bc:
    // 0x80e5bc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x80e5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80e5c0:
    // 0x80e5c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x80e5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_80e5c4:
    // 0x80e5c4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x80e5c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_80e5c8:
    // 0x80e5c8: 0x10000009  b           . + 4 + (0x9 << 2)
label_80e5cc:
    if (ctx->pc == 0x80E5CCu) {
        ctx->pc = 0x80E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E5C8u;
        // 0x80e5cc: 0xa6420048  sh          $v0, 0x48($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E5D0u;
        goto label_80e5d0;
    }
    ctx->pc = 0x80E5C8u;
    {
        const bool branch_taken_0x80e5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E5C8u;
        // 0x80e5cc: 0xa6420048  sh          $v0, 0x48($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e5c8) {
            ctx->pc = 0x80E5F0u;
            goto label_80e5f0;
        }
    }
    ctx->pc = 0x80E5D0u;
label_80e5d0:
    // 0x80e5d0: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80e5d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80e5d4:
    // 0x80e5d4: 0x96430042  lhu         $v1, 0x42($s2)
    ctx->pc = 0x80e5d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_80e5d8:
    // 0x80e5d8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x80e5d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_80e5dc:
    // 0x80e5dc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_80e5e0:
    if (ctx->pc == 0x80E5E0u) {
        ctx->pc = 0x80E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E5DCu;
        // 0x80e5e0: 0x241e0013  addiu       $fp, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E5E4u;
        goto label_80e5e4;
    }
    ctx->pc = 0x80E5DCu;
    {
        const bool branch_taken_0x80e5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e5dc) {
            ctx->pc = 0x80E5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E5DCu;
            // 0x80e5e0: 0x241e0013  addiu       $fp, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E5F0u;
            goto label_80e5f0;
        }
    }
    ctx->pc = 0x80E5E4u;
label_80e5e4:
    // 0x80e5e4: 0x96570044  lhu         $s7, 0x44($s2)
    ctx->pc = 0x80e5e4u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80e5e8:
    // 0x80e5e8: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x80e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_80e5ec:
    // 0x80e5ec: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x80e5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_80e5f0:
    // 0x80e5f0: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x80e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80e5f4:
    // 0x80e5f4: 0x17c000a9  bnez        $fp, . + 4 + (0xA9 << 2)
label_80e5f8:
    if (ctx->pc == 0x80E5F8u) {
        ctx->pc = 0x80E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E5F4u;
        // 0x80e5f8: 0xafa20124  sw          $v0, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E5FCu;
        goto label_80e5fc;
    }
    ctx->pc = 0x80E5F4u;
    {
        const bool branch_taken_0x80e5f4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E5F4u;
        // 0x80e5f8: 0xafa20124  sw          $v0, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e5f4) {
            ctx->pc = 0x80E89Cu;
            goto label_80e89c;
        }
    }
    ctx->pc = 0x80E5FCu;
label_80e5fc:
    // 0x80e5fc: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x80e5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80e600:
    // 0x80e600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80e600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e604:
    // 0x80e604: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80e604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80e608:
    // 0x80e608: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80e608u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e60c:
    // 0x80e60c: 0xd72018  mult        $a0, $a2, $s7
    ctx->pc = 0x80e60cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_80e610:
    // 0x80e610: 0xc1eb53a  jal         func_7AD4E8
label_80e614:
    if (ctx->pc == 0x80E614u) {
        ctx->pc = 0x80E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E610u;
        // 0x80e614: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E618u;
        goto label_80e618;
    }
    ctx->pc = 0x80E610u;
    SET_GPR_U32(ctx, 31, 0x80E618u);
    ctx->pc = 0x80E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E610u;
    // 0x80e614: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80E610u, 0x80E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E618u;
label_80e618:
    // 0x80e618: 0x9243004a  lbu         $v1, 0x4A($s2)
    ctx->pc = 0x80e618u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80e61c:
    // 0x80e61c: 0x3c3182b  sltu        $v1, $fp, $v1
    ctx->pc = 0x80e61cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_80e620:
    // 0x80e620: 0x50600053  beql        $v1, $zero, . + 4 + (0x53 << 2)
label_80e624:
    if (ctx->pc == 0x80E624u) {
        ctx->pc = 0x80E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E620u;
        // 0x80e624: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E628u;
        goto label_80e628;
    }
    ctx->pc = 0x80E620u;
    {
        const bool branch_taken_0x80e620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e620) {
            ctx->pc = 0x80E624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E620u;
            // 0x80e624: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E770u;
            goto label_80e770;
        }
    }
    ctx->pc = 0x80E628u;
label_80e628:
    // 0x80e628: 0x3b42821  addu        $a1, $sp, $s4
    ctx->pc = 0x80e628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
label_80e62c:
    // 0x80e62c: 0x0  nop
    ctx->pc = 0x80e62cu;
    // NOP
label_80e630:
    // 0x80e630: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x80e630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_80e634:
    // 0x80e634: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x80e634u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_80e638:
    // 0x80e638: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
label_80e63c:
    if (ctx->pc == 0x80E63Cu) {
        ctx->pc = 0x80E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E638u;
        // 0x80e63c: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E640u;
        goto label_80e640;
    }
    ctx->pc = 0x80E638u;
    {
        const bool branch_taken_0x80e638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x80E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E638u;
        // 0x80e63c: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e638) {
            ctx->pc = 0x80E758u;
            goto label_80e758;
        }
    }
    ctx->pc = 0x80E640u;
label_80e640:
    // 0x80e640: 0x8fa70110  lw          $a3, 0x110($sp)
    ctx->pc = 0x80e640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_80e644:
    // 0x80e644: 0x27b30114  addiu       $s3, $sp, 0x114
    ctx->pc = 0x80e644u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_80e648:
    // 0x80e648: 0x8ea30020  lw          $v1, 0x20($s5)
    ctx->pc = 0x80e648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_80e64c:
    // 0x80e64c: 0xafa70114  sw          $a3, 0x114($sp)
    ctx->pc = 0x80e64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 7));
label_80e650:
    // 0x80e650: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x80e650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80e654:
    // 0x80e654: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x80e654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_80e658:
    // 0x80e658: 0x8ea40014  lw          $a0, 0x14($s5)
    ctx->pc = 0x80e658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_80e65c:
    // 0x80e65c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80e660:
    // 0x80e660: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x80e660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_80e664:
    // 0x80e664: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80e664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80e668:
    // 0x80e668: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80e668u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80e66c:
    // 0x80e66c: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80e670:
    // 0x80e670: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80e670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80e674:
    // 0x80e674: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80e678:
    if (ctx->pc == 0x80E678u) {
        ctx->pc = 0x80E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E674u;
        // 0x80e678: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E67Cu;
        goto label_80e67c;
    }
    ctx->pc = 0x80E674u;
    {
        const bool branch_taken_0x80e674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E674u;
        // 0x80e678: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e674) {
            ctx->pc = 0x80E690u;
            goto label_80e690;
        }
    }
    ctx->pc = 0x80E67Cu;
label_80e67c:
    // 0x80e67c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x80e67cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80e680:
    // 0x80e680: 0xc203c78  jal         func_80F1E0
label_80e684:
    if (ctx->pc == 0x80E684u) {
        ctx->pc = 0x80E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E680u;
        // 0x80e684: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E688u;
        goto label_80e688;
    }
    ctx->pc = 0x80E680u;
    SET_GPR_U32(ctx, 31, 0x80E688u);
    ctx->pc = 0x80E684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E680u;
    // 0x80e684: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80E680u, 0x80E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E688u;
label_80e688:
    // 0x80e688: 0x1000000f  b           . + 4 + (0xF << 2)
label_80e68c:
    if (ctx->pc == 0x80E68Cu) {
        ctx->pc = 0x80E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E688u;
        // 0x80e68c: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E690u;
        goto label_80e690;
    }
    ctx->pc = 0x80E688u;
    {
        const bool branch_taken_0x80e688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E688u;
        // 0x80e68c: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e688) {
            ctx->pc = 0x80E6C8u;
            goto label_80e6c8;
        }
    }
    ctx->pc = 0x80E690u;
label_80e690:
    // 0x80e690: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80e690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80e694:
    // 0x80e694: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80e698:
    if (ctx->pc == 0x80E698u) {
        ctx->pc = 0x80E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E694u;
        // 0x80e698: 0x8ca6000c  lw          $a2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E69Cu;
        goto label_80e69c;
    }
    ctx->pc = 0x80E694u;
    {
        const bool branch_taken_0x80e694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E694u;
        // 0x80e698: 0x8ca6000c  lw          $a2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e694) {
            ctx->pc = 0x80E6B0u;
            goto label_80e6b0;
        }
    }
    ctx->pc = 0x80E69Cu;
label_80e69c:
    // 0x80e69c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80e69cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80e6a0:
    // 0x80e6a0: 0xc203c3a  jal         func_80F0E8
label_80e6a4:
    if (ctx->pc == 0x80E6A4u) {
        ctx->pc = 0x80E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6A0u;
        // 0x80e6a4: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E6A8u;
        goto label_80e6a8;
    }
    ctx->pc = 0x80E6A0u;
    SET_GPR_U32(ctx, 31, 0x80E6A8u);
    ctx->pc = 0x80E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E6A0u;
    // 0x80e6a4: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80E6A0u, 0x80E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E6A8u;
label_80e6a8:
    // 0x80e6a8: 0x10000007  b           . + 4 + (0x7 << 2)
label_80e6ac:
    if (ctx->pc == 0x80E6ACu) {
        ctx->pc = 0x80E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6A8u;
        // 0x80e6ac: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E6B0u;
        goto label_80e6b0;
    }
    ctx->pc = 0x80E6A8u;
    {
        const bool branch_taken_0x80e6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6A8u;
        // 0x80e6ac: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e6a8) {
            ctx->pc = 0x80E6C8u;
            goto label_80e6c8;
        }
    }
    ctx->pc = 0x80E6B0u;
label_80e6b0:
    // 0x80e6b0: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80e6b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80e6b4:
    // 0x80e6b4: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80e6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80e6b8:
    // 0x80e6b8: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80e6b8u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80e6bc:
    // 0x80e6bc: 0xc200c73  jal         func_8031CC
label_80e6c0:
    if (ctx->pc == 0x80E6C0u) {
        ctx->pc = 0x80E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6BCu;
        // 0x80e6c0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E6C4u;
        goto label_80e6c4;
    }
    ctx->pc = 0x80E6BCu;
    SET_GPR_U32(ctx, 31, 0x80E6C4u);
    ctx->pc = 0x80E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E6BCu;
    // 0x80e6c0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80E6BCu, 0x80E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E6C4u;
label_80e6c4:
    // 0x80e6c4: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x80e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_80e6c8:
    // 0x80e6c8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80e6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80e6cc:
    // 0x80e6cc: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x80e6ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_80e6d0:
    // 0x80e6d0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80e6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80e6d4:
    // 0x80e6d4: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x80e6d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80e6d8:
    // 0x80e6d8: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80e6d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80e6dc:
    // 0x80e6dc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x80e6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80e6e0:
    // 0x80e6e0: 0x24a2fff3  addiu       $v0, $a1, -0xD
    ctx->pc = 0x80e6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967283));
label_80e6e4:
    // 0x80e6e4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80e6e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80e6e8:
    // 0x80e6e8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_80e6ec:
    if (ctx->pc == 0x80E6ECu) {
        ctx->pc = 0x80E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6E8u;
        // 0x80e6ec: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E6F0u;
        goto label_80e6f0;
    }
    ctx->pc = 0x80E6E8u;
    {
        const bool branch_taken_0x80e6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6E8u;
        // 0x80e6ec: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e6e8) {
            ctx->pc = 0x80E754u;
            goto label_80e754;
        }
    }
    ctx->pc = 0x80E6F0u;
label_80e6f0:
    // 0x80e6f0: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
label_80e6f4:
    if (ctx->pc == 0x80E6F4u) {
        ctx->pc = 0x80E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6F0u;
        // 0x80e6f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E6F8u;
        goto label_80e6f8;
    }
    ctx->pc = 0x80E6F0u;
    {
        const bool branch_taken_0x80e6f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6F0u;
        // 0x80e6f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e6f0) {
            ctx->pc = 0x80E720u;
            goto label_80e720;
        }
    }
    ctx->pc = 0x80E6F8u;
label_80e6f8:
    // 0x80e6f8: 0xc1eb99e  jal         func_7AE678
label_80e6fc:
    if (ctx->pc == 0x80E6FCu) {
        ctx->pc = 0x80E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E6F8u;
        // 0x80e6fc: 0x8fa40114  lw          $a0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E700u;
        goto label_80e700;
    }
    ctx->pc = 0x80E6F8u;
    SET_GPR_U32(ctx, 31, 0x80E700u);
    ctx->pc = 0x80E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E6F8u;
    // 0x80e6fc: 0x8fa40114  lw          $a0, 0x114($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80E6F8u, 0x80E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E700u;
label_80e700:
    // 0x80e700: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80e700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80e704:
    // 0x80e704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80e704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80e708:
    // 0x80e708: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80e708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80e70c:
    // 0x80e70c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80e70cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80e710:
    // 0x80e710: 0xc203c1e  jal         func_80F078
label_80e714:
    if (ctx->pc == 0x80E714u) {
        ctx->pc = 0x80E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E710u;
        // 0x80e714: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E718u;
        goto label_80e718;
    }
    ctx->pc = 0x80E710u;
    SET_GPR_U32(ctx, 31, 0x80E718u);
    ctx->pc = 0x80E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E710u;
    // 0x80e714: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80E710u, 0x80E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E718u;
label_80e718:
    // 0x80e718: 0x1000000f  b           . + 4 + (0xF << 2)
label_80e71c:
    if (ctx->pc == 0x80E71Cu) {
        ctx->pc = 0x80E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E718u;
        // 0x80e71c: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E720u;
        goto label_80e720;
    }
    ctx->pc = 0x80E718u;
    {
        const bool branch_taken_0x80e718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E718u;
        // 0x80e71c: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e718) {
            ctx->pc = 0x80E758u;
            goto label_80e758;
        }
    }
    ctx->pc = 0x80E720u;
label_80e720:
    // 0x80e720: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
label_80e724:
    if (ctx->pc == 0x80E724u) {
        ctx->pc = 0x80E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E720u;
        // 0x80e724: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E728u;
        goto label_80e728;
    }
    ctx->pc = 0x80E720u;
    {
        const bool branch_taken_0x80e720 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x80E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E720u;
        // 0x80e724: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e720) {
            ctx->pc = 0x80E744u;
            goto label_80e744;
        }
    }
    ctx->pc = 0x80E728u;
label_80e728:
    // 0x80e728: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80e728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80e72c:
    // 0x80e72c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80e72cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80e730:
    // 0x80e730: 0x8fa70114  lw          $a3, 0x114($sp)
    ctx->pc = 0x80e730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_80e734:
    // 0x80e734: 0xc203c1e  jal         func_80F078
label_80e738:
    if (ctx->pc == 0x80E738u) {
        ctx->pc = 0x80E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E734u;
        // 0x80e738: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E73Cu;
        goto label_80e73c;
    }
    ctx->pc = 0x80E734u;
    SET_GPR_U32(ctx, 31, 0x80E73Cu);
    ctx->pc = 0x80E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E734u;
    // 0x80e738: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80E734u, 0x80E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E73Cu;
label_80e73c:
    // 0x80e73c: 0x10000006  b           . + 4 + (0x6 << 2)
label_80e740:
    if (ctx->pc == 0x80E740u) {
        ctx->pc = 0x80E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E73Cu;
        // 0x80e740: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E744u;
        goto label_80e744;
    }
    ctx->pc = 0x80E73Cu;
    {
        const bool branch_taken_0x80e73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E73Cu;
        // 0x80e740: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e73c) {
            ctx->pc = 0x80E758u;
            goto label_80e758;
        }
    }
    ctx->pc = 0x80E744u;
label_80e744:
    // 0x80e744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80e744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80e748:
    // 0x80e748: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80e748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80e74c:
    // 0x80e74c: 0xc200c5c  jal         func_803170
label_80e750:
    if (ctx->pc == 0x80E750u) {
        ctx->pc = 0x80E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E74Cu;
        // 0x80e750: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E754u;
        goto label_80e754;
    }
    ctx->pc = 0x80E74Cu;
    SET_GPR_U32(ctx, 31, 0x80E754u);
    ctx->pc = 0x80E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E74Cu;
    // 0x80e750: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80E74Cu, 0x80E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E754u;
label_80e754:
    // 0x80e754: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x80e754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_80e758:
    // 0x80e758: 0x9242004a  lbu         $v0, 0x4A($s2)
    ctx->pc = 0x80e758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80e75c:
    // 0x80e75c: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x80e75cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80e760:
    // 0x80e760: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80e760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80e764:
    // 0x80e764: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
label_80e768:
    if (ctx->pc == 0x80E768u) {
        ctx->pc = 0x80E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E764u;
        // 0x80e768: 0x3b42821  addu        $a1, $sp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E76Cu;
        goto label_80e76c;
    }
    ctx->pc = 0x80E764u;
    {
        const bool branch_taken_0x80e764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E764u;
        // 0x80e768: 0x3b42821  addu        $a1, $sp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e764) {
            ctx->pc = 0x80E630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e630;
        }
    }
    ctx->pc = 0x80E76Cu;
label_80e76c:
    // 0x80e76c: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80e76cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80e770:
    // 0x80e770: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_80e774:
    if (ctx->pc == 0x80E774u) {
        ctx->pc = 0x80E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E770u;
        // 0x80e774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E778u;
        goto label_80e778;
    }
    ctx->pc = 0x80E770u;
    {
        const bool branch_taken_0x80e770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E770u;
        // 0x80e774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e770) {
            ctx->pc = 0x80E7BCu;
            goto label_80e7bc;
        }
    }
    ctx->pc = 0x80E778u;
label_80e778:
    // 0x80e778: 0xc200f5e  jal         func_803D78
label_80e77c:
    if (ctx->pc == 0x80E77Cu) {
        ctx->pc = 0x80E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E778u;
        // 0x80e77c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E780u;
        goto label_80e780;
    }
    ctx->pc = 0x80E778u;
    SET_GPR_U32(ctx, 31, 0x80E780u);
    ctx->pc = 0x80E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E778u;
    // 0x80e77c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x80E778u, 0x80E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E780u;
label_80e780:
    // 0x80e780: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x80e780u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80e784:
    // 0x80e784: 0x53c0000b  beql        $fp, $zero, . + 4 + (0xB << 2)
label_80e788:
    if (ctx->pc == 0x80E788u) {
        ctx->pc = 0x80E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E784u;
        // 0x80e788: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E78Cu;
        goto label_80e78c;
    }
    ctx->pc = 0x80E784u;
    {
        const bool branch_taken_0x80e784 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e784) {
            ctx->pc = 0x80E788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E784u;
            // 0x80e788: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E7B4u;
            goto label_80e7b4;
        }
    }
    ctx->pc = 0x80E78Cu;
label_80e78c:
    // 0x80e78c: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80e78cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80e790:
    // 0x80e790: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_80e794:
    if (ctx->pc == 0x80E794u) {
        ctx->pc = 0x80E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E790u;
        // 0x80e794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E798u;
        goto label_80e798;
    }
    ctx->pc = 0x80E790u;
    {
        const bool branch_taken_0x80e790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E790u;
        // 0x80e794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e790) {
            ctx->pc = 0x80E7BCu;
            goto label_80e7bc;
        }
    }
    ctx->pc = 0x80E798u;
label_80e798:
    // 0x80e798: 0xc201054  jal         func_804150
label_80e79c:
    if (ctx->pc == 0x80E79Cu) {
        ctx->pc = 0x80E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E798u;
        // 0x80e79c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E7A0u;
        goto label_80e7a0;
    }
    ctx->pc = 0x80E798u;
    SET_GPR_U32(ctx, 31, 0x80E7A0u);
    ctx->pc = 0x80E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E798u;
    // 0x80e79c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804150u, 0x80E798u, 0x80E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E7A0u;
label_80e7a0:
    // 0x80e7a0: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80e7a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80e7a4:
    // 0x80e7a4: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_80e7a8:
    if (ctx->pc == 0x80E7A8u) {
        ctx->pc = 0x80E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E7A4u;
        // 0x80e7a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E7ACu;
        goto label_80e7ac;
    }
    ctx->pc = 0x80E7A4u;
    {
        const bool branch_taken_0x80e7a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E7A4u;
        // 0x80e7a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e7a4) {
            ctx->pc = 0x80E798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e798;
        }
    }
    ctx->pc = 0x80E7ACu;
label_80e7ac:
    // 0x80e7ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_80e7b0:
    if (ctx->pc == 0x80E7B0u) {
        ctx->pc = 0x80E7B4u;
        goto label_80e7b4;
    }
    ctx->pc = 0x80E7ACu;
    {
        const bool branch_taken_0x80e7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e7ac) {
            ctx->pc = 0x80E7BCu;
            goto label_80e7bc;
        }
    }
    ctx->pc = 0x80E7B4u;
label_80e7b4:
    // 0x80e7b4: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
label_80e7b8:
    if (ctx->pc == 0x80E7B8u) {
        ctx->pc = 0x80E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E7B4u;
        // 0x80e7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E7BCu;
        goto label_80e7bc;
    }
    ctx->pc = 0x80E7B4u;
    {
        const bool branch_taken_0x80e7b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E7B4u;
        // 0x80e7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e7b4) {
            ctx->pc = 0x80E778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e778;
        }
    }
    ctx->pc = 0x80E7BCu;
label_80e7bc:
    // 0x80e7bc: 0x17c0001b  bnez        $fp, . + 4 + (0x1B << 2)
label_80e7c0:
    if (ctx->pc == 0x80E7C0u) {
        ctx->pc = 0x80E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E7BCu;
        // 0x80e7c0: 0x8fa4011c  lw          $a0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E7C4u;
        goto label_80e7c4;
    }
    ctx->pc = 0x80E7BCu;
    {
        const bool branch_taken_0x80e7bc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E7BCu;
        // 0x80e7c0: 0x8fa4011c  lw          $a0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e7bc) {
            ctx->pc = 0x80E82Cu;
            goto label_80e82c;
        }
    }
    ctx->pc = 0x80E7C4u;
label_80e7c4:
    // 0x80e7c4: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x80e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80e7c8:
    // 0x80e7c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x80e7c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80e7cc:
    // 0x80e7cc: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x80e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_80e7d0:
    // 0x80e7d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x80e7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80e7d4:
    // 0x80e7d4: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x80e7d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80e7d8:
    // 0x80e7d8: 0x8e460014  lw          $a2, 0x14($s2)
    ctx->pc = 0x80e7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80e7dc:
    // 0x80e7dc: 0x338c2  srl         $a3, $v1, 3
    ctx->pc = 0x80e7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_80e7e0:
    // 0x80e7e0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x80e7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_80e7e4:
    // 0x80e7e4: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x80e7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_80e7e8:
    // 0x80e7e8: 0x681804  sllv        $v1, $t0, $v1
    ctx->pc = 0x80e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 3) & 0x1F));
label_80e7ec:
    // 0x80e7ec: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x80e7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_80e7f0:
    // 0x80e7f0: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x80e7f0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_80e7f4:
    // 0x80e7f4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x80e7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_80e7f8:
    // 0x80e7f8: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x80e7f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_80e7fc:
    // 0x80e7fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80e7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_80e800:
    // 0x80e800: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x80e800u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_80e804:
    // 0x80e804: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x80e804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80e808:
    // 0x80e808: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x80e808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_80e80c:
    // 0x80e80c: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x80e80cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
label_80e810:
    // 0x80e810: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x80e810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80e814:
    // 0x80e814: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x80e814u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_80e818:
    // 0x80e818: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80e818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80e81c:
    // 0x80e81c: 0xc203462  jal         func_80D188
label_80e820:
    if (ctx->pc == 0x80E820u) {
        ctx->pc = 0x80E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E81Cu;
        // 0x80e820: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E824u;
        goto label_80e824;
    }
    ctx->pc = 0x80E81Cu;
    SET_GPR_U32(ctx, 31, 0x80E824u);
    ctx->pc = 0x80E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E81Cu;
    // 0x80e820: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D188u, 0x80E81Cu, 0x80E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E824u;
label_80e824:
    // 0x80e824: 0x1000001e  b           . + 4 + (0x1E << 2)
label_80e828:
    if (ctx->pc == 0x80E828u) {
        ctx->pc = 0x80E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E824u;
        // 0x80e828: 0x8fa80124  lw          $t0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E82Cu;
        goto label_80e82c;
    }
    ctx->pc = 0x80E824u;
    {
        const bool branch_taken_0x80e824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E824u;
        // 0x80e828: 0x8fa80124  lw          $t0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e824) {
            ctx->pc = 0x80E8A0u;
            goto label_80e8a0;
        }
    }
    ctx->pc = 0x80E82Cu;
label_80e82c:
    // 0x80e82c: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_80e830:
    if (ctx->pc == 0x80E830u) {
        ctx->pc = 0x80E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E82Cu;
        // 0x80e830: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E834u;
        goto label_80e834;
    }
    ctx->pc = 0x80E82Cu;
    {
        const bool branch_taken_0x80e82c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E82Cu;
        // 0x80e830: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e82c) {
            ctx->pc = 0x80E890u;
            goto label_80e890;
        }
    }
    ctx->pc = 0x80E834u;
label_80e834:
    // 0x80e834: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x80e834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80e838:
    // 0x80e838: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x80e838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_80e83c:
    // 0x80e83c: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x80e83cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80e840:
    // 0x80e840: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80e840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80e844:
    // 0x80e844: 0x328c2  srl         $a1, $v1, 3
    ctx->pc = 0x80e844u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_80e848:
    // 0x80e848: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x80e848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_80e84c:
    // 0x80e84c: 0x661804  sllv        $v1, $a2, $v1
    ctx->pc = 0x80e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
label_80e850:
    // 0x80e850: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x80e850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80e854:
    // 0x80e854: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x80e854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_80e858:
    // 0x80e858: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x80e858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_80e85c:
    // 0x80e85c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x80e85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_80e860:
    // 0x80e860: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x80e860u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_80e864:
    // 0x80e864: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80e864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80e868:
    // 0x80e868: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80e868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80e86c:
    // 0x80e86c: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x80e86cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80e870:
    // 0x80e870: 0x96440048  lhu         $a0, 0x48($s2)
    ctx->pc = 0x80e870u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
label_80e874:
    // 0x80e874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80e874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80e878:
    // 0x80e878: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x80e878u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_80e87c:
    // 0x80e87c: 0xa6570048  sh          $s7, 0x48($s2)
    ctx->pc = 0x80e87cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 23));
label_80e880:
    // 0x80e880: 0x96420046  lhu         $v0, 0x46($s2)
    ctx->pc = 0x80e880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_80e884:
    // 0x80e884: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80e884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80e888:
    // 0x80e888: 0x10000004  b           . + 4 + (0x4 << 2)
label_80e88c:
    if (ctx->pc == 0x80E88Cu) {
        ctx->pc = 0x80E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E888u;
        // 0x80e88c: 0xa6420046  sh          $v0, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E890u;
        goto label_80e890;
    }
    ctx->pc = 0x80E888u;
    {
        const bool branch_taken_0x80e888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E888u;
        // 0x80e88c: 0xa6420046  sh          $v0, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e888) {
            ctx->pc = 0x80E89Cu;
            goto label_80e89c;
        }
    }
    ctx->pc = 0x80E890u;
label_80e890:
    // 0x80e890: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80e890u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80e894:
    // 0x80e894: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80e894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_80e898:
    // 0x80e898: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x80e898u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_80e89c:
    // 0x80e89c: 0x8fa80124  lw          $t0, 0x124($sp)
    ctx->pc = 0x80e89cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_80e8a0:
    // 0x80e8a0: 0x96a20044  lhu         $v0, 0x44($s5)
    ctx->pc = 0x80e8a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 68)));
label_80e8a4:
    // 0x80e8a4: 0x3116ffff  andi        $s6, $t0, 0xFFFF
    ctx->pc = 0x80e8a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_80e8a8:
    // 0x80e8a8: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80e8a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80e8ac:
    // 0x80e8ac: 0x5440ff1e  bnel        $v0, $zero, . + 4 + (-0xE2 << 2)
label_80e8b0:
    if (ctx->pc == 0x80E8B0u) {
        ctx->pc = 0x80E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E8ACu;
        // 0x80e8b0: 0x8ea20020  lw          $v0, 0x20($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E8B4u;
        goto label_80e8b4;
    }
    ctx->pc = 0x80E8ACu;
    {
        const bool branch_taken_0x80e8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80e8ac) {
            ctx->pc = 0x80E8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E8ACu;
            // 0x80e8b0: 0x8ea20020  lw          $v0, 0x20($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e528;
        }
    }
    ctx->pc = 0x80E8B4u;
label_80e8b4:
    // 0x80e8b4: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x80e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_80e8b8:
    // 0x80e8b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80e8bc:
    if (ctx->pc == 0x80E8BCu) {
        ctx->pc = 0x80E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E8B8u;
        // 0x80e8bc: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E8C0u;
        goto label_80e8c0;
    }
    ctx->pc = 0x80E8B8u;
    {
        const bool branch_taken_0x80e8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E8B8u;
        // 0x80e8bc: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e8b8) {
            ctx->pc = 0x80E8D4u;
            goto label_80e8d4;
        }
    }
    ctx->pc = 0x80E8C0u;
label_80e8c0:
    // 0x80e8c0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x80e8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80e8c4:
    // 0x80e8c4: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x80e8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_80e8c8:
    // 0x80e8c8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x80e8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_80e8cc:
    // 0x80e8cc: 0xc1fdda8  jal         func_7F76A0
label_80e8d0:
    if (ctx->pc == 0x80E8D0u) {
        ctx->pc = 0x80E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E8CCu;
        // 0x80e8d0: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E8D4u;
        goto label_80e8d4;
    }
    ctx->pc = 0x80E8CCu;
    SET_GPR_U32(ctx, 31, 0x80E8D4u);
    ctx->pc = 0x80E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E8CCu;
    // 0x80e8d0: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80E8CCu, 0x80E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E8D4u;
label_80e8d4:
    // 0x80e8d4: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80e8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80e8d8:
    // 0x80e8d8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x80e8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_80e8dc:
    // 0x80e8dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80e8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_80e8e0:
    // 0x80e8e0: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x80e8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_80e8e4:
    // 0x80e8e4: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x80e8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80e8e8:
    // 0x80e8e8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x80e8e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_80e8ec:
    // 0x80e8ec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_80e8f0:
    if (ctx->pc == 0x80E8F0u) {
        ctx->pc = 0x80E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E8ECu;
        // 0x80e8f0: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E8F4u;
        goto label_80e8f4;
    }
    ctx->pc = 0x80E8ECu;
    {
        const bool branch_taken_0x80e8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E8ECu;
        // 0x80e8f0: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e8ec) {
            ctx->pc = 0x80E900u;
            goto label_80e900;
        }
    }
    ctx->pc = 0x80E8F4u;
label_80e8f4:
    // 0x80e8f4: 0xc202fa2  jal         func_80BE88
label_80e8f8:
    if (ctx->pc == 0x80E8F8u) {
        ctx->pc = 0x80E8FCu;
        goto label_80e8fc;
    }
    ctx->pc = 0x80E8F4u;
    SET_GPR_U32(ctx, 31, 0x80E8FCu);
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x80E8F4u, 0x80E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E8FCu;
label_80e8fc:
    // 0x80e8fc: 0x8fa60118  lw          $a2, 0x118($sp)
    ctx->pc = 0x80e8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80e900:
    // 0x80e900: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x80e900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80e904:
    // 0x80e904: 0xacde0004  sw          $fp, 0x4($a2)
    ctx->pc = 0x80e904u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 30));
label_80e908:
    // 0x80e908: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x80e908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_80e90c:
    // 0x80e90c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x80e90cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_80e910:
    // 0x80e910: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x80e910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_80e914:
    // 0x80e914: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x80e914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_80e918:
    // 0x80e918: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x80e918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_80e91c:
    // 0x80e91c: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x80e91cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_80e920:
    // 0x80e920: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x80e920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_80e924:
    // 0x80e924: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x80e924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_80e928:
    // 0x80e928: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x80e928u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_80e92c:
    // 0x80e92c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x80e92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_80e930:
    // 0x80e930: 0x3e00008  jr          $ra
label_80e934:
    if (ctx->pc == 0x80E934u) {
        ctx->pc = 0x80E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E930u;
        // 0x80e934: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E938u;
        goto label_fallthrough_0x80e930;
    }
    ctx->pc = 0x80E930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E930u;
        // 0x80e934: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x80e930:
    ctx->pc = 0x80E938u;
}
