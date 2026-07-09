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

// Function: FUN_0063c288
// Address: 0x63c288 - 0x63c820
void FUN_0063c288_0x63c288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063c288_0x63c288");
#endif

    switch (ctx->pc) {
        case 0x63c288u: goto label_63c288;
        case 0x63c28cu: goto label_63c28c;
        case 0x63c290u: goto label_63c290;
        case 0x63c294u: goto label_63c294;
        case 0x63c298u: goto label_63c298;
        case 0x63c29cu: goto label_63c29c;
        case 0x63c2a0u: goto label_63c2a0;
        case 0x63c2a4u: goto label_63c2a4;
        case 0x63c2a8u: goto label_63c2a8;
        case 0x63c2acu: goto label_63c2ac;
        case 0x63c2b0u: goto label_63c2b0;
        case 0x63c2b4u: goto label_63c2b4;
        case 0x63c2b8u: goto label_63c2b8;
        case 0x63c2bcu: goto label_63c2bc;
        case 0x63c2c0u: goto label_63c2c0;
        case 0x63c2c4u: goto label_63c2c4;
        case 0x63c2c8u: goto label_63c2c8;
        case 0x63c2ccu: goto label_63c2cc;
        case 0x63c2d0u: goto label_63c2d0;
        case 0x63c2d4u: goto label_63c2d4;
        case 0x63c2d8u: goto label_63c2d8;
        case 0x63c2dcu: goto label_63c2dc;
        case 0x63c2e0u: goto label_63c2e0;
        case 0x63c2e4u: goto label_63c2e4;
        case 0x63c2e8u: goto label_63c2e8;
        case 0x63c2ecu: goto label_63c2ec;
        case 0x63c2f0u: goto label_63c2f0;
        case 0x63c2f4u: goto label_63c2f4;
        case 0x63c2f8u: goto label_63c2f8;
        case 0x63c2fcu: goto label_63c2fc;
        case 0x63c300u: goto label_63c300;
        case 0x63c304u: goto label_63c304;
        case 0x63c308u: goto label_63c308;
        case 0x63c30cu: goto label_63c30c;
        case 0x63c310u: goto label_63c310;
        case 0x63c314u: goto label_63c314;
        case 0x63c318u: goto label_63c318;
        case 0x63c31cu: goto label_63c31c;
        case 0x63c320u: goto label_63c320;
        case 0x63c324u: goto label_63c324;
        case 0x63c328u: goto label_63c328;
        case 0x63c32cu: goto label_63c32c;
        case 0x63c330u: goto label_63c330;
        case 0x63c334u: goto label_63c334;
        case 0x63c338u: goto label_63c338;
        case 0x63c33cu: goto label_63c33c;
        case 0x63c340u: goto label_63c340;
        case 0x63c344u: goto label_63c344;
        case 0x63c348u: goto label_63c348;
        case 0x63c34cu: goto label_63c34c;
        case 0x63c350u: goto label_63c350;
        case 0x63c354u: goto label_63c354;
        case 0x63c358u: goto label_63c358;
        case 0x63c35cu: goto label_63c35c;
        case 0x63c360u: goto label_63c360;
        case 0x63c364u: goto label_63c364;
        case 0x63c368u: goto label_63c368;
        case 0x63c36cu: goto label_63c36c;
        case 0x63c370u: goto label_63c370;
        case 0x63c374u: goto label_63c374;
        case 0x63c378u: goto label_63c378;
        case 0x63c37cu: goto label_63c37c;
        case 0x63c380u: goto label_63c380;
        case 0x63c384u: goto label_63c384;
        case 0x63c388u: goto label_63c388;
        case 0x63c38cu: goto label_63c38c;
        case 0x63c390u: goto label_63c390;
        case 0x63c394u: goto label_63c394;
        case 0x63c398u: goto label_63c398;
        case 0x63c39cu: goto label_63c39c;
        case 0x63c3a0u: goto label_63c3a0;
        case 0x63c3a4u: goto label_63c3a4;
        case 0x63c3a8u: goto label_63c3a8;
        case 0x63c3acu: goto label_63c3ac;
        case 0x63c3b0u: goto label_63c3b0;
        case 0x63c3b4u: goto label_63c3b4;
        case 0x63c3b8u: goto label_63c3b8;
        case 0x63c3bcu: goto label_63c3bc;
        case 0x63c3c0u: goto label_63c3c0;
        case 0x63c3c4u: goto label_63c3c4;
        case 0x63c3c8u: goto label_63c3c8;
        case 0x63c3ccu: goto label_63c3cc;
        case 0x63c3d0u: goto label_63c3d0;
        case 0x63c3d4u: goto label_63c3d4;
        case 0x63c3d8u: goto label_63c3d8;
        case 0x63c3dcu: goto label_63c3dc;
        case 0x63c3e0u: goto label_63c3e0;
        case 0x63c3e4u: goto label_63c3e4;
        case 0x63c3e8u: goto label_63c3e8;
        case 0x63c3ecu: goto label_63c3ec;
        case 0x63c3f0u: goto label_63c3f0;
        case 0x63c3f4u: goto label_63c3f4;
        case 0x63c3f8u: goto label_63c3f8;
        case 0x63c3fcu: goto label_63c3fc;
        case 0x63c400u: goto label_63c400;
        case 0x63c404u: goto label_63c404;
        case 0x63c408u: goto label_63c408;
        case 0x63c40cu: goto label_63c40c;
        case 0x63c410u: goto label_63c410;
        case 0x63c414u: goto label_63c414;
        case 0x63c418u: goto label_63c418;
        case 0x63c41cu: goto label_63c41c;
        case 0x63c420u: goto label_63c420;
        case 0x63c424u: goto label_63c424;
        case 0x63c428u: goto label_63c428;
        case 0x63c42cu: goto label_63c42c;
        case 0x63c430u: goto label_63c430;
        case 0x63c434u: goto label_63c434;
        case 0x63c438u: goto label_63c438;
        case 0x63c43cu: goto label_63c43c;
        case 0x63c440u: goto label_63c440;
        case 0x63c444u: goto label_63c444;
        case 0x63c448u: goto label_63c448;
        case 0x63c44cu: goto label_63c44c;
        case 0x63c450u: goto label_63c450;
        case 0x63c454u: goto label_63c454;
        case 0x63c458u: goto label_63c458;
        case 0x63c45cu: goto label_63c45c;
        case 0x63c460u: goto label_63c460;
        case 0x63c464u: goto label_63c464;
        case 0x63c468u: goto label_63c468;
        case 0x63c46cu: goto label_63c46c;
        case 0x63c470u: goto label_63c470;
        case 0x63c474u: goto label_63c474;
        case 0x63c478u: goto label_63c478;
        case 0x63c47cu: goto label_63c47c;
        case 0x63c480u: goto label_63c480;
        case 0x63c484u: goto label_63c484;
        case 0x63c488u: goto label_63c488;
        case 0x63c48cu: goto label_63c48c;
        case 0x63c490u: goto label_63c490;
        case 0x63c494u: goto label_63c494;
        case 0x63c498u: goto label_63c498;
        case 0x63c49cu: goto label_63c49c;
        case 0x63c4a0u: goto label_63c4a0;
        case 0x63c4a4u: goto label_63c4a4;
        case 0x63c4a8u: goto label_63c4a8;
        case 0x63c4acu: goto label_63c4ac;
        case 0x63c4b0u: goto label_63c4b0;
        case 0x63c4b4u: goto label_63c4b4;
        case 0x63c4b8u: goto label_63c4b8;
        case 0x63c4bcu: goto label_63c4bc;
        case 0x63c4c0u: goto label_63c4c0;
        case 0x63c4c4u: goto label_63c4c4;
        case 0x63c4c8u: goto label_63c4c8;
        case 0x63c4ccu: goto label_63c4cc;
        case 0x63c4d0u: goto label_63c4d0;
        case 0x63c4d4u: goto label_63c4d4;
        case 0x63c4d8u: goto label_63c4d8;
        case 0x63c4dcu: goto label_63c4dc;
        case 0x63c4e0u: goto label_63c4e0;
        case 0x63c4e4u: goto label_63c4e4;
        case 0x63c4e8u: goto label_63c4e8;
        case 0x63c4ecu: goto label_63c4ec;
        case 0x63c4f0u: goto label_63c4f0;
        case 0x63c4f4u: goto label_63c4f4;
        case 0x63c4f8u: goto label_63c4f8;
        case 0x63c4fcu: goto label_63c4fc;
        case 0x63c500u: goto label_63c500;
        case 0x63c504u: goto label_63c504;
        case 0x63c508u: goto label_63c508;
        case 0x63c50cu: goto label_63c50c;
        case 0x63c510u: goto label_63c510;
        case 0x63c514u: goto label_63c514;
        case 0x63c518u: goto label_63c518;
        case 0x63c51cu: goto label_63c51c;
        case 0x63c520u: goto label_63c520;
        case 0x63c524u: goto label_63c524;
        case 0x63c528u: goto label_63c528;
        case 0x63c52cu: goto label_63c52c;
        case 0x63c530u: goto label_63c530;
        case 0x63c534u: goto label_63c534;
        case 0x63c538u: goto label_63c538;
        case 0x63c53cu: goto label_63c53c;
        case 0x63c540u: goto label_63c540;
        case 0x63c544u: goto label_63c544;
        case 0x63c548u: goto label_63c548;
        case 0x63c54cu: goto label_63c54c;
        case 0x63c550u: goto label_63c550;
        case 0x63c554u: goto label_63c554;
        case 0x63c558u: goto label_63c558;
        case 0x63c55cu: goto label_63c55c;
        case 0x63c560u: goto label_63c560;
        case 0x63c564u: goto label_63c564;
        case 0x63c568u: goto label_63c568;
        case 0x63c56cu: goto label_63c56c;
        case 0x63c570u: goto label_63c570;
        case 0x63c574u: goto label_63c574;
        case 0x63c578u: goto label_63c578;
        case 0x63c57cu: goto label_63c57c;
        case 0x63c580u: goto label_63c580;
        case 0x63c584u: goto label_63c584;
        case 0x63c588u: goto label_63c588;
        case 0x63c58cu: goto label_63c58c;
        case 0x63c590u: goto label_63c590;
        case 0x63c594u: goto label_63c594;
        case 0x63c598u: goto label_63c598;
        case 0x63c59cu: goto label_63c59c;
        case 0x63c5a0u: goto label_63c5a0;
        case 0x63c5a4u: goto label_63c5a4;
        case 0x63c5a8u: goto label_63c5a8;
        case 0x63c5acu: goto label_63c5ac;
        case 0x63c5b0u: goto label_63c5b0;
        case 0x63c5b4u: goto label_63c5b4;
        case 0x63c5b8u: goto label_63c5b8;
        case 0x63c5bcu: goto label_63c5bc;
        case 0x63c5c0u: goto label_63c5c0;
        case 0x63c5c4u: goto label_63c5c4;
        case 0x63c5c8u: goto label_63c5c8;
        case 0x63c5ccu: goto label_63c5cc;
        case 0x63c5d0u: goto label_63c5d0;
        case 0x63c5d4u: goto label_63c5d4;
        case 0x63c5d8u: goto label_63c5d8;
        case 0x63c5dcu: goto label_63c5dc;
        case 0x63c5e0u: goto label_63c5e0;
        case 0x63c5e4u: goto label_63c5e4;
        case 0x63c5e8u: goto label_63c5e8;
        case 0x63c5ecu: goto label_63c5ec;
        case 0x63c5f0u: goto label_63c5f0;
        case 0x63c5f4u: goto label_63c5f4;
        case 0x63c5f8u: goto label_63c5f8;
        case 0x63c5fcu: goto label_63c5fc;
        case 0x63c600u: goto label_63c600;
        case 0x63c604u: goto label_63c604;
        case 0x63c608u: goto label_63c608;
        case 0x63c60cu: goto label_63c60c;
        case 0x63c610u: goto label_63c610;
        case 0x63c614u: goto label_63c614;
        case 0x63c618u: goto label_63c618;
        case 0x63c61cu: goto label_63c61c;
        case 0x63c620u: goto label_63c620;
        case 0x63c624u: goto label_63c624;
        case 0x63c628u: goto label_63c628;
        case 0x63c62cu: goto label_63c62c;
        case 0x63c630u: goto label_63c630;
        case 0x63c634u: goto label_63c634;
        case 0x63c638u: goto label_63c638;
        case 0x63c63cu: goto label_63c63c;
        case 0x63c640u: goto label_63c640;
        case 0x63c644u: goto label_63c644;
        case 0x63c648u: goto label_63c648;
        case 0x63c64cu: goto label_63c64c;
        case 0x63c650u: goto label_63c650;
        case 0x63c654u: goto label_63c654;
        case 0x63c658u: goto label_63c658;
        case 0x63c65cu: goto label_63c65c;
        case 0x63c660u: goto label_63c660;
        case 0x63c664u: goto label_63c664;
        case 0x63c668u: goto label_63c668;
        case 0x63c66cu: goto label_63c66c;
        case 0x63c670u: goto label_63c670;
        case 0x63c674u: goto label_63c674;
        case 0x63c678u: goto label_63c678;
        case 0x63c67cu: goto label_63c67c;
        case 0x63c680u: goto label_63c680;
        case 0x63c684u: goto label_63c684;
        case 0x63c688u: goto label_63c688;
        case 0x63c68cu: goto label_63c68c;
        case 0x63c690u: goto label_63c690;
        case 0x63c694u: goto label_63c694;
        case 0x63c698u: goto label_63c698;
        case 0x63c69cu: goto label_63c69c;
        case 0x63c6a0u: goto label_63c6a0;
        case 0x63c6a4u: goto label_63c6a4;
        case 0x63c6a8u: goto label_63c6a8;
        case 0x63c6acu: goto label_63c6ac;
        case 0x63c6b0u: goto label_63c6b0;
        case 0x63c6b4u: goto label_63c6b4;
        case 0x63c6b8u: goto label_63c6b8;
        case 0x63c6bcu: goto label_63c6bc;
        case 0x63c6c0u: goto label_63c6c0;
        case 0x63c6c4u: goto label_63c6c4;
        case 0x63c6c8u: goto label_63c6c8;
        case 0x63c6ccu: goto label_63c6cc;
        case 0x63c6d0u: goto label_63c6d0;
        case 0x63c6d4u: goto label_63c6d4;
        case 0x63c6d8u: goto label_63c6d8;
        case 0x63c6dcu: goto label_63c6dc;
        case 0x63c6e0u: goto label_63c6e0;
        case 0x63c6e4u: goto label_63c6e4;
        case 0x63c6e8u: goto label_63c6e8;
        case 0x63c6ecu: goto label_63c6ec;
        case 0x63c6f0u: goto label_63c6f0;
        case 0x63c6f4u: goto label_63c6f4;
        case 0x63c6f8u: goto label_63c6f8;
        case 0x63c6fcu: goto label_63c6fc;
        case 0x63c700u: goto label_63c700;
        case 0x63c704u: goto label_63c704;
        case 0x63c708u: goto label_63c708;
        case 0x63c70cu: goto label_63c70c;
        case 0x63c710u: goto label_63c710;
        case 0x63c714u: goto label_63c714;
        case 0x63c718u: goto label_63c718;
        case 0x63c71cu: goto label_63c71c;
        case 0x63c720u: goto label_63c720;
        case 0x63c724u: goto label_63c724;
        case 0x63c728u: goto label_63c728;
        case 0x63c72cu: goto label_63c72c;
        case 0x63c730u: goto label_63c730;
        case 0x63c734u: goto label_63c734;
        case 0x63c738u: goto label_63c738;
        case 0x63c73cu: goto label_63c73c;
        case 0x63c740u: goto label_63c740;
        case 0x63c744u: goto label_63c744;
        case 0x63c748u: goto label_63c748;
        case 0x63c74cu: goto label_63c74c;
        case 0x63c750u: goto label_63c750;
        case 0x63c754u: goto label_63c754;
        case 0x63c758u: goto label_63c758;
        case 0x63c75cu: goto label_63c75c;
        case 0x63c760u: goto label_63c760;
        case 0x63c764u: goto label_63c764;
        case 0x63c768u: goto label_63c768;
        case 0x63c76cu: goto label_63c76c;
        case 0x63c770u: goto label_63c770;
        case 0x63c774u: goto label_63c774;
        case 0x63c778u: goto label_63c778;
        case 0x63c77cu: goto label_63c77c;
        case 0x63c780u: goto label_63c780;
        case 0x63c784u: goto label_63c784;
        case 0x63c788u: goto label_63c788;
        case 0x63c78cu: goto label_63c78c;
        case 0x63c790u: goto label_63c790;
        case 0x63c794u: goto label_63c794;
        case 0x63c798u: goto label_63c798;
        case 0x63c79cu: goto label_63c79c;
        case 0x63c7a0u: goto label_63c7a0;
        case 0x63c7a4u: goto label_63c7a4;
        case 0x63c7a8u: goto label_63c7a8;
        case 0x63c7acu: goto label_63c7ac;
        case 0x63c7b0u: goto label_63c7b0;
        case 0x63c7b4u: goto label_63c7b4;
        case 0x63c7b8u: goto label_63c7b8;
        case 0x63c7bcu: goto label_63c7bc;
        case 0x63c7c0u: goto label_63c7c0;
        case 0x63c7c4u: goto label_63c7c4;
        case 0x63c7c8u: goto label_63c7c8;
        case 0x63c7ccu: goto label_63c7cc;
        case 0x63c7d0u: goto label_63c7d0;
        case 0x63c7d4u: goto label_63c7d4;
        case 0x63c7d8u: goto label_63c7d8;
        case 0x63c7dcu: goto label_63c7dc;
        case 0x63c7e0u: goto label_63c7e0;
        case 0x63c7e4u: goto label_63c7e4;
        case 0x63c7e8u: goto label_63c7e8;
        case 0x63c7ecu: goto label_63c7ec;
        case 0x63c7f0u: goto label_63c7f0;
        case 0x63c7f4u: goto label_63c7f4;
        case 0x63c7f8u: goto label_63c7f8;
        case 0x63c7fcu: goto label_63c7fc;
        case 0x63c800u: goto label_63c800;
        case 0x63c804u: goto label_63c804;
        case 0x63c808u: goto label_63c808;
        case 0x63c80cu: goto label_63c80c;
        case 0x63c810u: goto label_63c810;
        case 0x63c814u: goto label_63c814;
        case 0x63c818u: goto label_63c818;
        case 0x63c81cu: goto label_63c81c;
        default: break;
    }

    ctx->pc = 0x63c288u;

label_63c288:
    // 0x63c288: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x63c288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_63c28c:
    // 0x63c28c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x63c28cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_63c290:
    // 0x63c290: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x63c290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_63c294:
    // 0x63c294: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x63c294u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c298:
    // 0x63c298: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x63c298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_63c29c:
    // 0x63c29c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x63c29cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_63c2a0:
    // 0x63c2a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x63c2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_63c2a4:
    // 0x63c2a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x63c2a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_63c2a8:
    // 0x63c2a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x63c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_63c2ac:
    // 0x63c2ac: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x63c2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c2b0:
    // 0x63c2b0: 0x1107000a  beq         $t0, $a3, . + 4 + (0xA << 2)
label_63c2b4:
    if (ctx->pc == 0x63C2B4u) {
        ctx->pc = 0x63C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C2B0u;
        // 0x63c2b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C2B8u;
        goto label_63c2b8;
    }
    ctx->pc = 0x63C2B0u;
    {
        const bool branch_taken_0x63c2b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        ctx->pc = 0x63C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C2B0u;
        // 0x63c2b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c2b0) {
            ctx->pc = 0x63C2DCu;
            goto label_63c2dc;
        }
    }
    ctx->pc = 0x63C2B8u;
label_63c2b8:
    // 0x63c2b8: 0x820c2  srl         $a0, $t0, 3
    ctx->pc = 0x63c2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), 3));
label_63c2bc:
    // 0x63c2bc: 0x31050007  andi        $a1, $t0, 0x7
    ctx->pc = 0x63c2bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)7);
label_63c2c0:
    // 0x63c2c0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c2c4:
    // 0x63c2c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c2c8:
    // 0x63c2c8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c2c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c2cc:
    // 0x63c2cc: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c2d0:
    // 0x63c2d0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c2d4:
    // 0x63c2d4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x63c2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_63c2d8:
    // 0x63c2d8: 0x102380b  movn        $a3, $t0, $v0
    ctx->pc = 0x63c2d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
label_63c2dc:
    // 0x63c2dc: 0x54e60149  bnel        $a3, $a2, . + 4 + (0x149 << 2)
label_63c2e0:
    if (ctx->pc == 0x63C2E0u) {
        ctx->pc = 0x63C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C2DCu;
        // 0x63c2e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C2E4u;
        goto label_63c2e4;
    }
    ctx->pc = 0x63C2DCu;
    {
        const bool branch_taken_0x63c2dc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x63c2dc) {
            ctx->pc = 0x63C2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C2DCu;
            // 0x63c2e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C804u;
            goto label_63c804;
        }
    }
    ctx->pc = 0x63C2E4u;
label_63c2e4:
    // 0x63c2e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x63c2e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63c2e8:
    // 0x63c2e8: 0x2e320015  sltiu       $s2, $s1, 0x15
    ctx->pc = 0x63c2e8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_63c2ec:
    // 0x63c2ec: 0x0  nop
    ctx->pc = 0x63c2ecu;
    // NOP
label_63c2f0:
    // 0x63c2f0: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
label_63c2f4:
    if (ctx->pc == 0x63C2F4u) {
        ctx->pc = 0x63C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C2F0u;
        // 0x63c2f4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C2F8u;
        goto label_63c2f8;
    }
    ctx->pc = 0x63C2F0u;
    {
        const bool branch_taken_0x63c2f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C2F0u;
        // 0x63c2f4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c2f0) {
            ctx->pc = 0x63C394u;
            goto label_63c394;
        }
    }
    ctx->pc = 0x63C2F8u;
label_63c2f8:
    // 0x63c2f8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x63c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_63c2fc:
    // 0x63c2fc: 0x24424790  addiu       $v0, $v0, 0x4790
    ctx->pc = 0x63c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18320));
label_63c300:
    // 0x63c300: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63c300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_63c304:
    // 0x63c304: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x63c304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_63c308:
    // 0x63c308: 0x800008  jr          $a0
label_63c30c:
    if (ctx->pc == 0x63C30Cu) {
        ctx->pc = 0x63C310u;
        goto label_63c310;
    }
    ctx->pc = 0x63C308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x63C310u: goto label_63c310;
            case 0x63C31Cu: goto label_63c31c;
            case 0x63C328u: goto label_63c328;
            case 0x63C334u: goto label_63c334;
            case 0x63C340u: goto label_63c340;
            case 0x63C34Cu: goto label_63c34c;
            case 0x63C358u: goto label_63c358;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63C308u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x63C310u;
label_63c310:
    // 0x63c310: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x63c310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c314:
    // 0x63c314: 0x10000012  b           . + 4 + (0x12 << 2)
label_63c318:
    if (ctx->pc == 0x63C318u) {
        ctx->pc = 0x63C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C314u;
        // 0x63c318: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C31Cu;
        goto label_63c31c;
    }
    ctx->pc = 0x63C314u;
    {
        const bool branch_taken_0x63c314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C314u;
        // 0x63c318: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c314) {
            ctx->pc = 0x63C360u;
            goto label_63c360;
        }
    }
    ctx->pc = 0x63C31Cu;
label_63c31c:
    // 0x63c31c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x63c31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_63c320:
    // 0x63c320: 0x1000000f  b           . + 4 + (0xF << 2)
label_63c324:
    if (ctx->pc == 0x63C324u) {
        ctx->pc = 0x63C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C320u;
        // 0x63c324: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C328u;
        goto label_63c328;
    }
    ctx->pc = 0x63C320u;
    {
        const bool branch_taken_0x63c320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C320u;
        // 0x63c324: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c320) {
            ctx->pc = 0x63C360u;
            goto label_63c360;
        }
    }
    ctx->pc = 0x63C328u;
label_63c328:
    // 0x63c328: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x63c328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_63c32c:
    // 0x63c32c: 0x1000000c  b           . + 4 + (0xC << 2)
label_63c330:
    if (ctx->pc == 0x63C330u) {
        ctx->pc = 0x63C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C32Cu;
        // 0x63c330: 0x2405005a  addiu       $a1, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C334u;
        goto label_63c334;
    }
    ctx->pc = 0x63C32Cu;
    {
        const bool branch_taken_0x63c32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C32Cu;
        // 0x63c330: 0x2405005a  addiu       $a1, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c32c) {
            ctx->pc = 0x63C360u;
            goto label_63c360;
        }
    }
    ctx->pc = 0x63C334u;
label_63c334:
    // 0x63c334: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x63c334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_63c338:
    // 0x63c338: 0x10000009  b           . + 4 + (0x9 << 2)
label_63c33c:
    if (ctx->pc == 0x63C33Cu) {
        ctx->pc = 0x63C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C338u;
        // 0x63c33c: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C340u;
        goto label_63c340;
    }
    ctx->pc = 0x63C338u;
    {
        const bool branch_taken_0x63c338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C338u;
        // 0x63c33c: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c338) {
            ctx->pc = 0x63C360u;
            goto label_63c360;
        }
    }
    ctx->pc = 0x63C340u;
label_63c340:
    // 0x63c340: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x63c340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_63c344:
    // 0x63c344: 0x10000006  b           . + 4 + (0x6 << 2)
label_63c348:
    if (ctx->pc == 0x63C348u) {
        ctx->pc = 0x63C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C344u;
        // 0x63c348: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C34Cu;
        goto label_63c34c;
    }
    ctx->pc = 0x63C344u;
    {
        const bool branch_taken_0x63c344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C344u;
        // 0x63c348: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c344) {
            ctx->pc = 0x63C360u;
            goto label_63c360;
        }
    }
    ctx->pc = 0x63C34Cu;
label_63c34c:
    // 0x63c34c: 0x2404005a  addiu       $a0, $zero, 0x5A
    ctx->pc = 0x63c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_63c350:
    // 0x63c350: 0x10000003  b           . + 4 + (0x3 << 2)
label_63c354:
    if (ctx->pc == 0x63C354u) {
        ctx->pc = 0x63C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C350u;
        // 0x63c354: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C358u;
        goto label_63c358;
    }
    ctx->pc = 0x63C350u;
    {
        const bool branch_taken_0x63c350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C350u;
        // 0x63c354: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c350) {
            ctx->pc = 0x63C360u;
            goto label_63c360;
        }
    }
    ctx->pc = 0x63C358u;
label_63c358:
    // 0x63c358: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x63c358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_63c35c:
    // 0x63c35c: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x63c35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_63c360:
    // 0x63c360: 0xc19b6d2  jal         func_66DB48
label_63c364:
    if (ctx->pc == 0x63C364u) {
        ctx->pc = 0x63C368u;
        goto label_63c368;
    }
    ctx->pc = 0x63C360u;
    SET_GPR_U32(ctx, 31, 0x63C368u);
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x63C360u, 0x63C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63C368u;
label_63c368:
    // 0x63c368: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x63c368u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c36c:
    // 0x63c36c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63c36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c370:
    // 0x63c370: 0x718c2  srl         $v1, $a3, 3
    ctx->pc = 0x63c370u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 3));
label_63c374:
    // 0x63c374: 0x30e40007  andi        $a0, $a3, 0x7
    ctx->pc = 0x63c374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
label_63c378:
    // 0x63c378: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x63c378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_63c37c:
    // 0x63c37c: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x63c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
label_63c380:
    // 0x63c380: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63c380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_63c384:
    // 0x63c384: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x63c384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c388:
    // 0x63c388: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x63c388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_63c38c:
    // 0x63c38c: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x63c38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_63c390:
    // 0x63c390: 0x82380a  movz        $a3, $a0, $v0
    ctx->pc = 0x63c390u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
label_63c394:
    // 0x63c394: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x63c394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c398:
    // 0x63c398: 0x14e20119  bne         $a3, $v0, . + 4 + (0x119 << 2)
label_63c39c:
    if (ctx->pc == 0x63C39Cu) {
        ctx->pc = 0x63C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C398u;
        // 0x63c39c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C3A0u;
        goto label_63c3a0;
    }
    ctx->pc = 0x63C398u;
    {
        const bool branch_taken_0x63c398 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x63C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C398u;
        // 0x63c39c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c398) {
            ctx->pc = 0x63C800u;
            goto label_63c800;
        }
    }
    ctx->pc = 0x63C3A0u;
label_63c3a0:
    // 0x63c3a0: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x63c3a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c3a4:
    // 0x63c3a4: 0x2e630003  sltiu       $v1, $s3, 0x3
    ctx->pc = 0x63c3a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_63c3a8:
    // 0x63c3a8: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
label_63c3ac:
    if (ctx->pc == 0x63C3ACu) {
        ctx->pc = 0x63C3B0u;
        goto label_63c3b0;
    }
    ctx->pc = 0x63C3A8u;
    {
        const bool branch_taken_0x63c3a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63c3a8) {
            ctx->pc = 0x63C2F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c2f0;
        }
    }
    ctx->pc = 0x63C3B0u;
label_63c3b0:
    // 0x63c3b0: 0x124000fb  beqz        $s2, . + 4 + (0xFB << 2)
label_63c3b4:
    if (ctx->pc == 0x63C3B4u) {
        ctx->pc = 0x63C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3B0u;
        // 0x63c3b4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C3B8u;
        goto label_63c3b8;
    }
    ctx->pc = 0x63C3B0u;
    {
        const bool branch_taken_0x63c3b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3B0u;
        // 0x63c3b4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c3b0) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C3B8u;
label_63c3b8:
    // 0x63c3b8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x63c3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_63c3bc:
    // 0x63c3bc: 0x244247f0  addiu       $v0, $v0, 0x47F0
    ctx->pc = 0x63c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18416));
label_63c3c0:
    // 0x63c3c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_63c3c4:
    // 0x63c3c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x63c3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_63c3c8:
    // 0x63c3c8: 0x800008  jr          $a0
label_63c3cc:
    if (ctx->pc == 0x63C3CCu) {
        ctx->pc = 0x63C3D0u;
        goto label_63c3d0;
    }
    ctx->pc = 0x63C3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63C3C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x63C3D0u;
label_63c3d0:
    // 0x63c3d0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x63c3d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_63c3d4:
    // 0x63c3d4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x63c3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_63c3d8:
    // 0x63c3d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_63c3dc:
    if (ctx->pc == 0x63C3DCu) {
        ctx->pc = 0x63C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3D8u;
        // 0x63c3dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C3E0u;
        goto label_63c3e0;
    }
    ctx->pc = 0x63C3D8u;
    {
        const bool branch_taken_0x63c3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3D8u;
        // 0x63c3dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c3d8) {
            ctx->pc = 0x63C3E8u;
            goto label_63c3e8;
        }
    }
    ctx->pc = 0x63C3E0u;
label_63c3e0:
    // 0x63c3e0: 0x100000ef  b           . + 4 + (0xEF << 2)
label_63c3e4:
    if (ctx->pc == 0x63C3E4u) {
        ctx->pc = 0x63C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3E0u;
        // 0x63c3e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C3E8u;
        goto label_63c3e8;
    }
    ctx->pc = 0x63C3E0u;
    {
        const bool branch_taken_0x63c3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3E0u;
        // 0x63c3e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c3e0) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C3E8u;
label_63c3e8:
    // 0x63c3e8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c3ec:
    // 0x63c3ec: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c3ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c3f0:
    // 0x63c3f0: 0x2cc30014  sltiu       $v1, $a2, 0x14
    ctx->pc = 0x63c3f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_63c3f4:
    // 0x63c3f4: 0x106000ea  beqz        $v1, . + 4 + (0xEA << 2)
label_63c3f8:
    if (ctx->pc == 0x63C3F8u) {
        ctx->pc = 0x63C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3F4u;
        // 0x63c3f8: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C3FCu;
        goto label_63c3fc;
    }
    ctx->pc = 0x63C3F4u;
    {
        const bool branch_taken_0x63c3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C3F4u;
        // 0x63c3f8: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c3f4) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C3FCu;
label_63c3fc:
    // 0x63c3fc: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c3fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c400:
    // 0x63c400: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c404:
    // 0x63c404: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c408:
    // 0x63c408: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c408u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c40c:
    // 0x63c40c: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c410:
    // 0x63c410: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c414:
    // 0x63c414: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c418:
    if (ctx->pc == 0x63C418u) {
        ctx->pc = 0x63C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C414u;
        // 0x63c418: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C41Cu;
        goto label_63c41c;
    }
    ctx->pc = 0x63C414u;
    {
        const bool branch_taken_0x63c414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C414u;
        // 0x63c418: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c414) {
            ctx->pc = 0x63C3ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c3ec;
        }
    }
    ctx->pc = 0x63C41Cu;
label_63c41c:
    // 0x63c41c: 0x100000e0  b           . + 4 + (0xE0 << 2)
label_63c420:
    if (ctx->pc == 0x63C420u) {
        ctx->pc = 0x63C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C41Cu;
        // 0x63c420: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C424u;
        goto label_63c424;
    }
    ctx->pc = 0x63C41Cu;
    {
        const bool branch_taken_0x63c41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C41Cu;
        // 0x63c420: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c41c) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C424u;
label_63c424:
    // 0x63c424: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x63c424u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_63c428:
    // 0x63c428: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x63c428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_63c42c:
    // 0x63c42c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c430:
    if (ctx->pc == 0x63C430u) {
        ctx->pc = 0x63C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C42Cu;
        // 0x63c430: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C434u;
        goto label_63c434;
    }
    ctx->pc = 0x63C42Cu;
    {
        const bool branch_taken_0x63c42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C42Cu;
        // 0x63c430: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c42c) {
            ctx->pc = 0x63C440u;
            goto label_63c440;
        }
    }
    ctx->pc = 0x63C434u;
label_63c434:
    // 0x63c434: 0x100000da  b           . + 4 + (0xDA << 2)
label_63c438:
    if (ctx->pc == 0x63C438u) {
        ctx->pc = 0x63C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C434u;
        // 0x63c438: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C43Cu;
        goto label_63c43c;
    }
    ctx->pc = 0x63C434u;
    {
        const bool branch_taken_0x63c434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C434u;
        // 0x63c438: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c434) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C43Cu;
label_63c43c:
    // 0x63c43c: 0x0  nop
    ctx->pc = 0x63c43cu;
    // NOP
label_63c440:
    // 0x63c440: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c444:
    // 0x63c444: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c448:
    // 0x63c448: 0x2cc30032  sltiu       $v1, $a2, 0x32
    ctx->pc = 0x63c448u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_63c44c:
    // 0x63c44c: 0x106000d4  beqz        $v1, . + 4 + (0xD4 << 2)
label_63c450:
    if (ctx->pc == 0x63C450u) {
        ctx->pc = 0x63C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C44Cu;
        // 0x63c450: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C454u;
        goto label_63c454;
    }
    ctx->pc = 0x63C44Cu;
    {
        const bool branch_taken_0x63c44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C44Cu;
        // 0x63c450: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c44c) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C454u;
label_63c454:
    // 0x63c454: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c454u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c458:
    // 0x63c458: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c45c:
    // 0x63c45c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c460:
    // 0x63c460: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c460u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c464:
    // 0x63c464: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c468:
    // 0x63c468: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c46c:
    // 0x63c46c: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c470:
    if (ctx->pc == 0x63C470u) {
        ctx->pc = 0x63C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C46Cu;
        // 0x63c470: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C474u;
        goto label_63c474;
    }
    ctx->pc = 0x63C46Cu;
    {
        const bool branch_taken_0x63c46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C46Cu;
        // 0x63c470: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c46c) {
            ctx->pc = 0x63C444u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c444;
        }
    }
    ctx->pc = 0x63C474u;
label_63c474:
    // 0x63c474: 0x100000ca  b           . + 4 + (0xCA << 2)
label_63c478:
    if (ctx->pc == 0x63C478u) {
        ctx->pc = 0x63C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C474u;
        // 0x63c478: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C47Cu;
        goto label_63c47c;
    }
    ctx->pc = 0x63C474u;
    {
        const bool branch_taken_0x63c474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C474u;
        // 0x63c478: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c474) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C47Cu;
label_63c47c:
    // 0x63c47c: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x63c47cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
label_63c480:
    // 0x63c480: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c484:
    // 0x63c484: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x63c484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_63c488:
    // 0x63c488: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_63c48c:
    if (ctx->pc == 0x63C48Cu) {
        ctx->pc = 0x63C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C488u;
        // 0x63c48c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C490u;
        goto label_63c490;
    }
    ctx->pc = 0x63C488u;
    {
        const bool branch_taken_0x63c488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C488u;
        // 0x63c48c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c488) {
            ctx->pc = 0x63C498u;
            goto label_63c498;
        }
    }
    ctx->pc = 0x63C490u;
label_63c490:
    // 0x63c490: 0x1000000f  b           . + 4 + (0xF << 2)
label_63c494:
    if (ctx->pc == 0x63C494u) {
        ctx->pc = 0x63C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C490u;
        // 0x63c494: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C498u;
        goto label_63c498;
    }
    ctx->pc = 0x63C490u;
    {
        const bool branch_taken_0x63c490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C490u;
        // 0x63c494: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c490) {
            ctx->pc = 0x63C4D0u;
            goto label_63c4d0;
        }
    }
    ctx->pc = 0x63C498u;
label_63c498:
    // 0x63c498: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c49c:
    // 0x63c49c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c49cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c4a0:
    // 0x63c4a0: 0x2cc3005a  sltiu       $v1, $a2, 0x5A
    ctx->pc = 0x63c4a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
label_63c4a4:
    // 0x63c4a4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_63c4a8:
    if (ctx->pc == 0x63C4A8u) {
        ctx->pc = 0x63C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4A4u;
        // 0x63c4a8: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C4ACu;
        goto label_63c4ac;
    }
    ctx->pc = 0x63C4A4u;
    {
        const bool branch_taken_0x63c4a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4A4u;
        // 0x63c4a8: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c4a4) {
            ctx->pc = 0x63C4D0u;
            goto label_63c4d0;
        }
    }
    ctx->pc = 0x63C4ACu;
label_63c4ac:
    // 0x63c4ac: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c4acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c4b0:
    // 0x63c4b0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c4b4:
    // 0x63c4b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c4b8:
    // 0x63c4b8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c4b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c4bc:
    // 0x63c4bc: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c4c0:
    // 0x63c4c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c4c4:
    // 0x63c4c4: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c4c8:
    if (ctx->pc == 0x63C4C8u) {
        ctx->pc = 0x63C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4C4u;
        // 0x63c4c8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C4CCu;
        goto label_63c4cc;
    }
    ctx->pc = 0x63C4C4u;
    {
        const bool branch_taken_0x63c4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4C4u;
        // 0x63c4c8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c4c4) {
            ctx->pc = 0x63C49Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c49c;
        }
    }
    ctx->pc = 0x63C4CCu;
label_63c4cc:
    // 0x63c4cc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x63c4ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_63c4d0:
    // 0x63c4d0: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x63c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c4d4:
    // 0x63c4d4: 0x54e200cb  bnel        $a3, $v0, . + 4 + (0xCB << 2)
label_63c4d8:
    if (ctx->pc == 0x63C4D8u) {
        ctx->pc = 0x63C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4D4u;
        // 0x63c4d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C4DCu;
        goto label_63c4dc;
    }
    ctx->pc = 0x63C4D4u;
    {
        const bool branch_taken_0x63c4d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x63c4d4) {
            ctx->pc = 0x63C4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C4D4u;
            // 0x63c4d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C804u;
            goto label_63c804;
        }
    }
    ctx->pc = 0x63C4DCu;
label_63c4dc:
    // 0x63c4dc: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x63c4dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_63c4e0:
    // 0x63c4e0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x63c4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_63c4e4:
    // 0x63c4e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c4e8:
    if (ctx->pc == 0x63C4E8u) {
        ctx->pc = 0x63C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4E4u;
        // 0x63c4e8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C4ECu;
        goto label_63c4ec;
    }
    ctx->pc = 0x63C4E4u;
    {
        const bool branch_taken_0x63c4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4E4u;
        // 0x63c4e8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c4e4) {
            ctx->pc = 0x63C4F8u;
            goto label_63c4f8;
        }
    }
    ctx->pc = 0x63C4ECu;
label_63c4ec:
    // 0x63c4ec: 0x100000ac  b           . + 4 + (0xAC << 2)
label_63c4f0:
    if (ctx->pc == 0x63C4F0u) {
        ctx->pc = 0x63C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4ECu;
        // 0x63c4f0: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C4F4u;
        goto label_63c4f4;
    }
    ctx->pc = 0x63C4ECu;
    {
        const bool branch_taken_0x63c4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C4ECu;
        // 0x63c4f0: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c4ec) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C4F4u;
label_63c4f4:
    // 0x63c4f4: 0x0  nop
    ctx->pc = 0x63c4f4u;
    // NOP
label_63c4f8:
    // 0x63c4f8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c4fc:
    // 0x63c4fc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c4fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c500:
    // 0x63c500: 0x2cc30014  sltiu       $v1, $a2, 0x14
    ctx->pc = 0x63c500u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_63c504:
    // 0x63c504: 0x106000a6  beqz        $v1, . + 4 + (0xA6 << 2)
label_63c508:
    if (ctx->pc == 0x63C508u) {
        ctx->pc = 0x63C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C504u;
        // 0x63c508: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C50Cu;
        goto label_63c50c;
    }
    ctx->pc = 0x63C504u;
    {
        const bool branch_taken_0x63c504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C504u;
        // 0x63c508: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c504) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C50Cu;
label_63c50c:
    // 0x63c50c: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c50cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c510:
    // 0x63c510: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c514:
    // 0x63c514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c518:
    // 0x63c518: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c518u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c51c:
    // 0x63c51c: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c51cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c520:
    // 0x63c520: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c524:
    // 0x63c524: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c528:
    if (ctx->pc == 0x63C528u) {
        ctx->pc = 0x63C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C524u;
        // 0x63c528: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C52Cu;
        goto label_63c52c;
    }
    ctx->pc = 0x63C524u;
    {
        const bool branch_taken_0x63c524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C524u;
        // 0x63c528: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c524) {
            ctx->pc = 0x63C4FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c4fc;
        }
    }
    ctx->pc = 0x63C52Cu;
label_63c52c:
    // 0x63c52c: 0x1000009c  b           . + 4 + (0x9C << 2)
label_63c530:
    if (ctx->pc == 0x63C530u) {
        ctx->pc = 0x63C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C52Cu;
        // 0x63c530: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C534u;
        goto label_63c534;
    }
    ctx->pc = 0x63C52Cu;
    {
        const bool branch_taken_0x63c52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C52Cu;
        // 0x63c530: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c52c) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C534u;
label_63c534:
    // 0x63c534: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x63c534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_63c538:
    // 0x63c538: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x63c538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_63c53c:
    // 0x63c53c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c540:
    if (ctx->pc == 0x63C540u) {
        ctx->pc = 0x63C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C53Cu;
        // 0x63c540: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C544u;
        goto label_63c544;
    }
    ctx->pc = 0x63C53Cu;
    {
        const bool branch_taken_0x63c53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C53Cu;
        // 0x63c540: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c53c) {
            ctx->pc = 0x63C550u;
            goto label_63c550;
        }
    }
    ctx->pc = 0x63C544u;
label_63c544:
    // 0x63c544: 0x10000010  b           . + 4 + (0x10 << 2)
label_63c548:
    if (ctx->pc == 0x63C548u) {
        ctx->pc = 0x63C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C544u;
        // 0x63c548: 0x2407003c  addiu       $a3, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C54Cu;
        goto label_63c54c;
    }
    ctx->pc = 0x63C544u;
    {
        const bool branch_taken_0x63c544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C544u;
        // 0x63c548: 0x2407003c  addiu       $a3, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c544) {
            ctx->pc = 0x63C588u;
            goto label_63c588;
        }
    }
    ctx->pc = 0x63C54Cu;
label_63c54c:
    // 0x63c54c: 0x0  nop
    ctx->pc = 0x63c54cu;
    // NOP
label_63c550:
    // 0x63c550: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c554:
    // 0x63c554: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c554u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c558:
    // 0x63c558: 0x2cc30050  sltiu       $v1, $a2, 0x50
    ctx->pc = 0x63c558u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_63c55c:
    // 0x63c55c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_63c560:
    if (ctx->pc == 0x63C560u) {
        ctx->pc = 0x63C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C55Cu;
        // 0x63c560: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C564u;
        goto label_63c564;
    }
    ctx->pc = 0x63C55Cu;
    {
        const bool branch_taken_0x63c55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C55Cu;
        // 0x63c560: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c55c) {
            ctx->pc = 0x63C588u;
            goto label_63c588;
        }
    }
    ctx->pc = 0x63C564u;
label_63c564:
    // 0x63c564: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c564u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c568:
    // 0x63c568: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c56c:
    // 0x63c56c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c570:
    // 0x63c570: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c570u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c574:
    // 0x63c574: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c578:
    // 0x63c578: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c57c:
    // 0x63c57c: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c580:
    if (ctx->pc == 0x63C580u) {
        ctx->pc = 0x63C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C57Cu;
        // 0x63c580: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C584u;
        goto label_63c584;
    }
    ctx->pc = 0x63C57Cu;
    {
        const bool branch_taken_0x63c57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C57Cu;
        // 0x63c580: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c57c) {
            ctx->pc = 0x63C554u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c554;
        }
    }
    ctx->pc = 0x63C584u;
label_63c584:
    // 0x63c584: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x63c584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_63c588:
    // 0x63c588: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x63c588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c58c:
    // 0x63c58c: 0x54e2009d  bnel        $a3, $v0, . + 4 + (0x9D << 2)
label_63c590:
    if (ctx->pc == 0x63C590u) {
        ctx->pc = 0x63C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C58Cu;
        // 0x63c590: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C594u;
        goto label_63c594;
    }
    ctx->pc = 0x63C58Cu;
    {
        const bool branch_taken_0x63c58c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x63c58c) {
            ctx->pc = 0x63C590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C58Cu;
            // 0x63c590: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C804u;
            goto label_63c804;
        }
    }
    ctx->pc = 0x63C594u;
label_63c594:
    // 0x63c594: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x63c594u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
label_63c598:
    // 0x63c598: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x63c598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_63c59c:
    // 0x63c59c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c5a0:
    if (ctx->pc == 0x63C5A0u) {
        ctx->pc = 0x63C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C59Cu;
        // 0x63c5a0: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C5A4u;
        goto label_63c5a4;
    }
    ctx->pc = 0x63C59Cu;
    {
        const bool branch_taken_0x63c59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C59Cu;
        // 0x63c5a0: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c59c) {
            ctx->pc = 0x63C5B0u;
            goto label_63c5b0;
        }
    }
    ctx->pc = 0x63C5A4u;
label_63c5a4:
    // 0x63c5a4: 0x1000007e  b           . + 4 + (0x7E << 2)
label_63c5a8:
    if (ctx->pc == 0x63C5A8u) {
        ctx->pc = 0x63C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5A4u;
        // 0x63c5a8: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C5ACu;
        goto label_63c5ac;
    }
    ctx->pc = 0x63C5A4u;
    {
        const bool branch_taken_0x63c5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5A4u;
        // 0x63c5a8: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c5a4) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C5ACu;
label_63c5ac:
    // 0x63c5ac: 0x0  nop
    ctx->pc = 0x63c5acu;
    // NOP
label_63c5b0:
    // 0x63c5b0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c5b4:
    // 0x63c5b4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c5b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c5b8:
    // 0x63c5b8: 0x2cc3003c  sltiu       $v1, $a2, 0x3C
    ctx->pc = 0x63c5b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_63c5bc:
    // 0x63c5bc: 0x10600078  beqz        $v1, . + 4 + (0x78 << 2)
label_63c5c0:
    if (ctx->pc == 0x63C5C0u) {
        ctx->pc = 0x63C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5BCu;
        // 0x63c5c0: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C5C4u;
        goto label_63c5c4;
    }
    ctx->pc = 0x63C5BCu;
    {
        const bool branch_taken_0x63c5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5BCu;
        // 0x63c5c0: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c5bc) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C5C4u;
label_63c5c4:
    // 0x63c5c4: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c5c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c5c8:
    // 0x63c5c8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c5cc:
    // 0x63c5cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c5d0:
    // 0x63c5d0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c5d4:
    // 0x63c5d4: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c5d8:
    // 0x63c5d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c5dc:
    // 0x63c5dc: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c5e0:
    if (ctx->pc == 0x63C5E0u) {
        ctx->pc = 0x63C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5DCu;
        // 0x63c5e0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C5E4u;
        goto label_63c5e4;
    }
    ctx->pc = 0x63C5DCu;
    {
        const bool branch_taken_0x63c5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5DCu;
        // 0x63c5e0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c5dc) {
            ctx->pc = 0x63C5B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c5b4;
        }
    }
    ctx->pc = 0x63C5E4u;
label_63c5e4:
    // 0x63c5e4: 0x1000006e  b           . + 4 + (0x6E << 2)
label_63c5e8:
    if (ctx->pc == 0x63C5E8u) {
        ctx->pc = 0x63C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5E4u;
        // 0x63c5e8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C5ECu;
        goto label_63c5ec;
    }
    ctx->pc = 0x63C5E4u;
    {
        const bool branch_taken_0x63c5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5E4u;
        // 0x63c5e8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c5e4) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C5ECu;
label_63c5ec:
    // 0x63c5ec: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x63c5ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_63c5f0:
    // 0x63c5f0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x63c5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_63c5f4:
    // 0x63c5f4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_63c5f8:
    if (ctx->pc == 0x63C5F8u) {
        ctx->pc = 0x63C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5F4u;
        // 0x63c5f8: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C5FCu;
        goto label_63c5fc;
    }
    ctx->pc = 0x63C5F4u;
    {
        const bool branch_taken_0x63c5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C5F4u;
        // 0x63c5f8: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c5f4) {
            ctx->pc = 0x63C6A4u;
            goto label_63c6a4;
        }
    }
    ctx->pc = 0x63C5FCu;
label_63c5fc:
    // 0x63c5fc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c600:
    // 0x63c600: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c600u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c604:
    // 0x63c604: 0x2cc30050  sltiu       $v1, $a2, 0x50
    ctx->pc = 0x63c604u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_63c608:
    // 0x63c608: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
label_63c60c:
    if (ctx->pc == 0x63C60Cu) {
        ctx->pc = 0x63C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C608u;
        // 0x63c60c: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C610u;
        goto label_63c610;
    }
    ctx->pc = 0x63C608u;
    {
        const bool branch_taken_0x63c608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C608u;
        // 0x63c60c: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c608) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C610u;
label_63c610:
    // 0x63c610: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c614:
    // 0x63c614: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c618:
    // 0x63c618: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c61c:
    // 0x63c61c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c61cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c620:
    // 0x63c620: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c624:
    // 0x63c624: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c628:
    // 0x63c628: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c62c:
    if (ctx->pc == 0x63C62Cu) {
        ctx->pc = 0x63C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C628u;
        // 0x63c62c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C630u;
        goto label_63c630;
    }
    ctx->pc = 0x63C628u;
    {
        const bool branch_taken_0x63c628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C628u;
        // 0x63c62c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c628) {
            ctx->pc = 0x63C600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c600;
        }
    }
    ctx->pc = 0x63C630u;
label_63c630:
    // 0x63c630: 0x1000005b  b           . + 4 + (0x5B << 2)
label_63c634:
    if (ctx->pc == 0x63C634u) {
        ctx->pc = 0x63C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C630u;
        // 0x63c634: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C638u;
        goto label_63c638;
    }
    ctx->pc = 0x63C630u;
    {
        const bool branch_taken_0x63c630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C630u;
        // 0x63c634: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c630) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C638u;
label_63c638:
    // 0x63c638: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x63c638u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_63c63c:
    // 0x63c63c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x63c63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_63c640:
    // 0x63c640: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_63c644:
    if (ctx->pc == 0x63C644u) {
        ctx->pc = 0x63C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C640u;
        // 0x63c644: 0x2406005a  addiu       $a2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C648u;
        goto label_63c648;
    }
    ctx->pc = 0x63C640u;
    {
        const bool branch_taken_0x63c640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C640u;
        // 0x63c644: 0x2406005a  addiu       $a2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c640) {
            ctx->pc = 0x63C650u;
            goto label_63c650;
        }
    }
    ctx->pc = 0x63C648u;
label_63c648:
    // 0x63c648: 0x1000000f  b           . + 4 + (0xF << 2)
label_63c64c:
    if (ctx->pc == 0x63C64Cu) {
        ctx->pc = 0x63C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C648u;
        // 0x63c64c: 0x2407005a  addiu       $a3, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C650u;
        goto label_63c650;
    }
    ctx->pc = 0x63C648u;
    {
        const bool branch_taken_0x63c648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C648u;
        // 0x63c64c: 0x2407005a  addiu       $a3, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c648) {
            ctx->pc = 0x63C688u;
            goto label_63c688;
        }
    }
    ctx->pc = 0x63C650u;
label_63c650:
    // 0x63c650: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c654:
    // 0x63c654: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c654u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c658:
    // 0x63c658: 0x2cc30064  sltiu       $v1, $a2, 0x64
    ctx->pc = 0x63c658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_63c65c:
    // 0x63c65c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_63c660:
    if (ctx->pc == 0x63C660u) {
        ctx->pc = 0x63C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C65Cu;
        // 0x63c660: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C664u;
        goto label_63c664;
    }
    ctx->pc = 0x63C65Cu;
    {
        const bool branch_taken_0x63c65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C65Cu;
        // 0x63c660: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c65c) {
            ctx->pc = 0x63C688u;
            goto label_63c688;
        }
    }
    ctx->pc = 0x63C664u;
label_63c664:
    // 0x63c664: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c668:
    // 0x63c668: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c66c:
    // 0x63c66c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c670:
    // 0x63c670: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c674:
    // 0x63c674: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c678:
    // 0x63c678: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c67c:
    // 0x63c67c: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c680:
    if (ctx->pc == 0x63C680u) {
        ctx->pc = 0x63C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C67Cu;
        // 0x63c680: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C684u;
        goto label_63c684;
    }
    ctx->pc = 0x63C67Cu;
    {
        const bool branch_taken_0x63c67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C67Cu;
        // 0x63c680: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c67c) {
            ctx->pc = 0x63C654u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c654;
        }
    }
    ctx->pc = 0x63C684u;
label_63c684:
    // 0x63c684: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x63c684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_63c688:
    // 0x63c688: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x63c688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c68c:
    // 0x63c68c: 0x54e2005d  bnel        $a3, $v0, . + 4 + (0x5D << 2)
label_63c690:
    if (ctx->pc == 0x63C690u) {
        ctx->pc = 0x63C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C68Cu;
        // 0x63c690: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C694u;
        goto label_63c694;
    }
    ctx->pc = 0x63C68Cu;
    {
        const bool branch_taken_0x63c68c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x63c68c) {
            ctx->pc = 0x63C690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C68Cu;
            // 0x63c690: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C804u;
            goto label_63c804;
        }
    }
    ctx->pc = 0x63C694u;
label_63c694:
    // 0x63c694: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x63c694u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_63c698:
    // 0x63c698: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x63c698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_63c69c:
    // 0x63c69c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c6a0:
    if (ctx->pc == 0x63C6A0u) {
        ctx->pc = 0x63C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C69Cu;
        // 0x63c6a0: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C6A4u;
        goto label_63c6a4;
    }
    ctx->pc = 0x63C69Cu;
    {
        const bool branch_taken_0x63c69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C69Cu;
        // 0x63c6a0: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c69c) {
            ctx->pc = 0x63C6B0u;
            goto label_63c6b0;
        }
    }
    ctx->pc = 0x63C6A4u;
label_63c6a4:
    // 0x63c6a4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_63c6a8:
    if (ctx->pc == 0x63C6A8u) {
        ctx->pc = 0x63C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6A4u;
        // 0x63c6a8: 0x2407003c  addiu       $a3, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C6ACu;
        goto label_63c6ac;
    }
    ctx->pc = 0x63C6A4u;
    {
        const bool branch_taken_0x63c6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6A4u;
        // 0x63c6a8: 0x2407003c  addiu       $a3, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c6a4) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C6ACu;
label_63c6ac:
    // 0x63c6ac: 0x0  nop
    ctx->pc = 0x63c6acu;
    // NOP
label_63c6b0:
    // 0x63c6b0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c6b4:
    // 0x63c6b4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c6b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c6b8:
    // 0x63c6b8: 0x2cc30050  sltiu       $v1, $a2, 0x50
    ctx->pc = 0x63c6b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_63c6bc:
    // 0x63c6bc: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
label_63c6c0:
    if (ctx->pc == 0x63C6C0u) {
        ctx->pc = 0x63C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6BCu;
        // 0x63c6c0: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C6C4u;
        goto label_63c6c4;
    }
    ctx->pc = 0x63C6BCu;
    {
        const bool branch_taken_0x63c6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6BCu;
        // 0x63c6c0: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c6bc) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C6C4u;
label_63c6c4:
    // 0x63c6c4: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c6c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c6c8:
    // 0x63c6c8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c6cc:
    // 0x63c6cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c6d0:
    // 0x63c6d0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c6d4:
    // 0x63c6d4: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c6d8:
    // 0x63c6d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c6dc:
    // 0x63c6dc: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c6e0:
    if (ctx->pc == 0x63C6E0u) {
        ctx->pc = 0x63C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6DCu;
        // 0x63c6e0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C6E4u;
        goto label_63c6e4;
    }
    ctx->pc = 0x63C6DCu;
    {
        const bool branch_taken_0x63c6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6DCu;
        // 0x63c6e0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c6dc) {
            ctx->pc = 0x63C6B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c6b4;
        }
    }
    ctx->pc = 0x63C6E4u;
label_63c6e4:
    // 0x63c6e4: 0x1000002e  b           . + 4 + (0x2E << 2)
label_63c6e8:
    if (ctx->pc == 0x63C6E8u) {
        ctx->pc = 0x63C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6E4u;
        // 0x63c6e8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C6ECu;
        goto label_63c6ec;
    }
    ctx->pc = 0x63C6E4u;
    {
        const bool branch_taken_0x63c6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6E4u;
        // 0x63c6e8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c6e4) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C6ECu;
label_63c6ec:
    // 0x63c6ec: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x63c6ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
label_63c6f0:
    // 0x63c6f0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x63c6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_63c6f4:
    // 0x63c6f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c6f8:
    if (ctx->pc == 0x63C6F8u) {
        ctx->pc = 0x63C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6F4u;
        // 0x63c6f8: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C6FCu;
        goto label_63c6fc;
    }
    ctx->pc = 0x63C6F4u;
    {
        const bool branch_taken_0x63c6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6F4u;
        // 0x63c6f8: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c6f4) {
            ctx->pc = 0x63C708u;
            goto label_63c708;
        }
    }
    ctx->pc = 0x63C6FCu;
label_63c6fc:
    // 0x63c6fc: 0x10000010  b           . + 4 + (0x10 << 2)
label_63c700:
    if (ctx->pc == 0x63C700u) {
        ctx->pc = 0x63C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6FCu;
        // 0x63c700: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C704u;
        goto label_63c704;
    }
    ctx->pc = 0x63C6FCu;
    {
        const bool branch_taken_0x63c6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C6FCu;
        // 0x63c700: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c6fc) {
            ctx->pc = 0x63C740u;
            goto label_63c740;
        }
    }
    ctx->pc = 0x63C704u;
label_63c704:
    // 0x63c704: 0x0  nop
    ctx->pc = 0x63c704u;
    // NOP
label_63c708:
    // 0x63c708: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c70c:
    // 0x63c70c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c70cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c710:
    // 0x63c710: 0x2cc3003c  sltiu       $v1, $a2, 0x3C
    ctx->pc = 0x63c710u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_63c714:
    // 0x63c714: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_63c718:
    if (ctx->pc == 0x63C718u) {
        ctx->pc = 0x63C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C714u;
        // 0x63c718: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C71Cu;
        goto label_63c71c;
    }
    ctx->pc = 0x63C714u;
    {
        const bool branch_taken_0x63c714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C714u;
        // 0x63c718: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c714) {
            ctx->pc = 0x63C740u;
            goto label_63c740;
        }
    }
    ctx->pc = 0x63C71Cu;
label_63c71c:
    // 0x63c71c: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c71cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c720:
    // 0x63c720: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c724:
    // 0x63c724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c728:
    // 0x63c728: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c728u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c72c:
    // 0x63c72c: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c72cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c730:
    // 0x63c730: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c734:
    // 0x63c734: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c738:
    if (ctx->pc == 0x63C738u) {
        ctx->pc = 0x63C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C734u;
        // 0x63c738: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C73Cu;
        goto label_63c73c;
    }
    ctx->pc = 0x63C734u;
    {
        const bool branch_taken_0x63c734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C734u;
        // 0x63c738: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c734) {
            ctx->pc = 0x63C70Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c70c;
        }
    }
    ctx->pc = 0x63C73Cu;
label_63c73c:
    // 0x63c73c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x63c73cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_63c740:
    // 0x63c740: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x63c740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c744:
    // 0x63c744: 0x54e2002f  bnel        $a3, $v0, . + 4 + (0x2F << 2)
label_63c748:
    if (ctx->pc == 0x63C748u) {
        ctx->pc = 0x63C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C744u;
        // 0x63c748: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C74Cu;
        goto label_63c74c;
    }
    ctx->pc = 0x63C744u;
    {
        const bool branch_taken_0x63c744 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x63c744) {
            ctx->pc = 0x63C748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C744u;
            // 0x63c748: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C804u;
            goto label_63c804;
        }
    }
    ctx->pc = 0x63C74Cu;
label_63c74c:
    // 0x63c74c: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x63c74cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_63c750:
    // 0x63c750: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x63c750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_63c754:
    // 0x63c754: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c758:
    if (ctx->pc == 0x63C758u) {
        ctx->pc = 0x63C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C754u;
        // 0x63c758: 0x2406005a  addiu       $a2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C75Cu;
        goto label_63c75c;
    }
    ctx->pc = 0x63C754u;
    {
        const bool branch_taken_0x63c754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C754u;
        // 0x63c758: 0x2406005a  addiu       $a2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c754) {
            ctx->pc = 0x63C768u;
            goto label_63c768;
        }
    }
    ctx->pc = 0x63C75Cu;
label_63c75c:
    // 0x63c75c: 0x10000010  b           . + 4 + (0x10 << 2)
label_63c760:
    if (ctx->pc == 0x63C760u) {
        ctx->pc = 0x63C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C75Cu;
        // 0x63c760: 0x2407005a  addiu       $a3, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C764u;
        goto label_63c764;
    }
    ctx->pc = 0x63C75Cu;
    {
        const bool branch_taken_0x63c75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C75Cu;
        // 0x63c760: 0x2407005a  addiu       $a3, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c75c) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C764u;
label_63c764:
    // 0x63c764: 0x0  nop
    ctx->pc = 0x63c764u;
    // NOP
label_63c768:
    // 0x63c768: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c76c:
    // 0x63c76c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c76cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c770:
    // 0x63c770: 0x2cc30064  sltiu       $v1, $a2, 0x64
    ctx->pc = 0x63c770u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_63c774:
    // 0x63c774: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_63c778:
    if (ctx->pc == 0x63C778u) {
        ctx->pc = 0x63C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C774u;
        // 0x63c778: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C77Cu;
        goto label_63c77c;
    }
    ctx->pc = 0x63C774u;
    {
        const bool branch_taken_0x63c774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C774u;
        // 0x63c778: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c774) {
            ctx->pc = 0x63C7A0u;
            goto label_63c7a0;
        }
    }
    ctx->pc = 0x63C77Cu;
label_63c77c:
    // 0x63c77c: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c77cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c780:
    // 0x63c780: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c784:
    // 0x63c784: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c788:
    // 0x63c788: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c78c:
    // 0x63c78c: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c790:
    // 0x63c790: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c794:
    // 0x63c794: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c798:
    if (ctx->pc == 0x63C798u) {
        ctx->pc = 0x63C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C794u;
        // 0x63c798: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C79Cu;
        goto label_63c79c;
    }
    ctx->pc = 0x63C794u;
    {
        const bool branch_taken_0x63c794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C794u;
        // 0x63c798: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c794) {
            ctx->pc = 0x63C76Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c76c;
        }
    }
    ctx->pc = 0x63C79Cu;
label_63c79c:
    // 0x63c79c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x63c79cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_63c7a0:
    // 0x63c7a0: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x63c7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_63c7a4:
    // 0x63c7a4: 0x54e20017  bnel        $a3, $v0, . + 4 + (0x17 << 2)
label_63c7a8:
    if (ctx->pc == 0x63C7A8u) {
        ctx->pc = 0x63C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7A4u;
        // 0x63c7a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C7ACu;
        goto label_63c7ac;
    }
    ctx->pc = 0x63C7A4u;
    {
        const bool branch_taken_0x63c7a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x63c7a4) {
            ctx->pc = 0x63C7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C7A4u;
            // 0x63c7a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C804u;
            goto label_63c804;
        }
    }
    ctx->pc = 0x63C7ACu;
label_63c7ac:
    // 0x63c7ac: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x63c7acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_63c7b0:
    // 0x63c7b0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x63c7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_63c7b4:
    // 0x63c7b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_63c7b8:
    if (ctx->pc == 0x63C7B8u) {
        ctx->pc = 0x63C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7B4u;
        // 0x63c7b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C7BCu;
        goto label_63c7bc;
    }
    ctx->pc = 0x63C7B4u;
    {
        const bool branch_taken_0x63c7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7B4u;
        // 0x63c7b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c7b4) {
            ctx->pc = 0x63C7C8u;
            goto label_63c7c8;
        }
    }
    ctx->pc = 0x63C7BCu;
label_63c7bc:
    // 0x63c7bc: 0x10000010  b           . + 4 + (0x10 << 2)
label_63c7c0:
    if (ctx->pc == 0x63C7C0u) {
        ctx->pc = 0x63C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7BCu;
        // 0x63c7c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C7C4u;
        goto label_63c7c4;
    }
    ctx->pc = 0x63C7BCu;
    {
        const bool branch_taken_0x63c7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7BCu;
        // 0x63c7c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c7bc) {
            ctx->pc = 0x63C800u;
            goto label_63c800;
        }
    }
    ctx->pc = 0x63C7C4u;
label_63c7c4:
    // 0x63c7c4: 0x0  nop
    ctx->pc = 0x63c7c4u;
    // NOP
label_63c7c8:
    // 0x63c7c8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_63c7cc:
    // 0x63c7cc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63c7ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63c7d0:
    // 0x63c7d0: 0x2cc30064  sltiu       $v1, $a2, 0x64
    ctx->pc = 0x63c7d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_63c7d4:
    // 0x63c7d4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_63c7d8:
    if (ctx->pc == 0x63C7D8u) {
        ctx->pc = 0x63C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7D4u;
        // 0x63c7d8: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C7DCu;
        goto label_63c7dc;
    }
    ctx->pc = 0x63C7D4u;
    {
        const bool branch_taken_0x63c7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7D4u;
        // 0x63c7d8: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c7d4) {
            ctx->pc = 0x63C800u;
            goto label_63c800;
        }
    }
    ctx->pc = 0x63C7DCu;
label_63c7dc:
    // 0x63c7dc: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x63c7dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_63c7e0:
    // 0x63c7e0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63c7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_63c7e4:
    // 0x63c7e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c7e8:
    // 0x63c7e8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63c7e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63c7ec:
    // 0x63c7ec: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x63c7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_63c7f0:
    // 0x63c7f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63c7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63c7f4:
    // 0x63c7f4: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
label_63c7f8:
    if (ctx->pc == 0x63C7F8u) {
        ctx->pc = 0x63C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7F4u;
        // 0x63c7f8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C7FCu;
        goto label_63c7fc;
    }
    ctx->pc = 0x63C7F4u;
    {
        const bool branch_taken_0x63c7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x63C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C7F4u;
        // 0x63c7f8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c7f4) {
            ctx->pc = 0x63C7CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c7cc;
        }
    }
    ctx->pc = 0x63C7FCu;
label_63c7fc:
    // 0x63c7fc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x63c7fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_63c800:
    // 0x63c800: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x63c800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_63c804:
    // 0x63c804: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x63c804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_63c808:
    // 0x63c808: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x63c808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_63c80c:
    // 0x63c80c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x63c80cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_63c810:
    // 0x63c810: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x63c810u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_63c814:
    // 0x63c814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63c814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_63c818:
    // 0x63c818: 0x3e00008  jr          $ra
label_63c81c:
    if (ctx->pc == 0x63C81Cu) {
        ctx->pc = 0x63C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C818u;
        // 0x63c81c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63C820u;
        goto label_fallthrough_0x63c818;
    }
    ctx->pc = 0x63C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C818u;
        // 0x63c81c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63C818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x63c818:
    ctx->pc = 0x63C820u;
}
