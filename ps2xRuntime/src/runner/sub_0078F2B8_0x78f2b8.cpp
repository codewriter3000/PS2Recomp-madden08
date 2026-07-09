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

// Function: sub_0078F2B8
// Address: 0x78f2b8 - 0x78f7d8
void sub_0078F2B8_0x78f2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078F2B8_0x78f2b8");
#endif

    switch (ctx->pc) {
        case 0x78f2b8u: goto label_78f2b8;
        case 0x78f2bcu: goto label_78f2bc;
        case 0x78f2c0u: goto label_78f2c0;
        case 0x78f2c4u: goto label_78f2c4;
        case 0x78f2c8u: goto label_78f2c8;
        case 0x78f2ccu: goto label_78f2cc;
        case 0x78f2d0u: goto label_78f2d0;
        case 0x78f2d4u: goto label_78f2d4;
        case 0x78f2d8u: goto label_78f2d8;
        case 0x78f2dcu: goto label_78f2dc;
        case 0x78f2e0u: goto label_78f2e0;
        case 0x78f2e4u: goto label_78f2e4;
        case 0x78f2e8u: goto label_78f2e8;
        case 0x78f2ecu: goto label_78f2ec;
        case 0x78f2f0u: goto label_78f2f0;
        case 0x78f2f4u: goto label_78f2f4;
        case 0x78f2f8u: goto label_78f2f8;
        case 0x78f2fcu: goto label_78f2fc;
        case 0x78f300u: goto label_78f300;
        case 0x78f304u: goto label_78f304;
        case 0x78f308u: goto label_78f308;
        case 0x78f30cu: goto label_78f30c;
        case 0x78f310u: goto label_78f310;
        case 0x78f314u: goto label_78f314;
        case 0x78f318u: goto label_78f318;
        case 0x78f31cu: goto label_78f31c;
        case 0x78f320u: goto label_78f320;
        case 0x78f324u: goto label_78f324;
        case 0x78f328u: goto label_78f328;
        case 0x78f32cu: goto label_78f32c;
        case 0x78f330u: goto label_78f330;
        case 0x78f334u: goto label_78f334;
        case 0x78f338u: goto label_78f338;
        case 0x78f33cu: goto label_78f33c;
        case 0x78f340u: goto label_78f340;
        case 0x78f344u: goto label_78f344;
        case 0x78f348u: goto label_78f348;
        case 0x78f34cu: goto label_78f34c;
        case 0x78f350u: goto label_78f350;
        case 0x78f354u: goto label_78f354;
        case 0x78f358u: goto label_78f358;
        case 0x78f35cu: goto label_78f35c;
        case 0x78f360u: goto label_78f360;
        case 0x78f364u: goto label_78f364;
        case 0x78f368u: goto label_78f368;
        case 0x78f36cu: goto label_78f36c;
        case 0x78f370u: goto label_78f370;
        case 0x78f374u: goto label_78f374;
        case 0x78f378u: goto label_78f378;
        case 0x78f37cu: goto label_78f37c;
        case 0x78f380u: goto label_78f380;
        case 0x78f384u: goto label_78f384;
        case 0x78f388u: goto label_78f388;
        case 0x78f38cu: goto label_78f38c;
        case 0x78f390u: goto label_78f390;
        case 0x78f394u: goto label_78f394;
        case 0x78f398u: goto label_78f398;
        case 0x78f39cu: goto label_78f39c;
        case 0x78f3a0u: goto label_78f3a0;
        case 0x78f3a4u: goto label_78f3a4;
        case 0x78f3a8u: goto label_78f3a8;
        case 0x78f3acu: goto label_78f3ac;
        case 0x78f3b0u: goto label_78f3b0;
        case 0x78f3b4u: goto label_78f3b4;
        case 0x78f3b8u: goto label_78f3b8;
        case 0x78f3bcu: goto label_78f3bc;
        case 0x78f3c0u: goto label_78f3c0;
        case 0x78f3c4u: goto label_78f3c4;
        case 0x78f3c8u: goto label_78f3c8;
        case 0x78f3ccu: goto label_78f3cc;
        case 0x78f3d0u: goto label_78f3d0;
        case 0x78f3d4u: goto label_78f3d4;
        case 0x78f3d8u: goto label_78f3d8;
        case 0x78f3dcu: goto label_78f3dc;
        case 0x78f3e0u: goto label_78f3e0;
        case 0x78f3e4u: goto label_78f3e4;
        case 0x78f3e8u: goto label_78f3e8;
        case 0x78f3ecu: goto label_78f3ec;
        case 0x78f3f0u: goto label_78f3f0;
        case 0x78f3f4u: goto label_78f3f4;
        case 0x78f3f8u: goto label_78f3f8;
        case 0x78f3fcu: goto label_78f3fc;
        case 0x78f400u: goto label_78f400;
        case 0x78f404u: goto label_78f404;
        case 0x78f408u: goto label_78f408;
        case 0x78f40cu: goto label_78f40c;
        case 0x78f410u: goto label_78f410;
        case 0x78f414u: goto label_78f414;
        case 0x78f418u: goto label_78f418;
        case 0x78f41cu: goto label_78f41c;
        case 0x78f420u: goto label_78f420;
        case 0x78f424u: goto label_78f424;
        case 0x78f428u: goto label_78f428;
        case 0x78f42cu: goto label_78f42c;
        case 0x78f430u: goto label_78f430;
        case 0x78f434u: goto label_78f434;
        case 0x78f438u: goto label_78f438;
        case 0x78f43cu: goto label_78f43c;
        case 0x78f440u: goto label_78f440;
        case 0x78f444u: goto label_78f444;
        case 0x78f448u: goto label_78f448;
        case 0x78f44cu: goto label_78f44c;
        case 0x78f450u: goto label_78f450;
        case 0x78f454u: goto label_78f454;
        case 0x78f458u: goto label_78f458;
        case 0x78f45cu: goto label_78f45c;
        case 0x78f460u: goto label_78f460;
        case 0x78f464u: goto label_78f464;
        case 0x78f468u: goto label_78f468;
        case 0x78f46cu: goto label_78f46c;
        case 0x78f470u: goto label_78f470;
        case 0x78f474u: goto label_78f474;
        case 0x78f478u: goto label_78f478;
        case 0x78f47cu: goto label_78f47c;
        case 0x78f480u: goto label_78f480;
        case 0x78f484u: goto label_78f484;
        case 0x78f488u: goto label_78f488;
        case 0x78f48cu: goto label_78f48c;
        case 0x78f490u: goto label_78f490;
        case 0x78f494u: goto label_78f494;
        case 0x78f498u: goto label_78f498;
        case 0x78f49cu: goto label_78f49c;
        case 0x78f4a0u: goto label_78f4a0;
        case 0x78f4a4u: goto label_78f4a4;
        case 0x78f4a8u: goto label_78f4a8;
        case 0x78f4acu: goto label_78f4ac;
        case 0x78f4b0u: goto label_78f4b0;
        case 0x78f4b4u: goto label_78f4b4;
        case 0x78f4b8u: goto label_78f4b8;
        case 0x78f4bcu: goto label_78f4bc;
        case 0x78f4c0u: goto label_78f4c0;
        case 0x78f4c4u: goto label_78f4c4;
        case 0x78f4c8u: goto label_78f4c8;
        case 0x78f4ccu: goto label_78f4cc;
        case 0x78f4d0u: goto label_78f4d0;
        case 0x78f4d4u: goto label_78f4d4;
        case 0x78f4d8u: goto label_78f4d8;
        case 0x78f4dcu: goto label_78f4dc;
        case 0x78f4e0u: goto label_78f4e0;
        case 0x78f4e4u: goto label_78f4e4;
        case 0x78f4e8u: goto label_78f4e8;
        case 0x78f4ecu: goto label_78f4ec;
        case 0x78f4f0u: goto label_78f4f0;
        case 0x78f4f4u: goto label_78f4f4;
        case 0x78f4f8u: goto label_78f4f8;
        case 0x78f4fcu: goto label_78f4fc;
        case 0x78f500u: goto label_78f500;
        case 0x78f504u: goto label_78f504;
        case 0x78f508u: goto label_78f508;
        case 0x78f50cu: goto label_78f50c;
        case 0x78f510u: goto label_78f510;
        case 0x78f514u: goto label_78f514;
        case 0x78f518u: goto label_78f518;
        case 0x78f51cu: goto label_78f51c;
        case 0x78f520u: goto label_78f520;
        case 0x78f524u: goto label_78f524;
        case 0x78f528u: goto label_78f528;
        case 0x78f52cu: goto label_78f52c;
        case 0x78f530u: goto label_78f530;
        case 0x78f534u: goto label_78f534;
        case 0x78f538u: goto label_78f538;
        case 0x78f53cu: goto label_78f53c;
        case 0x78f540u: goto label_78f540;
        case 0x78f544u: goto label_78f544;
        case 0x78f548u: goto label_78f548;
        case 0x78f54cu: goto label_78f54c;
        case 0x78f550u: goto label_78f550;
        case 0x78f554u: goto label_78f554;
        case 0x78f558u: goto label_78f558;
        case 0x78f55cu: goto label_78f55c;
        case 0x78f560u: goto label_78f560;
        case 0x78f564u: goto label_78f564;
        case 0x78f568u: goto label_78f568;
        case 0x78f56cu: goto label_78f56c;
        case 0x78f570u: goto label_78f570;
        case 0x78f574u: goto label_78f574;
        case 0x78f578u: goto label_78f578;
        case 0x78f57cu: goto label_78f57c;
        case 0x78f580u: goto label_78f580;
        case 0x78f584u: goto label_78f584;
        case 0x78f588u: goto label_78f588;
        case 0x78f58cu: goto label_78f58c;
        case 0x78f590u: goto label_78f590;
        case 0x78f594u: goto label_78f594;
        case 0x78f598u: goto label_78f598;
        case 0x78f59cu: goto label_78f59c;
        case 0x78f5a0u: goto label_78f5a0;
        case 0x78f5a4u: goto label_78f5a4;
        case 0x78f5a8u: goto label_78f5a8;
        case 0x78f5acu: goto label_78f5ac;
        case 0x78f5b0u: goto label_78f5b0;
        case 0x78f5b4u: goto label_78f5b4;
        case 0x78f5b8u: goto label_78f5b8;
        case 0x78f5bcu: goto label_78f5bc;
        case 0x78f5c0u: goto label_78f5c0;
        case 0x78f5c4u: goto label_78f5c4;
        case 0x78f5c8u: goto label_78f5c8;
        case 0x78f5ccu: goto label_78f5cc;
        case 0x78f5d0u: goto label_78f5d0;
        case 0x78f5d4u: goto label_78f5d4;
        case 0x78f5d8u: goto label_78f5d8;
        case 0x78f5dcu: goto label_78f5dc;
        case 0x78f5e0u: goto label_78f5e0;
        case 0x78f5e4u: goto label_78f5e4;
        case 0x78f5e8u: goto label_78f5e8;
        case 0x78f5ecu: goto label_78f5ec;
        case 0x78f5f0u: goto label_78f5f0;
        case 0x78f5f4u: goto label_78f5f4;
        case 0x78f5f8u: goto label_78f5f8;
        case 0x78f5fcu: goto label_78f5fc;
        case 0x78f600u: goto label_78f600;
        case 0x78f604u: goto label_78f604;
        case 0x78f608u: goto label_78f608;
        case 0x78f60cu: goto label_78f60c;
        case 0x78f610u: goto label_78f610;
        case 0x78f614u: goto label_78f614;
        case 0x78f618u: goto label_78f618;
        case 0x78f61cu: goto label_78f61c;
        case 0x78f620u: goto label_78f620;
        case 0x78f624u: goto label_78f624;
        case 0x78f628u: goto label_78f628;
        case 0x78f62cu: goto label_78f62c;
        case 0x78f630u: goto label_78f630;
        case 0x78f634u: goto label_78f634;
        case 0x78f638u: goto label_78f638;
        case 0x78f63cu: goto label_78f63c;
        case 0x78f640u: goto label_78f640;
        case 0x78f644u: goto label_78f644;
        case 0x78f648u: goto label_78f648;
        case 0x78f64cu: goto label_78f64c;
        case 0x78f650u: goto label_78f650;
        case 0x78f654u: goto label_78f654;
        case 0x78f658u: goto label_78f658;
        case 0x78f65cu: goto label_78f65c;
        case 0x78f660u: goto label_78f660;
        case 0x78f664u: goto label_78f664;
        case 0x78f668u: goto label_78f668;
        case 0x78f66cu: goto label_78f66c;
        case 0x78f670u: goto label_78f670;
        case 0x78f674u: goto label_78f674;
        case 0x78f678u: goto label_78f678;
        case 0x78f67cu: goto label_78f67c;
        case 0x78f680u: goto label_78f680;
        case 0x78f684u: goto label_78f684;
        case 0x78f688u: goto label_78f688;
        case 0x78f68cu: goto label_78f68c;
        case 0x78f690u: goto label_78f690;
        case 0x78f694u: goto label_78f694;
        case 0x78f698u: goto label_78f698;
        case 0x78f69cu: goto label_78f69c;
        case 0x78f6a0u: goto label_78f6a0;
        case 0x78f6a4u: goto label_78f6a4;
        case 0x78f6a8u: goto label_78f6a8;
        case 0x78f6acu: goto label_78f6ac;
        case 0x78f6b0u: goto label_78f6b0;
        case 0x78f6b4u: goto label_78f6b4;
        case 0x78f6b8u: goto label_78f6b8;
        case 0x78f6bcu: goto label_78f6bc;
        case 0x78f6c0u: goto label_78f6c0;
        case 0x78f6c4u: goto label_78f6c4;
        case 0x78f6c8u: goto label_78f6c8;
        case 0x78f6ccu: goto label_78f6cc;
        case 0x78f6d0u: goto label_78f6d0;
        case 0x78f6d4u: goto label_78f6d4;
        case 0x78f6d8u: goto label_78f6d8;
        case 0x78f6dcu: goto label_78f6dc;
        case 0x78f6e0u: goto label_78f6e0;
        case 0x78f6e4u: goto label_78f6e4;
        case 0x78f6e8u: goto label_78f6e8;
        case 0x78f6ecu: goto label_78f6ec;
        case 0x78f6f0u: goto label_78f6f0;
        case 0x78f6f4u: goto label_78f6f4;
        case 0x78f6f8u: goto label_78f6f8;
        case 0x78f6fcu: goto label_78f6fc;
        case 0x78f700u: goto label_78f700;
        case 0x78f704u: goto label_78f704;
        case 0x78f708u: goto label_78f708;
        case 0x78f70cu: goto label_78f70c;
        case 0x78f710u: goto label_78f710;
        case 0x78f714u: goto label_78f714;
        case 0x78f718u: goto label_78f718;
        case 0x78f71cu: goto label_78f71c;
        case 0x78f720u: goto label_78f720;
        case 0x78f724u: goto label_78f724;
        case 0x78f728u: goto label_78f728;
        case 0x78f72cu: goto label_78f72c;
        case 0x78f730u: goto label_78f730;
        case 0x78f734u: goto label_78f734;
        case 0x78f738u: goto label_78f738;
        case 0x78f73cu: goto label_78f73c;
        case 0x78f740u: goto label_78f740;
        case 0x78f744u: goto label_78f744;
        case 0x78f748u: goto label_78f748;
        case 0x78f74cu: goto label_78f74c;
        case 0x78f750u: goto label_78f750;
        case 0x78f754u: goto label_78f754;
        case 0x78f758u: goto label_78f758;
        case 0x78f75cu: goto label_78f75c;
        case 0x78f760u: goto label_78f760;
        case 0x78f764u: goto label_78f764;
        case 0x78f768u: goto label_78f768;
        case 0x78f76cu: goto label_78f76c;
        case 0x78f770u: goto label_78f770;
        case 0x78f774u: goto label_78f774;
        case 0x78f778u: goto label_78f778;
        case 0x78f77cu: goto label_78f77c;
        case 0x78f780u: goto label_78f780;
        case 0x78f784u: goto label_78f784;
        case 0x78f788u: goto label_78f788;
        case 0x78f78cu: goto label_78f78c;
        case 0x78f790u: goto label_78f790;
        case 0x78f794u: goto label_78f794;
        case 0x78f798u: goto label_78f798;
        case 0x78f79cu: goto label_78f79c;
        case 0x78f7a0u: goto label_78f7a0;
        case 0x78f7a4u: goto label_78f7a4;
        case 0x78f7a8u: goto label_78f7a8;
        case 0x78f7acu: goto label_78f7ac;
        case 0x78f7b0u: goto label_78f7b0;
        case 0x78f7b4u: goto label_78f7b4;
        case 0x78f7b8u: goto label_78f7b8;
        case 0x78f7bcu: goto label_78f7bc;
        case 0x78f7c0u: goto label_78f7c0;
        case 0x78f7c4u: goto label_78f7c4;
        case 0x78f7c8u: goto label_78f7c8;
        case 0x78f7ccu: goto label_78f7cc;
        case 0x78f7d0u: goto label_78f7d0;
        case 0x78f7d4u: goto label_78f7d4;
        default: break;
    }

    ctx->pc = 0x78f2b8u;

label_78f2b8:
    // 0x78f2b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x78f2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_78f2bc:
    // 0x78f2bc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78f2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_78f2c0:
    // 0x78f2c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x78f2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_78f2c4:
    // 0x78f2c4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_78f2c8:
    // 0x78f2c8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x78f2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_78f2cc:
    // 0x78f2cc: 0x24705600  addiu       $s0, $v1, 0x5600
    ctx->pc = 0x78f2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 22016));
label_78f2d0:
    // 0x78f2d0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x78f2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_78f2d4:
    // 0x78f2d4: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x78f2d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_78f2d8:
    // 0x78f2d8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x78f2d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78f2dc:
    // 0x78f2dc: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x78f2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
label_78f2e0:
    // 0x78f2e0: 0x2442d500  addiu       $v0, $v0, -0x2B00
    ctx->pc = 0x78f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
label_78f2e4:
    // 0x78f2e4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x78f2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_78f2e8:
    // 0x78f2e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x78f2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_78f2ec:
    // 0x78f2ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x78f2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_78f2f0:
    // 0x78f2f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x78f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_78f2f4:
    // 0x78f2f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78f2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78f2f8:
    // 0x78f2f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x78f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_78f2fc:
    // 0x78f2fc: 0x24062c00  addiu       $a2, $zero, 0x2C00
    ctx->pc = 0x78f2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11264));
label_78f300:
    // 0x78f300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78f300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78f304:
    // 0x78f304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78f304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78f308:
    // 0x78f308: 0xc1eb53a  jal         func_7AD4E8
label_78f30c:
    if (ctx->pc == 0x78F30Cu) {
        ctx->pc = 0x78F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F308u;
        // 0x78f30c: 0xae021ab4  sw          $v0, 0x1AB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F310u;
        goto label_78f310;
    }
    ctx->pc = 0x78F308u;
    SET_GPR_U32(ctx, 31, 0x78F310u);
    ctx->pc = 0x78F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F308u;
    // 0x78f30c: 0xae021ab4  sw          $v0, 0x1AB4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6836), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78F308u, 0x78F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F310u;
label_78f310:
    // 0x78f310: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78f310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_78f314:
    // 0x78f314: 0x3404bb80  ori         $a0, $zero, 0xBB80
    ctx->pc = 0x78f314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
label_78f318:
    // 0x78f318: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x78f318u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_78f31c:
    // 0x78f31c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_78f320:
    if (ctx->pc == 0x78F320u) {
        ctx->pc = 0x78F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F31Cu;
        // 0x78f320: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F324u;
        goto label_78f324;
    }
    ctx->pc = 0x78F31Cu;
    {
        const bool branch_taken_0x78f31c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f31c) {
            ctx->pc = 0x78F320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F31Cu;
            // 0x78f320: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F324u;
            goto label_78f324;
        }
    }
    ctx->pc = 0x78F324u;
label_78f324:
    // 0x78f324: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78f324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
label_78f328:
    // 0x78f328: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x78f328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_78f32c:
    // 0x78f32c: 0x94620026  lhu         $v0, 0x26($v1)
    ctx->pc = 0x78f32cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
label_78f330:
    // 0x78f330: 0x240602a0  addiu       $a2, $zero, 0x2A0
    ctx->pc = 0x78f330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
label_78f334:
    // 0x78f334: 0x8e031ab4  lw          $v1, 0x1AB4($s0)
    ctx->pc = 0x78f334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f338:
    // 0x78f338: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x78f338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
label_78f33c:
    // 0x78f33c: 0xa6001ab2  sh          $zero, 0x1AB2($s0)
    ctx->pc = 0x78f33cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 0));
label_78f340:
    // 0x78f340: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x78f340u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_78f344:
    // 0x78f344: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x78f344u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_78f348:
    // 0x78f348: 0x96021ab2  lhu         $v0, 0x1AB2($s0)
    ctx->pc = 0x78f348u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f34c:
    // 0x78f34c: 0x8e041ab4  lw          $a0, 0x1AB4($s0)
    ctx->pc = 0x78f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f350:
    // 0x78f350: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x78f350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_78f354:
    // 0x78f354: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f354u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f358:
    // 0x78f358: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x78f358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_78f35c:
    // 0x78f35c: 0x96031ab2  lhu         $v1, 0x1AB2($s0)
    ctx->pc = 0x78f35cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f360:
    // 0x78f360: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f360u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f364:
    // 0x78f364: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x78f364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_78f368:
    // 0x78f368: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x78f368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_78f36c:
    // 0x78f36c: 0xae030cb4  sw          $v1, 0xCB4($s0)
    ctx->pc = 0x78f36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3252), GPR_U32(ctx, 3));
label_78f370:
    // 0x78f370: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x78f370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_78f374:
    // 0x78f374: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x78f374u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_78f378:
    // 0x78f378: 0x96031ab2  lhu         $v1, 0x1AB2($s0)
    ctx->pc = 0x78f378u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f37c:
    // 0x78f37c: 0x8e041ab4  lw          $a0, 0x1AB4($s0)
    ctx->pc = 0x78f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f380:
    // 0x78f380: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x78f380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_78f384:
    // 0x78f384: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x78f384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_78f388:
    // 0x78f388: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x78f388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_78f38c:
    // 0x78f38c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x78f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_78f390:
    // 0x78f390: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f394:
    // 0x78f394: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x78f394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_78f398:
    // 0x78f398: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x78f398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_78f39c:
    // 0x78f39c: 0xae040cb0  sw          $a0, 0xCB0($s0)
    ctx->pc = 0x78f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3248), GPR_U32(ctx, 4));
label_78f3a0:
    // 0x78f3a0: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x78f3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
label_78f3a4:
    // 0x78f3a4: 0x96021ab2  lhu         $v0, 0x1AB2($s0)
    ctx->pc = 0x78f3a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f3a8:
    // 0x78f3a8: 0x244202a0  addiu       $v0, $v0, 0x2A0
    ctx->pc = 0x78f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 672));
label_78f3ac:
    // 0x78f3ac: 0x3043000f  andi        $v1, $v0, 0xF
    ctx->pc = 0x78f3acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_78f3b0:
    // 0x78f3b0: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f3b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f3b4:
    // 0x78f3b4: 0x9012  mflo        $s2
    ctx->pc = 0x78f3b4u;
    SET_GPR_U64(ctx, 18, ctx->lo);
label_78f3b8:
    // 0x78f3b8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_78f3bc:
    if (ctx->pc == 0x78F3BCu) {
        ctx->pc = 0x78F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F3B8u;
        // 0x78f3bc: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F3C0u;
        goto label_78f3c0;
    }
    ctx->pc = 0x78F3B8u;
    {
        const bool branch_taken_0x78f3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F3B8u;
        // 0x78f3bc: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f3b8) {
            ctx->pc = 0x78F3ECu;
            goto label_78f3ec;
        }
    }
    ctx->pc = 0x78F3C0u;
label_78f3c0:
    // 0x78f3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78f3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78f3c4:
    // 0x78f3c4: 0x94821ab2  lhu         $v0, 0x1AB2($a0)
    ctx->pc = 0x78f3c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6834)));
label_78f3c8:
    // 0x78f3c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78f3cc:
    // 0x78f3cc: 0xa4821ab2  sh          $v0, 0x1AB2($a0)
    ctx->pc = 0x78f3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f3d0:
    // 0x78f3d0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x78f3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_78f3d4:
    // 0x78f3d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x78f3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_78f3d8:
    // 0x78f3d8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x78f3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_78f3dc:
    // 0x78f3dc: 0x94821ab2  lhu         $v0, 0x1AB2($a0)
    ctx->pc = 0x78f3dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6834)));
label_78f3e0:
    // 0x78f3e0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x78f3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_78f3e4:
    // 0x78f3e4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_78f3e8:
    if (ctx->pc == 0x78F3E8u) {
        ctx->pc = 0x78F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F3E4u;
        // 0x78f3e8: 0x94821ab2  lhu         $v0, 0x1AB2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6834)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F3ECu;
        goto label_78f3ec;
    }
    ctx->pc = 0x78F3E4u;
    {
        const bool branch_taken_0x78f3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78f3e4) {
            ctx->pc = 0x78F3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F3E4u;
            // 0x78f3e8: 0x94821ab2  lhu         $v0, 0x1AB2($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6834)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f3c8;
        }
    }
    ctx->pc = 0x78F3ECu;
label_78f3ec:
    // 0x78f3ec: 0x26b101f8  addiu       $s1, $s5, 0x1F8
    ctx->pc = 0x78f3ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 504));
label_78f3f0:
    // 0x78f3f0: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x78f3f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
label_78f3f4:
    // 0x78f3f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_78f3f8:
    if (ctx->pc == 0x78F3F8u) {
        ctx->pc = 0x78F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F3F4u;
        // 0x78f3f8: 0x26905600  addiu       $s0, $s4, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 22016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F3FCu;
        goto label_78f3fc;
    }
    ctx->pc = 0x78F3F4u;
    {
        const bool branch_taken_0x78f3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F3F4u;
        // 0x78f3f8: 0x26905600  addiu       $s0, $s4, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f3f4) {
            ctx->pc = 0x78F43Cu;
            goto label_78f43c;
        }
    }
    ctx->pc = 0x78F3FCu;
label_78f3fc:
    // 0x78f3fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x78f3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_78f400:
    // 0x78f400: 0x96031ab2  lhu         $v1, 0x1AB2($s0)
    ctx->pc = 0x78f400u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f404:
    // 0x78f404: 0x8e021ab4  lw          $v0, 0x1AB4($s0)
    ctx->pc = 0x78f404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f408:
    // 0x78f408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78f408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78f40c:
    // 0x78f40c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x78f40cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_78f410:
    // 0x78f410: 0x96031ab2  lhu         $v1, 0x1AB2($s0)
    ctx->pc = 0x78f410u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f414:
    // 0x78f414: 0x8e021ab4  lw          $v0, 0x1AB4($s0)
    ctx->pc = 0x78f414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f418:
    // 0x78f418: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x78f418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_78f41c:
    // 0x78f41c: 0xa6031ab2  sh          $v1, 0x1AB2($s0)
    ctx->pc = 0x78f41cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 3));
label_78f420:
    // 0x78f420: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x78f420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_78f424:
    // 0x78f424: 0xc1e58c8  jal         func_796320
label_78f428:
    if (ctx->pc == 0x78F428u) {
        ctx->pc = 0x78F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F424u;
        // 0x78f428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F42Cu;
        goto label_78f42c;
    }
    ctx->pc = 0x78F424u;
    SET_GPR_U32(ctx, 31, 0x78F42Cu);
    ctx->pc = 0x78F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F424u;
    // 0x78f428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x796320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x796320u, 0x78F424u, 0x78F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F42Cu;
label_78f42c:
    // 0x78f42c: 0x96021ab2  lhu         $v0, 0x1AB2($s0)
    ctx->pc = 0x78f42cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f430:
    // 0x78f430: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x78f430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_78f434:
    // 0x78f434: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78f434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78f438:
    // 0x78f438: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f438u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f43c:
    // 0x78f43c: 0x26875600  addiu       $a3, $s4, 0x5600
    ctx->pc = 0x78f43cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 22016));
label_78f440:
    // 0x78f440: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78f440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78f444:
    // 0x78f444: 0x94e31ab2  lhu         $v1, 0x1AB2($a3)
    ctx->pc = 0x78f444u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6834)));
label_78f448:
    // 0x78f448: 0x8ce21ab4  lw          $v0, 0x1AB4($a3)
    ctx->pc = 0x78f448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6836)));
label_78f44c:
    // 0x78f44c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78f450:
    // 0x78f450: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x78f450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_78f454:
    // 0x78f454: 0x94e31ab2  lhu         $v1, 0x1AB2($a3)
    ctx->pc = 0x78f454u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6834)));
label_78f458:
    // 0x78f458: 0x92260040  lbu         $a2, 0x40($s1)
    ctx->pc = 0x78f458u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
label_78f45c:
    // 0x78f45c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x78f45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_78f460:
    // 0x78f460: 0x8ce51ab4  lw          $a1, 0x1AB4($a3)
    ctx->pc = 0x78f460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6836)));
label_78f464:
    // 0x78f464: 0xa4e31ab2  sh          $v1, 0x1AB2($a3)
    ctx->pc = 0x78f464u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6834), (uint16_t)GPR_U32(ctx, 3));
label_78f468:
    // 0x78f468: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x78f468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_78f46c:
    // 0x78f46c: 0x9224003f  lbu         $a0, 0x3F($s1)
    ctx->pc = 0x78f46cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 63)));
label_78f470:
    // 0x78f470: 0xa24821  addu        $t1, $a1, $v0
    ctx->pc = 0x78f470u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_78f474:
    // 0x78f474: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x78f474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_78f478:
    // 0x78f478: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x78f478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_78f47c:
    // 0x78f47c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_78f480:
    if (ctx->pc == 0x78F480u) {
        ctx->pc = 0x78F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F47Cu;
        // 0x78f480: 0xa4e21ab2  sh          $v0, 0x1AB2($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 6834), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F484u;
        goto label_78f484;
    }
    ctx->pc = 0x78F47Cu;
    {
        const bool branch_taken_0x78f47c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F47Cu;
        // 0x78f480: 0xa4e21ab2  sh          $v0, 0x1AB2($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 6834), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f47c) {
            ctx->pc = 0x78F4B4u;
            goto label_78f4b4;
        }
    }
    ctx->pc = 0x78F484u;
label_78f484:
    // 0x78f484: 0x24e61abc  addiu       $a2, $a3, 0x1ABC
    ctx->pc = 0x78f484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 6844));
label_78f488:
    // 0x78f488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78f488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78f48c:
    // 0x78f48c: 0x134040  sll         $t0, $s3, 1
    ctx->pc = 0x78f48cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_78f490:
    // 0x78f490: 0x94e21ab2  lhu         $v0, 0x1AB2($a3)
    ctx->pc = 0x78f490u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6834)));
label_78f494:
    // 0x78f494: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x78f494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_78f498:
    // 0x78f498: 0x8ce31ab4  lw          $v1, 0x1AB4($a3)
    ctx->pc = 0x78f498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6836)));
label_78f49c:
    // 0x78f49c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78f49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_78f4a0:
    // 0x78f4a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78f4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_78f4a4:
    // 0x78f4a4: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x78f4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_78f4a8:
    // 0x78f4a8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x78f4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_78f4ac:
    // 0x78f4ac: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
label_78f4b0:
    if (ctx->pc == 0x78F4B0u) {
        ctx->pc = 0x78F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F4ACu;
        // 0x78f4b0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F4B4u;
        goto label_78f4b4;
    }
    ctx->pc = 0x78F4ACu;
    {
        const bool branch_taken_0x78f4ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x78F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F4ACu;
        // 0x78f4b0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f4ac) {
            ctx->pc = 0x78F490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f490;
        }
    }
    ctx->pc = 0x78F4B4u;
label_78f4b4:
    // 0x78f4b4: 0x26a601f8  addiu       $a2, $s5, 0x1F8
    ctx->pc = 0x78f4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 504));
label_78f4b8:
    // 0x78f4b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78f4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78f4bc:
    // 0x78f4bc: 0x90c30040  lbu         $v1, 0x40($a2)
    ctx->pc = 0x78f4bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 64)));
label_78f4c0:
    // 0x78f4c0: 0x90c2003f  lbu         $v0, 0x3F($a2)
    ctx->pc = 0x78f4c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 63)));
label_78f4c4:
    // 0x78f4c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78f4c8:
    // 0x78f4c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x78f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_78f4cc:
    // 0x78f4cc: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x78f4ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_78f4d0:
    // 0x78f4d0: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x78f4d0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_78f4d4:
    // 0x78f4d4: 0x90c3003f  lbu         $v1, 0x3F($a2)
    ctx->pc = 0x78f4d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 63)));
label_78f4d8:
    // 0x78f4d8: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
label_78f4dc:
    if (ctx->pc == 0x78F4DCu) {
        ctx->pc = 0x78F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F4D8u;
        // 0x78f4dc: 0x26905600  addiu       $s0, $s4, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 22016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F4E0u;
        goto label_78f4e0;
    }
    ctx->pc = 0x78F4D8u;
    {
        const bool branch_taken_0x78f4d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x78F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F4D8u;
        // 0x78f4dc: 0x26905600  addiu       $s0, $s4, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f4d8) {
            ctx->pc = 0x78F508u;
            goto label_78f508;
        }
    }
    ctx->pc = 0x78F4E0u;
label_78f4e0:
    // 0x78f4e0: 0x26845600  addiu       $a0, $s4, 0x5600
    ctx->pc = 0x78f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 22016));
label_78f4e4:
    // 0x78f4e4: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x78f4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_78f4e8:
    // 0x78f4e8: 0x94821ab2  lhu         $v0, 0x1AB2($a0)
    ctx->pc = 0x78f4e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6834)));
label_78f4ec:
    // 0x78f4ec: 0x8c831ab4  lw          $v1, 0x1AB4($a0)
    ctx->pc = 0x78f4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6836)));
label_78f4f0:
    // 0x78f4f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_78f4f4:
    // 0x78f4f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78f4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_78f4f8:
    // 0x78f4f8: 0xac831ac0  sw          $v1, 0x1AC0($a0)
    ctx->pc = 0x78f4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6848), GPR_U32(ctx, 3));
label_78f4fc:
    // 0x78f4fc: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x78f4fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
label_78f500:
    // 0x78f500: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78f500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_78f504:
    // 0x78f504: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x78f504u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_78f508:
    // 0x78f508: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x78f508u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
label_78f50c:
    // 0x78f50c: 0x96031ab2  lhu         $v1, 0x1AB2($s0)
    ctx->pc = 0x78f50cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f510:
    // 0x78f510: 0x90c40041  lbu         $a0, 0x41($a2)
    ctx->pc = 0x78f510u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 65)));
label_78f514:
    // 0x78f514: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78f514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_78f518:
    // 0x78f518: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x78f518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_78f51c:
    // 0x78f51c: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_78f520:
    if (ctx->pc == 0x78F520u) {
        ctx->pc = 0x78F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F51Cu;
        // 0x78f520: 0xa6031ab2  sh          $v1, 0x1AB2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F524u;
        goto label_78f524;
    }
    ctx->pc = 0x78F51Cu;
    {
        const bool branch_taken_0x78f51c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F51Cu;
        // 0x78f520: 0xa6031ab2  sh          $v1, 0x1AB2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f51c) {
            ctx->pc = 0x78F560u;
            goto label_78f560;
        }
    }
    ctx->pc = 0x78F524u;
label_78f524:
    // 0x78f524: 0x8e021ab4  lw          $v0, 0x1AB4($s0)
    ctx->pc = 0x78f524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f528:
    // 0x78f528: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x78f528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_78f52c:
    // 0x78f52c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x78f52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_78f530:
    // 0x78f530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78f530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78f534:
    // 0x78f534: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x78f534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_78f538:
    // 0x78f538: 0x96031ab2  lhu         $v1, 0x1AB2($s0)
    ctx->pc = 0x78f538u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f53c:
    // 0x78f53c: 0x8e051ab4  lw          $a1, 0x1AB4($s0)
    ctx->pc = 0x78f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f540:
    // 0x78f540: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x78f540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_78f544:
    // 0x78f544: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x78f544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_78f548:
    // 0x78f548: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x78f548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_78f54c:
    // 0x78f54c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x78f54cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_78f550:
    // 0x78f550: 0x2442080c  addiu       $v0, $v0, 0x80C
    ctx->pc = 0x78f550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2060));
label_78f554:
    // 0x78f554: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x78f554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_78f558:
    // 0x78f558: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f558u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f55c:
    // 0x78f55c: 0xae051af4  sw          $a1, 0x1AF4($s0)
    ctx->pc = 0x78f55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6900), GPR_U32(ctx, 5));
label_78f560:
    // 0x78f560: 0x96021ab2  lhu         $v0, 0x1AB2($s0)
    ctx->pc = 0x78f560u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f564:
    // 0x78f564: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x78f564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_78f568:
    // 0x78f568: 0x8e031ab4  lw          $v1, 0x1AB4($s0)
    ctx->pc = 0x78f568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f56c:
    // 0x78f56c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x78f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_78f570:
    // 0x78f570: 0x26c6d500  addiu       $a2, $s6, -0x2B00
    ctx->pc = 0x78f570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956288));
label_78f574:
    // 0x78f574: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x78f574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_78f578:
    // 0x78f578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78f578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_78f57c:
    // 0x78f57c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x78f57cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_78f580:
    // 0x78f580: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x78f580u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_78f584:
    // 0x78f584: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x78f584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_78f588:
    // 0x78f588: 0x96021ab2  lhu         $v0, 0x1AB2($s0)
    ctx->pc = 0x78f588u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f58c:
    // 0x78f58c: 0x8e041ab4  lw          $a0, 0x1AB4($s0)
    ctx->pc = 0x78f58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6836)));
label_78f590:
    // 0x78f590: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x78f590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_78f594:
    // 0x78f594: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x78f594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78f598:
    // 0x78f598: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f598u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f59c:
    // 0x78f59c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x78f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_78f5a0:
    // 0x78f5a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x78f5a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78f5a4:
    // 0x78f5a4: 0x96031ab2  lhu         $v1, 0x1AB2($s0)
    ctx->pc = 0x78f5a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f5a8:
    // 0x78f5a8: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f5ac:
    // 0x78f5ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x78f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_78f5b0:
    // 0x78f5b0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x78f5b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78f5b4:
    // 0x78f5b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x78f5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_78f5b8:
    // 0x78f5b8: 0xae030cb8  sw          $v1, 0xCB8($s0)
    ctx->pc = 0x78f5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3256), GPR_U32(ctx, 3));
label_78f5bc:
    // 0x78f5bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x78f5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_78f5c0:
    // 0x78f5c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78f5c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78f5c4:
    // 0x78f5c4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x78f5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_78f5c8:
    // 0x78f5c8: 0x96021ab2  lhu         $v0, 0x1AB2($s0)
    ctx->pc = 0x78f5c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f5cc:
    // 0x78f5cc: 0x8e040cb4  lw          $a0, 0xCB4($s0)
    ctx->pc = 0x78f5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3252)));
label_78f5d0:
    // 0x78f5d0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x78f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_78f5d4:
    // 0x78f5d4: 0xa6021ab2  sh          $v0, 0x1AB2($s0)
    ctx->pc = 0x78f5d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6834), (uint16_t)GPR_U32(ctx, 2));
label_78f5d8:
    // 0x78f5d8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x78f5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_78f5dc:
    // 0x78f5dc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x78f5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_78f5e0:
    // 0x78f5e0: 0xae061b00  sw          $a2, 0x1B00($s0)
    ctx->pc = 0x78f5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6912), GPR_U32(ctx, 6));
label_78f5e4:
    // 0x78f5e4: 0x96021ab2  lhu         $v0, 0x1AB2($s0)
    ctx->pc = 0x78f5e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6834)));
label_78f5e8:
    // 0x78f5e8: 0xae001b0c  sw          $zero, 0x1B0C($s0)
    ctx->pc = 0x78f5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6924), GPR_U32(ctx, 0));
label_78f5ec:
    // 0x78f5ec: 0xae021b08  sw          $v0, 0x1B08($s0)
    ctx->pc = 0x78f5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6920), GPR_U32(ctx, 2));
label_78f5f0:
    // 0x78f5f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x78f5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_78f5f4:
    // 0x78f5f4: 0x3e00008  jr          $ra
label_78f5f8:
    if (ctx->pc == 0x78F5F8u) {
        ctx->pc = 0x78F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F5F4u;
        // 0x78f5f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F5FCu;
        goto label_78f5fc;
    }
    ctx->pc = 0x78F5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F5F4u;
        // 0x78f5f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78F5FCu;
label_78f5fc:
    // 0x78f5fc: 0x0  nop
    ctx->pc = 0x78f5fcu;
    // NOP
label_78f600:
    // 0x78f600: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78f600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_78f604:
    // 0x78f604: 0x8c62546c  lw          $v0, 0x546C($v1)
    ctx->pc = 0x78f604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21612)));
label_78f608:
    // 0x78f608: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78f608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78f60c:
    // 0x78f60c: 0xac62546c  sw          $v0, 0x546C($v1)
    ctx->pc = 0x78f60cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 21612), GPR_U32(ctx, 2));
label_78f610:
    // 0x78f610: 0xf  sync
    ctx->pc = 0x78f610u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_78f614:
    // 0x78f614: 0x42000038  ei
    ctx->pc = 0x78f614u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_78f618:
    // 0x78f618: 0x3e00008  jr          $ra
label_78f61c:
    if (ctx->pc == 0x78F61Cu) {
        ctx->pc = 0x78F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F618u;
        // 0x78f61c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F620u;
        goto label_78f620;
    }
    ctx->pc = 0x78F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F618u;
        // 0x78f61c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78F620u;
label_78f620:
    // 0x78f620: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x78f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_78f624:
    // 0x78f624: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78f624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_78f628:
    // 0x78f628: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x78f628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_78f62c:
    // 0x78f62c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x78f62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_78f630:
    // 0x78f630: 0x3c150094  lui         $s5, 0x94
    ctx->pc = 0x78f630u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
label_78f634:
    // 0x78f634: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x78f634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_78f638:
    // 0x78f638: 0x26b15600  addiu       $s1, $s5, 0x5600
    ctx->pc = 0x78f638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
label_78f63c:
    // 0x78f63c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78f63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_78f640:
    // 0x78f640: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x78f640u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_78f644:
    // 0x78f644: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x78f644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_78f648:
    // 0x78f648: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x78f648u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
label_78f64c:
    // 0x78f64c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x78f64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_78f650:
    // 0x78f650: 0x3c160094  lui         $s6, 0x94
    ctx->pc = 0x78f650u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
label_78f654:
    // 0x78f654: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x78f654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_78f658:
    // 0x78f658: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x78f658u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_78f65c:
    // 0x78f65c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x78f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_78f660:
    // 0x78f660: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x78f660u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
label_78f664:
    // 0x78f664: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x78f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_78f668:
    // 0x78f668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78f668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78f66c:
    // 0x78f66c: 0x0  nop
    ctx->pc = 0x78f66cu;
    // NOP
label_78f670:
    // 0x78f670: 0xc207df8  jal         func_81F7E0
label_78f674:
    if (ctx->pc == 0x78F674u) {
        ctx->pc = 0x78F674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F670u;
        // 0x78f674: 0x8e241aa4  lw          $a0, 0x1AA4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F678u;
        goto label_78f678;
    }
    ctx->pc = 0x78F670u;
    SET_GPR_U32(ctx, 31, 0x78F678u);
    ctx->pc = 0x78F674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F670u;
    // 0x78f674: 0x8e241aa4  lw          $a0, 0x1AA4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x78F670u, 0x78F678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F678u;
label_78f678:
    // 0x78f678: 0x82231aad  lb          $v1, 0x1AAD($s1)
    ctx->pc = 0x78f678u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6829)));
label_78f67c:
    // 0x78f67c: 0x1060fffc  beqz        $v1, . + 4 + (-0x4 << 2)
label_78f680:
    if (ctx->pc == 0x78F680u) {
        ctx->pc = 0x78F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F67Cu;
        // 0x78f680: 0x8ee2b834  lw          $v0, -0x47CC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948916)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F684u;
        goto label_78f684;
    }
    ctx->pc = 0x78F67Cu;
    {
        const bool branch_taken_0x78f67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F67Cu;
        // 0x78f680: 0x8ee2b834  lw          $v0, -0x47CC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f67c) {
            ctx->pc = 0x78F670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f670;
        }
    }
    ctx->pc = 0x78F684u;
label_78f684:
    // 0x78f684: 0x40f809  jalr        $v0
label_78f688:
    if (ctx->pc == 0x78F688u) {
        ctx->pc = 0x78F68Cu;
        goto label_78f68c;
    }
    ctx->pc = 0x78F684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F68Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F684u, 0x78F68Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F68Cu;
label_78f68c:
    // 0x78f68c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_78f690:
    // 0x78f690: 0x247001f8  addiu       $s0, $v1, 0x1F8
    ctx->pc = 0x78f690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
label_78f694:
    // 0x78f694: 0x8e020228  lw          $v0, 0x228($s0)
    ctx->pc = 0x78f694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 552)));
label_78f698:
    // 0x78f698: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_78f69c:
    if (ctx->pc == 0x78F69Cu) {
        ctx->pc = 0x78F6A0u;
        goto label_78f6a0;
    }
    ctx->pc = 0x78F698u;
    {
        const bool branch_taken_0x78f698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f698) {
            ctx->pc = 0x78F6A8u;
            goto label_78f6a8;
        }
    }
    ctx->pc = 0x78F6A0u;
label_78f6a0:
    // 0x78f6a0: 0x40f809  jalr        $v0
label_78f6a4:
    if (ctx->pc == 0x78F6A4u) {
        ctx->pc = 0x78F6A8u;
        goto label_78f6a8;
    }
    ctx->pc = 0x78F6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F6A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F6A0u, 0x78F6A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F6A8u;
label_78f6a8:
    // 0x78f6a8: 0xc1e2ca4  jal         func_78B290
label_78f6ac:
    if (ctx->pc == 0x78F6ACu) {
        ctx->pc = 0x78F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6A8u;
        // 0x78f6ac: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6B0u;
        goto label_78f6b0;
    }
    ctx->pc = 0x78F6A8u;
    SET_GPR_U32(ctx, 31, 0x78F6B0u);
    ctx->pc = 0x78F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6A8u;
    // 0x78f6ac: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B290u, 0x78F6A8u, 0x78F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6B0u;
label_78f6b0:
    // 0x78f6b0: 0x8e221aa8  lw          $v0, 0x1AA8($s1)
    ctx->pc = 0x78f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6824)));
label_78f6b4:
    // 0x78f6b4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_78f6b8:
    if (ctx->pc == 0x78F6B8u) {
        ctx->pc = 0x78F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6B4u;
        // 0x78f6b8: 0x8e82546c  lw          $v0, 0x546C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6BCu;
        goto label_78f6bc;
    }
    ctx->pc = 0x78F6B4u;
    {
        const bool branch_taken_0x78f6b4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6B4u;
        // 0x78f6b8: 0x8e82546c  lw          $v0, 0x546C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f6b4) {
            ctx->pc = 0x78F6C4u;
            goto label_78f6c4;
        }
    }
    ctx->pc = 0x78F6BCu;
label_78f6bc:
    // 0x78f6bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78f6c0:
    // 0x78f6c0: 0xae82546c  sw          $v0, 0x546C($s4)
    ctx->pc = 0x78f6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 21612), GPR_U32(ctx, 2));
label_78f6c4:
    // 0x78f6c4: 0xc1e2c8c  jal         func_78B230
label_78f6c8:
    if (ctx->pc == 0x78F6C8u) {
        ctx->pc = 0x78F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6C4u;
        // 0x78f6c8: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6CCu;
        goto label_78f6cc;
    }
    ctx->pc = 0x78F6C4u;
    SET_GPR_U32(ctx, 31, 0x78F6CCu);
    ctx->pc = 0x78F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6C4u;
    // 0x78f6c8: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B230u, 0x78F6C4u, 0x78F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6CCu;
label_78f6cc:
    // 0x78f6cc: 0x26240800  addiu       $a0, $s1, 0x800
    ctx->pc = 0x78f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
label_78f6d0:
    // 0x78f6d0: 0x26250a40  addiu       $a1, $s1, 0xA40
    ctx->pc = 0x78f6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2624));
label_78f6d4:
    // 0x78f6d4: 0xc1e4b8a  jal         func_792E28
label_78f6d8:
    if (ctx->pc == 0x78F6D8u) {
        ctx->pc = 0x78F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6D4u;
        // 0x78f6d8: 0x24060240  addiu       $a2, $zero, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6DCu;
        goto label_78f6dc;
    }
    ctx->pc = 0x78F6D4u;
    SET_GPR_U32(ctx, 31, 0x78F6DCu);
    ctx->pc = 0x78F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6D4u;
    // 0x78f6d8: 0x24060240  addiu       $a2, $zero, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x78F6D4u, 0x78F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6DCu;
label_78f6dc:
    // 0x78f6dc: 0xc1e3ba6  jal         func_78EE98
label_78f6e0:
    if (ctx->pc == 0x78F6E0u) {
        ctx->pc = 0x78F6E4u;
        goto label_78f6e4;
    }
    ctx->pc = 0x78F6DCu;
    SET_GPR_U32(ctx, 31, 0x78F6E4u);
    ctx->pc = 0x78EE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78EE98u, 0x78F6DCu, 0x78F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6E4u;
label_78f6e4:
    // 0x78f6e4: 0xc1e3926  jal         func_78E498
label_78f6e8:
    if (ctx->pc == 0x78F6E8u) {
        ctx->pc = 0x78F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6E4u;
        // 0x78f6e8: 0x26c47290  addiu       $a0, $s6, 0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 29328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6ECu;
        goto label_78f6ec;
    }
    ctx->pc = 0x78F6E4u;
    SET_GPR_U32(ctx, 31, 0x78F6ECu);
    ctx->pc = 0x78F6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6E4u;
    // 0x78f6e8: 0x26c47290  addiu       $a0, $s6, 0x7290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 29328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E498u, 0x78F6E4u, 0x78F6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6ECu;
label_78f6ec:
    // 0x78f6ec: 0x96221aae  lhu         $v0, 0x1AAE($s1)
    ctx->pc = 0x78f6ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6830)));
label_78f6f0:
    // 0x78f6f0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78f6f4:
    if (ctx->pc == 0x78F6F4u) {
        ctx->pc = 0x78F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6F0u;
        // 0x78f6f4: 0x86251ab0  lh          $a1, 0x1AB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6F8u;
        goto label_78f6f8;
    }
    ctx->pc = 0x78F6F0u;
    {
        const bool branch_taken_0x78f6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f6f0) {
            ctx->pc = 0x78F6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F6F0u;
            // 0x78f6f4: 0x86251ab0  lh          $a1, 0x1AB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F704u;
            goto label_78f704;
        }
    }
    ctx->pc = 0x78F6F8u;
label_78f6f8:
    // 0x78f6f8: 0xc1e397e  jal         func_78E5F8
label_78f6fc:
    if (ctx->pc == 0x78F6FCu) {
        ctx->pc = 0x78F700u;
        goto label_78f700;
    }
    ctx->pc = 0x78F6F8u;
    SET_GPR_U32(ctx, 31, 0x78F700u);
    ctx->pc = 0x78E5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E5F8u, 0x78F6F8u, 0x78F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F700u;
label_78f700:
    // 0x78f700: 0x86251ab0  lh          $a1, 0x1AB0($s1)
    ctx->pc = 0x78f700u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
label_78f704:
    // 0x78f704: 0xc1e62be  jal         func_798AF8
label_78f708:
    if (ctx->pc == 0x78F708u) {
        ctx->pc = 0x78F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F704u;
        // 0x78f708: 0x26241abc  addiu       $a0, $s1, 0x1ABC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6844));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F70Cu;
        goto label_78f70c;
    }
    ctx->pc = 0x78F704u;
    SET_GPR_U32(ctx, 31, 0x78F70Cu);
    ctx->pc = 0x78F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F704u;
    // 0x78f708: 0x26241abc  addiu       $a0, $s1, 0x1ABC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6844));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798AF8u, 0x78F704u, 0x78F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F70Cu;
label_78f70c:
    // 0x78f70c: 0x92020041  lbu         $v0, 0x41($s0)
    ctx->pc = 0x78f70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 65)));
label_78f710:
    // 0x78f710: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x78f710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_78f714:
    // 0x78f714: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_78f718:
    if (ctx->pc == 0x78F718u) {
        ctx->pc = 0x78F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F714u;
        // 0x78f718: 0x8fc27188  lw          $v0, 0x7188($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 29064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F71Cu;
        goto label_78f71c;
    }
    ctx->pc = 0x78F714u;
    {
        const bool branch_taken_0x78f714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F714u;
        // 0x78f718: 0x8fc27188  lw          $v0, 0x7188($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 29064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f714) {
            ctx->pc = 0x78F734u;
            goto label_78f734;
        }
    }
    ctx->pc = 0x78F71Cu;
label_78f71c:
    // 0x78f71c: 0x26241adc  addiu       $a0, $s1, 0x1ADC
    ctx->pc = 0x78f71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6876));
label_78f720:
    // 0x78f720: 0x8e251af4  lw          $a1, 0x1AF4($s1)
    ctx->pc = 0x78f720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6900)));
label_78f724:
    // 0x78f724: 0x40f809  jalr        $v0
label_78f728:
    if (ctx->pc == 0x78F728u) {
        ctx->pc = 0x78F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F724u;
        // 0x78f728: 0x8e261afc  lw          $a2, 0x1AFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6908)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F72Cu;
        goto label_78f72c;
    }
    ctx->pc = 0x78F724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F72Cu);
        ctx->pc = 0x78F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F724u;
        // 0x78f728: 0x8e261afc  lw          $a2, 0x1AFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6908)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F724u, 0x78F72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F72Cu;
label_78f72c:
    // 0x78f72c: 0x1000000b  b           . + 4 + (0xB << 2)
label_78f730:
    if (ctx->pc == 0x78F730u) {
        ctx->pc = 0x78F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F72Cu;
        // 0x78f730: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F734u;
        goto label_78f734;
    }
    ctx->pc = 0x78F72Cu;
    {
        const bool branch_taken_0x78f72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F72Cu;
        // 0x78f730: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f72c) {
            ctx->pc = 0x78F75Cu;
            goto label_78f75c;
        }
    }
    ctx->pc = 0x78F734u;
label_78f734:
    // 0x78f734: 0x9203003f  lbu         $v1, 0x3F($s0)
    ctx->pc = 0x78f734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
label_78f738:
    // 0x78f738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78f738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78f73c:
    // 0x78f73c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_78f740:
    if (ctx->pc == 0x78F740u) {
        ctx->pc = 0x78F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F73Cu;
        // 0x78f740: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F744u;
        goto label_78f744;
    }
    ctx->pc = 0x78F73Cu;
    {
        const bool branch_taken_0x78f73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F73Cu;
        // 0x78f740: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f73c) {
            ctx->pc = 0x78F75Cu;
            goto label_78f75c;
        }
    }
    ctx->pc = 0x78F744u;
label_78f744:
    // 0x78f744: 0x86261ab0  lh          $a2, 0x1AB0($s1)
    ctx->pc = 0x78f744u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
label_78f748:
    // 0x78f748: 0x8e241ac0  lw          $a0, 0x1AC0($s1)
    ctx->pc = 0x78f748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6848)));
label_78f74c:
    // 0x78f74c: 0x8e251abc  lw          $a1, 0x1ABC($s1)
    ctx->pc = 0x78f74cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6844)));
label_78f750:
    // 0x78f750: 0xc1e4b8a  jal         func_792E28
label_78f754:
    if (ctx->pc == 0x78F754u) {
        ctx->pc = 0x78F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F750u;
        // 0x78f754: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F758u;
        goto label_78f758;
    }
    ctx->pc = 0x78F750u;
    SET_GPR_U32(ctx, 31, 0x78F758u);
    ctx->pc = 0x78F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F750u;
    // 0x78f754: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x78F750u, 0x78F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F758u;
label_78f758:
    // 0x78f758: 0x26b05600  addiu       $s0, $s5, 0x5600
    ctx->pc = 0x78f758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
label_78f75c:
    // 0x78f75c: 0x96021aae  lhu         $v0, 0x1AAE($s0)
    ctx->pc = 0x78f75cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6830)));
label_78f760:
    // 0x78f760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_78f764:
    if (ctx->pc == 0x78F764u) {
        ctx->pc = 0x78F768u;
        goto label_78f768;
    }
    ctx->pc = 0x78F760u;
    {
        const bool branch_taken_0x78f760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f760) {
            ctx->pc = 0x78F770u;
            goto label_78f770;
        }
    }
    ctx->pc = 0x78F768u;
label_78f768:
    // 0x78f768: 0xc1e39a8  jal         func_78E6A0
label_78f76c:
    if (ctx->pc == 0x78F76Cu) {
        ctx->pc = 0x78F770u;
        goto label_78f770;
    }
    ctx->pc = 0x78F768u;
    SET_GPR_U32(ctx, 31, 0x78F770u);
    ctx->pc = 0x78E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E6A0u, 0x78F768u, 0x78F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F770u;
label_78f770:
    // 0x78f770: 0xc1e394e  jal         func_78E538
label_78f774:
    if (ctx->pc == 0x78F774u) {
        ctx->pc = 0x78F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F770u;
        // 0x78f774: 0x26447290  addiu       $a0, $s2, 0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F778u;
        goto label_78f778;
    }
    ctx->pc = 0x78F770u;
    SET_GPR_U32(ctx, 31, 0x78F778u);
    ctx->pc = 0x78F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F770u;
    // 0x78f774: 0x26447290  addiu       $a0, $s2, 0x7290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E538u, 0x78F770u, 0x78F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F778u;
label_78f778:
    // 0x78f778: 0xc1e51dc  jal         func_794770
label_78f77c:
    if (ctx->pc == 0x78F77Cu) {
        ctx->pc = 0x78F780u;
        goto label_78f780;
    }
    ctx->pc = 0x78F778u;
    SET_GPR_U32(ctx, 31, 0x78F780u);
    ctx->pc = 0x794770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794770u, 0x78F778u, 0x78F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F780u;
label_78f780:
    // 0x78f780: 0x8e650230  lw          $a1, 0x230($s3)
    ctx->pc = 0x78f780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 560)));
label_78f784:
    // 0x78f784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78f784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78f788:
    // 0x78f788: 0x8e020cb4  lw          $v0, 0xCB4($s0)
    ctx->pc = 0x78f788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3252)));
label_78f78c:
    // 0x78f78c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x78f78cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_78f790:
    // 0x78f790: 0x8e030cb8  lw          $v1, 0xCB8($s0)
    ctx->pc = 0x78f790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3256)));
label_78f794:
    // 0x78f794: 0x8e620230  lw          $v0, 0x230($s3)
    ctx->pc = 0x78f794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 560)));
label_78f798:
    // 0x78f798: 0xc207e88  jal         func_81FA20
label_78f79c:
    if (ctx->pc == 0x78F79Cu) {
        ctx->pc = 0x78F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F798u;
        // 0x78f79c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F7A0u;
        goto label_78f7a0;
    }
    ctx->pc = 0x78F798u;
    SET_GPR_U32(ctx, 31, 0x78F7A0u);
    ctx->pc = 0x78F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F798u;
    // 0x78f79c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x78F798u, 0x78F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F7A0u;
label_78f7a0:
    // 0x78f7a0: 0x26041b00  addiu       $a0, $s0, 0x1B00
    ctx->pc = 0x78f7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6912));
label_78f7a4:
    // 0x78f7a4: 0xc207ed8  jal         func_81FB60
label_78f7a8:
    if (ctx->pc == 0x78F7A8u) {
        ctx->pc = 0x78F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F7A4u;
        // 0x78f7a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F7ACu;
        goto label_78f7ac;
    }
    ctx->pc = 0x78F7A4u;
    SET_GPR_U32(ctx, 31, 0x78F7ACu);
    ctx->pc = 0x78F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F7A4u;
    // 0x78f7a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x78F7A4u, 0x78F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F7ACu;
label_78f7ac:
    // 0x78f7ac: 0x8e62022c  lw          $v0, 0x22C($s3)
    ctx->pc = 0x78f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 556)));
label_78f7b0:
    // 0x78f7b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78f7b4:
    if (ctx->pc == 0x78F7B4u) {
        ctx->pc = 0x78F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F7B0u;
        // 0x78f7b4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F7B8u;
        goto label_78f7b8;
    }
    ctx->pc = 0x78F7B0u;
    {
        const bool branch_taken_0x78f7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f7b0) {
            ctx->pc = 0x78F7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F7B0u;
            // 0x78f7b4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F7C4u;
            goto label_78f7c4;
        }
    }
    ctx->pc = 0x78F7B8u;
label_78f7b8:
    // 0x78f7b8: 0x40f809  jalr        $v0
label_78f7bc:
    if (ctx->pc == 0x78F7BCu) {
        ctx->pc = 0x78F7C0u;
        goto label_78f7c0;
    }
    ctx->pc = 0x78F7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F7C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F7B8u, 0x78F7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F7C0u;
label_78f7c0:
    // 0x78f7c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_78f7c4:
    // 0x78f7c4: 0x8c43b838  lw          $v1, -0x47C8($v0)
    ctx->pc = 0x78f7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948920)));
label_78f7c8:
    // 0x78f7c8: 0x60f809  jalr        $v1
label_78f7cc:
    if (ctx->pc == 0x78F7CCu) {
        ctx->pc = 0x78F7D0u;
        goto label_78f7d0;
    }
    ctx->pc = 0x78F7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78F7D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F7C8u, 0x78F7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F7D0u;
label_78f7d0:
    // 0x78f7d0: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
label_78f7d4:
    if (ctx->pc == 0x78F7D4u) {
        ctx->pc = 0x78F7D8u;
        goto label_fallthrough_0x78f7d0;
    }
    ctx->pc = 0x78F7D0u;
    {
        const bool branch_taken_0x78f7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f7d0) {
            ctx->pc = 0x78F670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f670;
        }
    }
label_fallthrough_0x78f7d0:
    ctx->pc = 0x78F7D8u;
}
