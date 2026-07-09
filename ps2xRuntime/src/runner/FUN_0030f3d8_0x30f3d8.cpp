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

// Function: FUN_0030f3d8
// Address: 0x30f3d8 - 0x30f93c
void FUN_0030f3d8_0x30f3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030f3d8_0x30f3d8");
#endif

    switch (ctx->pc) {
        case 0x30f3d8u: goto label_30f3d8;
        case 0x30f3dcu: goto label_30f3dc;
        case 0x30f3e0u: goto label_30f3e0;
        case 0x30f3e4u: goto label_30f3e4;
        case 0x30f3e8u: goto label_30f3e8;
        case 0x30f3ecu: goto label_30f3ec;
        case 0x30f3f0u: goto label_30f3f0;
        case 0x30f3f4u: goto label_30f3f4;
        case 0x30f3f8u: goto label_30f3f8;
        case 0x30f3fcu: goto label_30f3fc;
        case 0x30f400u: goto label_30f400;
        case 0x30f404u: goto label_30f404;
        case 0x30f408u: goto label_30f408;
        case 0x30f40cu: goto label_30f40c;
        case 0x30f410u: goto label_30f410;
        case 0x30f414u: goto label_30f414;
        case 0x30f418u: goto label_30f418;
        case 0x30f41cu: goto label_30f41c;
        case 0x30f420u: goto label_30f420;
        case 0x30f424u: goto label_30f424;
        case 0x30f428u: goto label_30f428;
        case 0x30f42cu: goto label_30f42c;
        case 0x30f430u: goto label_30f430;
        case 0x30f434u: goto label_30f434;
        case 0x30f438u: goto label_30f438;
        case 0x30f43cu: goto label_30f43c;
        case 0x30f440u: goto label_30f440;
        case 0x30f444u: goto label_30f444;
        case 0x30f448u: goto label_30f448;
        case 0x30f44cu: goto label_30f44c;
        case 0x30f450u: goto label_30f450;
        case 0x30f454u: goto label_30f454;
        case 0x30f458u: goto label_30f458;
        case 0x30f45cu: goto label_30f45c;
        case 0x30f460u: goto label_30f460;
        case 0x30f464u: goto label_30f464;
        case 0x30f468u: goto label_30f468;
        case 0x30f46cu: goto label_30f46c;
        case 0x30f470u: goto label_30f470;
        case 0x30f474u: goto label_30f474;
        case 0x30f478u: goto label_30f478;
        case 0x30f47cu: goto label_30f47c;
        case 0x30f480u: goto label_30f480;
        case 0x30f484u: goto label_30f484;
        case 0x30f488u: goto label_30f488;
        case 0x30f48cu: goto label_30f48c;
        case 0x30f490u: goto label_30f490;
        case 0x30f494u: goto label_30f494;
        case 0x30f498u: goto label_30f498;
        case 0x30f49cu: goto label_30f49c;
        case 0x30f4a0u: goto label_30f4a0;
        case 0x30f4a4u: goto label_30f4a4;
        case 0x30f4a8u: goto label_30f4a8;
        case 0x30f4acu: goto label_30f4ac;
        case 0x30f4b0u: goto label_30f4b0;
        case 0x30f4b4u: goto label_30f4b4;
        case 0x30f4b8u: goto label_30f4b8;
        case 0x30f4bcu: goto label_30f4bc;
        case 0x30f4c0u: goto label_30f4c0;
        case 0x30f4c4u: goto label_30f4c4;
        case 0x30f4c8u: goto label_30f4c8;
        case 0x30f4ccu: goto label_30f4cc;
        case 0x30f4d0u: goto label_30f4d0;
        case 0x30f4d4u: goto label_30f4d4;
        case 0x30f4d8u: goto label_30f4d8;
        case 0x30f4dcu: goto label_30f4dc;
        case 0x30f4e0u: goto label_30f4e0;
        case 0x30f4e4u: goto label_30f4e4;
        case 0x30f4e8u: goto label_30f4e8;
        case 0x30f4ecu: goto label_30f4ec;
        case 0x30f4f0u: goto label_30f4f0;
        case 0x30f4f4u: goto label_30f4f4;
        case 0x30f4f8u: goto label_30f4f8;
        case 0x30f4fcu: goto label_30f4fc;
        case 0x30f500u: goto label_30f500;
        case 0x30f504u: goto label_30f504;
        case 0x30f508u: goto label_30f508;
        case 0x30f50cu: goto label_30f50c;
        case 0x30f510u: goto label_30f510;
        case 0x30f514u: goto label_30f514;
        case 0x30f518u: goto label_30f518;
        case 0x30f51cu: goto label_30f51c;
        case 0x30f520u: goto label_30f520;
        case 0x30f524u: goto label_30f524;
        case 0x30f528u: goto label_30f528;
        case 0x30f52cu: goto label_30f52c;
        case 0x30f530u: goto label_30f530;
        case 0x30f534u: goto label_30f534;
        case 0x30f538u: goto label_30f538;
        case 0x30f53cu: goto label_30f53c;
        case 0x30f540u: goto label_30f540;
        case 0x30f544u: goto label_30f544;
        case 0x30f548u: goto label_30f548;
        case 0x30f54cu: goto label_30f54c;
        case 0x30f550u: goto label_30f550;
        case 0x30f554u: goto label_30f554;
        case 0x30f558u: goto label_30f558;
        case 0x30f55cu: goto label_30f55c;
        case 0x30f560u: goto label_30f560;
        case 0x30f564u: goto label_30f564;
        case 0x30f568u: goto label_30f568;
        case 0x30f56cu: goto label_30f56c;
        case 0x30f570u: goto label_30f570;
        case 0x30f574u: goto label_30f574;
        case 0x30f578u: goto label_30f578;
        case 0x30f57cu: goto label_30f57c;
        case 0x30f580u: goto label_30f580;
        case 0x30f584u: goto label_30f584;
        case 0x30f588u: goto label_30f588;
        case 0x30f58cu: goto label_30f58c;
        case 0x30f590u: goto label_30f590;
        case 0x30f594u: goto label_30f594;
        case 0x30f598u: goto label_30f598;
        case 0x30f59cu: goto label_30f59c;
        case 0x30f5a0u: goto label_30f5a0;
        case 0x30f5a4u: goto label_30f5a4;
        case 0x30f5a8u: goto label_30f5a8;
        case 0x30f5acu: goto label_30f5ac;
        case 0x30f5b0u: goto label_30f5b0;
        case 0x30f5b4u: goto label_30f5b4;
        case 0x30f5b8u: goto label_30f5b8;
        case 0x30f5bcu: goto label_30f5bc;
        case 0x30f5c0u: goto label_30f5c0;
        case 0x30f5c4u: goto label_30f5c4;
        case 0x30f5c8u: goto label_30f5c8;
        case 0x30f5ccu: goto label_30f5cc;
        case 0x30f5d0u: goto label_30f5d0;
        case 0x30f5d4u: goto label_30f5d4;
        case 0x30f5d8u: goto label_30f5d8;
        case 0x30f5dcu: goto label_30f5dc;
        case 0x30f5e0u: goto label_30f5e0;
        case 0x30f5e4u: goto label_30f5e4;
        case 0x30f5e8u: goto label_30f5e8;
        case 0x30f5ecu: goto label_30f5ec;
        case 0x30f5f0u: goto label_30f5f0;
        case 0x30f5f4u: goto label_30f5f4;
        case 0x30f5f8u: goto label_30f5f8;
        case 0x30f5fcu: goto label_30f5fc;
        case 0x30f600u: goto label_30f600;
        case 0x30f604u: goto label_30f604;
        case 0x30f608u: goto label_30f608;
        case 0x30f60cu: goto label_30f60c;
        case 0x30f610u: goto label_30f610;
        case 0x30f614u: goto label_30f614;
        case 0x30f618u: goto label_30f618;
        case 0x30f61cu: goto label_30f61c;
        case 0x30f620u: goto label_30f620;
        case 0x30f624u: goto label_30f624;
        case 0x30f628u: goto label_30f628;
        case 0x30f62cu: goto label_30f62c;
        case 0x30f630u: goto label_30f630;
        case 0x30f634u: goto label_30f634;
        case 0x30f638u: goto label_30f638;
        case 0x30f63cu: goto label_30f63c;
        case 0x30f640u: goto label_30f640;
        case 0x30f644u: goto label_30f644;
        case 0x30f648u: goto label_30f648;
        case 0x30f64cu: goto label_30f64c;
        case 0x30f650u: goto label_30f650;
        case 0x30f654u: goto label_30f654;
        case 0x30f658u: goto label_30f658;
        case 0x30f65cu: goto label_30f65c;
        case 0x30f660u: goto label_30f660;
        case 0x30f664u: goto label_30f664;
        case 0x30f668u: goto label_30f668;
        case 0x30f66cu: goto label_30f66c;
        case 0x30f670u: goto label_30f670;
        case 0x30f674u: goto label_30f674;
        case 0x30f678u: goto label_30f678;
        case 0x30f67cu: goto label_30f67c;
        case 0x30f680u: goto label_30f680;
        case 0x30f684u: goto label_30f684;
        case 0x30f688u: goto label_30f688;
        case 0x30f68cu: goto label_30f68c;
        case 0x30f690u: goto label_30f690;
        case 0x30f694u: goto label_30f694;
        case 0x30f698u: goto label_30f698;
        case 0x30f69cu: goto label_30f69c;
        case 0x30f6a0u: goto label_30f6a0;
        case 0x30f6a4u: goto label_30f6a4;
        case 0x30f6a8u: goto label_30f6a8;
        case 0x30f6acu: goto label_30f6ac;
        case 0x30f6b0u: goto label_30f6b0;
        case 0x30f6b4u: goto label_30f6b4;
        case 0x30f6b8u: goto label_30f6b8;
        case 0x30f6bcu: goto label_30f6bc;
        case 0x30f6c0u: goto label_30f6c0;
        case 0x30f6c4u: goto label_30f6c4;
        case 0x30f6c8u: goto label_30f6c8;
        case 0x30f6ccu: goto label_30f6cc;
        case 0x30f6d0u: goto label_30f6d0;
        case 0x30f6d4u: goto label_30f6d4;
        case 0x30f6d8u: goto label_30f6d8;
        case 0x30f6dcu: goto label_30f6dc;
        case 0x30f6e0u: goto label_30f6e0;
        case 0x30f6e4u: goto label_30f6e4;
        case 0x30f6e8u: goto label_30f6e8;
        case 0x30f6ecu: goto label_30f6ec;
        case 0x30f6f0u: goto label_30f6f0;
        case 0x30f6f4u: goto label_30f6f4;
        case 0x30f6f8u: goto label_30f6f8;
        case 0x30f6fcu: goto label_30f6fc;
        case 0x30f700u: goto label_30f700;
        case 0x30f704u: goto label_30f704;
        case 0x30f708u: goto label_30f708;
        case 0x30f70cu: goto label_30f70c;
        case 0x30f710u: goto label_30f710;
        case 0x30f714u: goto label_30f714;
        case 0x30f718u: goto label_30f718;
        case 0x30f71cu: goto label_30f71c;
        case 0x30f720u: goto label_30f720;
        case 0x30f724u: goto label_30f724;
        case 0x30f728u: goto label_30f728;
        case 0x30f72cu: goto label_30f72c;
        case 0x30f730u: goto label_30f730;
        case 0x30f734u: goto label_30f734;
        case 0x30f738u: goto label_30f738;
        case 0x30f73cu: goto label_30f73c;
        case 0x30f740u: goto label_30f740;
        case 0x30f744u: goto label_30f744;
        case 0x30f748u: goto label_30f748;
        case 0x30f74cu: goto label_30f74c;
        case 0x30f750u: goto label_30f750;
        case 0x30f754u: goto label_30f754;
        case 0x30f758u: goto label_30f758;
        case 0x30f75cu: goto label_30f75c;
        case 0x30f760u: goto label_30f760;
        case 0x30f764u: goto label_30f764;
        case 0x30f768u: goto label_30f768;
        case 0x30f76cu: goto label_30f76c;
        case 0x30f770u: goto label_30f770;
        case 0x30f774u: goto label_30f774;
        case 0x30f778u: goto label_30f778;
        case 0x30f77cu: goto label_30f77c;
        case 0x30f780u: goto label_30f780;
        case 0x30f784u: goto label_30f784;
        case 0x30f788u: goto label_30f788;
        case 0x30f78cu: goto label_30f78c;
        case 0x30f790u: goto label_30f790;
        case 0x30f794u: goto label_30f794;
        case 0x30f798u: goto label_30f798;
        case 0x30f79cu: goto label_30f79c;
        case 0x30f7a0u: goto label_30f7a0;
        case 0x30f7a4u: goto label_30f7a4;
        case 0x30f7a8u: goto label_30f7a8;
        case 0x30f7acu: goto label_30f7ac;
        case 0x30f7b0u: goto label_30f7b0;
        case 0x30f7b4u: goto label_30f7b4;
        case 0x30f7b8u: goto label_30f7b8;
        case 0x30f7bcu: goto label_30f7bc;
        case 0x30f7c0u: goto label_30f7c0;
        case 0x30f7c4u: goto label_30f7c4;
        case 0x30f7c8u: goto label_30f7c8;
        case 0x30f7ccu: goto label_30f7cc;
        case 0x30f7d0u: goto label_30f7d0;
        case 0x30f7d4u: goto label_30f7d4;
        case 0x30f7d8u: goto label_30f7d8;
        case 0x30f7dcu: goto label_30f7dc;
        case 0x30f7e0u: goto label_30f7e0;
        case 0x30f7e4u: goto label_30f7e4;
        case 0x30f7e8u: goto label_30f7e8;
        case 0x30f7ecu: goto label_30f7ec;
        case 0x30f7f0u: goto label_30f7f0;
        case 0x30f7f4u: goto label_30f7f4;
        case 0x30f7f8u: goto label_30f7f8;
        case 0x30f7fcu: goto label_30f7fc;
        case 0x30f800u: goto label_30f800;
        case 0x30f804u: goto label_30f804;
        case 0x30f808u: goto label_30f808;
        case 0x30f80cu: goto label_30f80c;
        case 0x30f810u: goto label_30f810;
        case 0x30f814u: goto label_30f814;
        case 0x30f818u: goto label_30f818;
        case 0x30f81cu: goto label_30f81c;
        case 0x30f820u: goto label_30f820;
        case 0x30f824u: goto label_30f824;
        case 0x30f828u: goto label_30f828;
        case 0x30f82cu: goto label_30f82c;
        case 0x30f830u: goto label_30f830;
        case 0x30f834u: goto label_30f834;
        case 0x30f838u: goto label_30f838;
        case 0x30f83cu: goto label_30f83c;
        case 0x30f840u: goto label_30f840;
        case 0x30f844u: goto label_30f844;
        case 0x30f848u: goto label_30f848;
        case 0x30f84cu: goto label_30f84c;
        case 0x30f850u: goto label_30f850;
        case 0x30f854u: goto label_30f854;
        case 0x30f858u: goto label_30f858;
        case 0x30f85cu: goto label_30f85c;
        case 0x30f860u: goto label_30f860;
        case 0x30f864u: goto label_30f864;
        case 0x30f868u: goto label_30f868;
        case 0x30f86cu: goto label_30f86c;
        case 0x30f870u: goto label_30f870;
        case 0x30f874u: goto label_30f874;
        case 0x30f878u: goto label_30f878;
        case 0x30f87cu: goto label_30f87c;
        case 0x30f880u: goto label_30f880;
        case 0x30f884u: goto label_30f884;
        case 0x30f888u: goto label_30f888;
        case 0x30f88cu: goto label_30f88c;
        case 0x30f890u: goto label_30f890;
        case 0x30f894u: goto label_30f894;
        case 0x30f898u: goto label_30f898;
        case 0x30f89cu: goto label_30f89c;
        case 0x30f8a0u: goto label_30f8a0;
        case 0x30f8a4u: goto label_30f8a4;
        case 0x30f8a8u: goto label_30f8a8;
        case 0x30f8acu: goto label_30f8ac;
        case 0x30f8b0u: goto label_30f8b0;
        case 0x30f8b4u: goto label_30f8b4;
        case 0x30f8b8u: goto label_30f8b8;
        case 0x30f8bcu: goto label_30f8bc;
        case 0x30f8c0u: goto label_30f8c0;
        case 0x30f8c4u: goto label_30f8c4;
        case 0x30f8c8u: goto label_30f8c8;
        case 0x30f8ccu: goto label_30f8cc;
        case 0x30f8d0u: goto label_30f8d0;
        case 0x30f8d4u: goto label_30f8d4;
        case 0x30f8d8u: goto label_30f8d8;
        case 0x30f8dcu: goto label_30f8dc;
        case 0x30f8e0u: goto label_30f8e0;
        case 0x30f8e4u: goto label_30f8e4;
        case 0x30f8e8u: goto label_30f8e8;
        case 0x30f8ecu: goto label_30f8ec;
        case 0x30f8f0u: goto label_30f8f0;
        case 0x30f8f4u: goto label_30f8f4;
        case 0x30f8f8u: goto label_30f8f8;
        case 0x30f8fcu: goto label_30f8fc;
        case 0x30f900u: goto label_30f900;
        case 0x30f904u: goto label_30f904;
        case 0x30f908u: goto label_30f908;
        case 0x30f90cu: goto label_30f90c;
        case 0x30f910u: goto label_30f910;
        case 0x30f914u: goto label_30f914;
        case 0x30f918u: goto label_30f918;
        case 0x30f91cu: goto label_30f91c;
        case 0x30f920u: goto label_30f920;
        case 0x30f924u: goto label_30f924;
        case 0x30f928u: goto label_30f928;
        case 0x30f92cu: goto label_30f92c;
        case 0x30f930u: goto label_30f930;
        case 0x30f934u: goto label_30f934;
        case 0x30f938u: goto label_30f938;
        default: break;
    }

    ctx->pc = 0x30f3d8u;

label_30f3d8:
    // 0x30f3d8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x30f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_30f3dc:
    // 0x30f3dc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x30f3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_30f3e0:
    // 0x30f3e0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x30f3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_30f3e4:
    // 0x30f3e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30f3e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_30f3e8:
    // 0x30f3e8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x30f3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_30f3ec:
    // 0x30f3ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30f3ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30f3f0:
    // 0x30f3f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x30f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_30f3f4:
    // 0x30f3f4: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x30f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_30f3f8:
    // 0x30f3f8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x30f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_30f3fc:
    // 0x30f3fc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x30f3fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_30f400:
    // 0x30f400: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x30f400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_30f404:
    // 0x30f404: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x30f404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_30f408:
    // 0x30f408: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x30f408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_30f40c:
    // 0x30f40c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x30f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_30f410:
    // 0x30f410: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x30f410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_30f414:
    // 0x30f414: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
label_30f418:
    if (ctx->pc == 0x30F418u) {
        ctx->pc = 0x30F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F414u;
        // 0x30f418: 0xae80001c  sw          $zero, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F41Cu;
        goto label_30f41c;
    }
    ctx->pc = 0x30F414u;
    {
        const bool branch_taken_0x30f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F414u;
        // 0x30f418: 0xae80001c  sw          $zero, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f414) {
            ctx->pc = 0x30F4C8u;
            goto label_30f4c8;
        }
    }
    ctx->pc = 0x30F41Cu;
label_30f41c:
    // 0x30f41c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30f41cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30f420:
    // 0x30f420: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30f420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30f424:
    // 0x30f424: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30f428:
    if (ctx->pc == 0x30F428u) {
        ctx->pc = 0x30F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F424u;
        // 0x30f428: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F42Cu;
        goto label_30f42c;
    }
    ctx->pc = 0x30F424u;
    {
        const bool branch_taken_0x30f424 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F424u;
        // 0x30f428: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f424) {
            ctx->pc = 0x30F490u;
            goto label_30f490;
        }
    }
    ctx->pc = 0x30F42Cu;
label_30f42c:
    // 0x30f42c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30f42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f430:
    // 0x30f430: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30f430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30f434:
    // 0x30f434: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f438:
    // 0x30f438: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30f438u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f43c:
    // 0x30f43c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f440:
    // 0x30f440: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30f440u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30f444:
    // 0x30f444: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30f444u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30f448:
    // 0x30f448: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30f448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30f44c:
    // 0x30f44c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30f450:
    // 0x30f450: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f454:
    // 0x30f454: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f458:
    if (ctx->pc == 0x30F458u) {
        ctx->pc = 0x30F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F454u;
        // 0x30f458: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F45Cu;
        goto label_30f45c;
    }
    ctx->pc = 0x30F454u;
    {
        const bool branch_taken_0x30f454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f454) {
            ctx->pc = 0x30F458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F454u;
            // 0x30f458: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F470u;
            goto label_30f470;
        }
    }
    ctx->pc = 0x30F45Cu;
label_30f45c:
    // 0x30f45c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f460:
    // 0x30f460: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f464:
    // 0x30f464: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f468:
    // 0x30f468: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f46c:
    if (ctx->pc == 0x30F46Cu) {
        ctx->pc = 0x30F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F468u;
        // 0x30f46c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F470u;
        goto label_30f470;
    }
    ctx->pc = 0x30F468u;
    {
        const bool branch_taken_0x30f468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F468u;
        // 0x30f46c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f468) {
            ctx->pc = 0x30F484u;
            goto label_30f484;
        }
    }
    ctx->pc = 0x30F470u;
label_30f470:
    // 0x30f470: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f474:
    // 0x30f474: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f478:
    // 0x30f478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f47c:
    // 0x30f47c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30f480:
    // 0x30f480: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30f480u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30f484:
    // 0x30f484: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30f484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30f488:
    // 0x30f488: 0x10000120  b           . + 4 + (0x120 << 2)
label_30f48c:
    if (ctx->pc == 0x30F48Cu) {
        ctx->pc = 0x30F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F488u;
        // 0x30f48c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F490u;
        goto label_30f490;
    }
    ctx->pc = 0x30F488u;
    {
        const bool branch_taken_0x30f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F488u;
        // 0x30f48c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f488) {
            ctx->pc = 0x30F90Cu;
            goto label_30f90c;
        }
    }
    ctx->pc = 0x30F490u;
label_30f490:
    // 0x30f490: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30f490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30f494:
    // 0x30f494: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30f494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30f498:
    // 0x30f498: 0x40f809  jalr        $v0
label_30f49c:
    if (ctx->pc == 0x30F49Cu) {
        ctx->pc = 0x30F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F498u;
        // 0x30f49c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F4A0u;
        goto label_30f4a0;
    }
    ctx->pc = 0x30F498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F4A0u);
        ctx->pc = 0x30F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F498u;
        // 0x30f49c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F498u, 0x30F4A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F4A0u;
label_30f4a0:
    // 0x30f4a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f4a4:
    // 0x30f4a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f4a8:
    // 0x30f4a8: 0xc0ca318  jal         func_328C60
label_30f4ac:
    if (ctx->pc == 0x30F4ACu) {
        ctx->pc = 0x30F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F4A8u;
        // 0x30f4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F4B0u;
        goto label_30f4b0;
    }
    ctx->pc = 0x30F4A8u;
    SET_GPR_U32(ctx, 31, 0x30F4B0u);
    ctx->pc = 0x30F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F4A8u;
    // 0x30f4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F4A8u, 0x30F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F4B0u;
label_30f4b0:
    // 0x30f4b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f4b4:
    // 0x30f4b4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30f4b8:
    // 0x30f4b8: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f4bc:
    // 0x30f4bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30f4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f4c0:
    // 0x30f4c0: 0x10000112  b           . + 4 + (0x112 << 2)
label_30f4c4:
    if (ctx->pc == 0x30F4C4u) {
        ctx->pc = 0x30F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F4C0u;
        // 0x30f4c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F4C8u;
        goto label_30f4c8;
    }
    ctx->pc = 0x30F4C0u;
    {
        const bool branch_taken_0x30f4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F4C0u;
        // 0x30f4c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f4c0) {
            ctx->pc = 0x30F90Cu;
            goto label_30f90c;
        }
    }
    ctx->pc = 0x30F4C8u;
label_30f4c8:
    // 0x30f4c8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30f4cc:
    // 0x30f4cc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30f4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30f4d0:
    // 0x30f4d0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30f4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30f4d4:
    // 0x30f4d4: 0x24533148  addiu       $s3, $v0, 0x3148
    ctx->pc = 0x30f4d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30f4d8:
    // 0x30f4d8: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x30f4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_30f4dc:
    // 0x30f4dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x30f4dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f4e0:
    // 0x30f4e0: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f4e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f4e4:
    // 0x30f4e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30f4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30f4e8:
    // 0x30f4e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30f4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30f4ec:
    // 0x30f4ec: 0x26122cc8  addiu       $s2, $s0, 0x2CC8
    ctx->pc = 0x30f4ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_30f4f0:
    // 0x30f4f0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x30f4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30f4f4:
    // 0x30f4f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f4f8:
    // 0x30f4f8: 0xa6022cc8  sh          $v0, 0x2CC8($s0)
    ctx->pc = 0x30f4f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
label_30f4fc:
    // 0x30f4fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30f4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30f500:
    // 0x30f500: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x30f500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_30f504:
    // 0x30f504: 0xc0c5c68  jal         func_3171A0
label_30f508:
    if (ctx->pc == 0x30F508u) {
        ctx->pc = 0x30F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F504u;
        // 0x30f508: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F50Cu;
        goto label_30f50c;
    }
    ctx->pc = 0x30F504u;
    SET_GPR_U32(ctx, 31, 0x30F50Cu);
    ctx->pc = 0x30F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F504u;
    // 0x30f508: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F504u, 0x30F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F50Cu;
label_30f50c:
    // 0x30f50c: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f50cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f510:
    // 0x30f510: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x30f510u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_30f514:
    // 0x30f514: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x30f514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_30f518:
    // 0x30f518: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x30f518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f51c:
    // 0x30f51c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_30f520:
    if (ctx->pc == 0x30F520u) {
        ctx->pc = 0x30F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F51Cu;
        // 0x30f520: 0xa6042cc8  sh          $a0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F524u;
        goto label_30f524;
    }
    ctx->pc = 0x30F51Cu;
    {
        const bool branch_taken_0x30f51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F51Cu;
        // 0x30f520: 0xa6042cc8  sh          $a0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f51c) {
            ctx->pc = 0x30F53Cu;
            goto label_30f53c;
        }
    }
    ctx->pc = 0x30F524u;
label_30f524:
    // 0x30f524: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x30f524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
label_30f528:
    // 0x30f528: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x30f528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_30f52c:
    // 0x30f52c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f530:
    // 0x30f530: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f534:
    // 0x30f534: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f538:
    // 0x30f538: 0x8c5efffc  lw          $fp, -0x4($v0)
    ctx->pc = 0x30f538u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_30f53c:
    // 0x30f53c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x30f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f540:
    // 0x30f540: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x30f540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_30f544:
    // 0x30f544: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x30f544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_30f548:
    // 0x30f548: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_30f54c:
    if (ctx->pc == 0x30F54Cu) {
        ctx->pc = 0x30F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F548u;
        // 0x30f54c: 0xa6032cc8  sh          $v1, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F550u;
        goto label_30f550;
    }
    ctx->pc = 0x30F548u;
    {
        const bool branch_taken_0x30f548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F548u;
        // 0x30f54c: 0xa6032cc8  sh          $v1, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f548) {
            ctx->pc = 0x30F570u;
            goto label_30f570;
        }
    }
    ctx->pc = 0x30F550u;
label_30f550:
    // 0x30f550: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x30f550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
label_30f554:
    // 0x30f554: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x30f554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_30f558:
    // 0x30f558: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x30f558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_30f55c:
    // 0x30f55c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x30f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_30f560:
    // 0x30f560: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f564:
    // 0x30f564: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f568:
    // 0x30f568: 0xc0c5c68  jal         func_3171A0
label_30f56c:
    if (ctx->pc == 0x30F56Cu) {
        ctx->pc = 0x30F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F568u;
        // 0x30f56c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F570u;
        goto label_30f570;
    }
    ctx->pc = 0x30F568u;
    SET_GPR_U32(ctx, 31, 0x30F570u);
    ctx->pc = 0x30F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F568u;
    // 0x30f56c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F568u, 0x30F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F570u;
label_30f570:
    // 0x30f570: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30f570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_30f574:
    // 0x30f574: 0xc0c658a  jal         func_319628
label_30f578:
    if (ctx->pc == 0x30F578u) {
        ctx->pc = 0x30F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F574u;
        // 0x30f578: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F57Cu;
        goto label_30f57c;
    }
    ctx->pc = 0x30F574u;
    SET_GPR_U32(ctx, 31, 0x30F57Cu);
    ctx->pc = 0x30F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F574u;
    // 0x30f578: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x30F574u, 0x30F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F57Cu;
label_30f57c:
    // 0x30f57c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30f580:
    // 0x30f580: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f584:
    // 0x30f584: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x30f584u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f588:
    // 0x30f588: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x30f588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f58c:
    // 0x30f58c: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x30f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_30f590:
    // 0x30f590: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x30f590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f594:
    // 0x30f594: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x30f594u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f598:
    // 0x30f598: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x30f598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_30f59c:
    // 0x30f59c: 0x8c490044  lw          $t1, 0x44($v0)
    ctx->pc = 0x30f59cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_30f5a0:
    // 0x30f5a0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x30f5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f5a4:
    // 0x30f5a4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x30f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_30f5a8:
    // 0x30f5a8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x30f5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_30f5ac:
    // 0x30f5ac: 0x120f809  jalr        $t1
label_30f5b0:
    if (ctx->pc == 0x30F5B0u) {
        ctx->pc = 0x30F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5ACu;
        // 0x30f5b0: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5B4u;
        goto label_30f5b4;
    }
    ctx->pc = 0x30F5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x30F5B4u);
        ctx->pc = 0x30F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5ACu;
        // 0x30f5b0: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F5ACu, 0x30F5B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F5B4u;
label_30f5b4:
    // 0x30f5b4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x30f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_30f5b8:
    // 0x30f5b8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x30f5b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_30f5bc:
    // 0x30f5bc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x30f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_30f5c0:
    // 0x30f5c0: 0x40f809  jalr        $v0
label_30f5c4:
    if (ctx->pc == 0x30F5C4u) {
        ctx->pc = 0x30F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5C0u;
        // 0x30f5c4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5C8u;
        goto label_30f5c8;
    }
    ctx->pc = 0x30F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F5C8u);
        ctx->pc = 0x30F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5C0u;
        // 0x30f5c4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F5C0u, 0x30F5C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F5C8u;
label_30f5c8:
    // 0x30f5c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30f5c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f5cc:
    // 0x30f5cc: 0x16200058  bnez        $s1, . + 4 + (0x58 << 2)
label_30f5d0:
    if (ctx->pc == 0x30F5D0u) {
        ctx->pc = 0x30F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5CCu;
        // 0x30f5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5D4u;
        goto label_30f5d4;
    }
    ctx->pc = 0x30F5CCu;
    {
        const bool branch_taken_0x30f5cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5CCu;
        // 0x30f5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f5cc) {
            ctx->pc = 0x30F730u;
            goto label_30f730;
        }
    }
    ctx->pc = 0x30F5D4u;
label_30f5d4:
    // 0x30f5d4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30f5d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30f5d8:
    // 0x30f5d8: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30f5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30f5dc:
    // 0x30f5dc: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30f5e0:
    if (ctx->pc == 0x30F5E0u) {
        ctx->pc = 0x30F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5DCu;
        // 0x30f5e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5E4u;
        goto label_30f5e4;
    }
    ctx->pc = 0x30F5DCu;
    {
        const bool branch_taken_0x30f5dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5DCu;
        // 0x30f5e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f5dc) {
            ctx->pc = 0x30F648u;
            goto label_30f648;
        }
    }
    ctx->pc = 0x30F5E4u;
label_30f5e4:
    // 0x30f5e4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f5e8:
    // 0x30f5e8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30f5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30f5ec:
    // 0x30f5ec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f5f0:
    // 0x30f5f0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30f5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f5f4:
    // 0x30f5f4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f5f8:
    // 0x30f5f8: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30f5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30f5fc:
    // 0x30f5fc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30f5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30f600:
    // 0x30f600: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30f600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30f604:
    // 0x30f604: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30f604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30f608:
    // 0x30f608: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f60c:
    // 0x30f60c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f610:
    if (ctx->pc == 0x30F610u) {
        ctx->pc = 0x30F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F60Cu;
        // 0x30f610: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F614u;
        goto label_30f614;
    }
    ctx->pc = 0x30F60Cu;
    {
        const bool branch_taken_0x30f60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f60c) {
            ctx->pc = 0x30F610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F60Cu;
            // 0x30f610: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F628u;
            goto label_30f628;
        }
    }
    ctx->pc = 0x30F614u;
label_30f614:
    // 0x30f614: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f618:
    // 0x30f618: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f61c:
    // 0x30f61c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f620:
    // 0x30f620: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f624:
    if (ctx->pc == 0x30F624u) {
        ctx->pc = 0x30F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F620u;
        // 0x30f624: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F628u;
        goto label_30f628;
    }
    ctx->pc = 0x30F620u;
    {
        const bool branch_taken_0x30f620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F620u;
        // 0x30f624: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f620) {
            ctx->pc = 0x30F63Cu;
            goto label_30f63c;
        }
    }
    ctx->pc = 0x30F628u;
label_30f628:
    // 0x30f628: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f62c:
    // 0x30f62c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f630:
    // 0x30f630: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f634:
    // 0x30f634: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30f634u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30f638:
    // 0x30f638: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30f638u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30f63c:
    // 0x30f63c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30f63cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30f640:
    // 0x30f640: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f644:
    if (ctx->pc == 0x30F644u) {
        ctx->pc = 0x30F644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F640u;
        // 0x30f644: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F648u;
        goto label_30f648;
    }
    ctx->pc = 0x30F640u;
    {
        const bool branch_taken_0x30f640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F640u;
        // 0x30f644: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f640) {
            ctx->pc = 0x30F678u;
            goto label_30f678;
        }
    }
    ctx->pc = 0x30F648u;
label_30f648:
    // 0x30f648: 0x8ee23058  lw          $v0, 0x3058($s7)
    ctx->pc = 0x30f648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12376)));
label_30f64c:
    // 0x30f64c: 0x40f809  jalr        $v0
label_30f650:
    if (ctx->pc == 0x30F650u) {
        ctx->pc = 0x30F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F64Cu;
        // 0x30f650: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F654u;
        goto label_30f654;
    }
    ctx->pc = 0x30F64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F654u);
        ctx->pc = 0x30F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F64Cu;
        // 0x30f650: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F64Cu, 0x30F654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F654u;
label_30f654:
    // 0x30f654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f658:
    // 0x30f658: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f65c:
    // 0x30f65c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f660:
    // 0x30f660: 0xc0ca318  jal         func_328C60
label_30f664:
    if (ctx->pc == 0x30F664u) {
        ctx->pc = 0x30F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F660u;
        // 0x30f664: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F668u;
        goto label_30f668;
    }
    ctx->pc = 0x30F660u;
    SET_GPR_U32(ctx, 31, 0x30F668u);
    ctx->pc = 0x30F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F660u;
    // 0x30f664: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F660u, 0x30F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F668u;
label_30f668:
    // 0x30f668: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f66c:
    // 0x30f66c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30f66cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30f670:
    // 0x30f670: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f674:
    // 0x30f674: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f678:
    // 0x30f678: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x30f678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f67c:
    // 0x30f67c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f67cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f680:
    // 0x30f680: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f684:
    // 0x30f684: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f688:
    // 0x30f688: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f68c:
    if (ctx->pc == 0x30F68Cu) {
        ctx->pc = 0x30F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F688u;
        // 0x30f68c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F690u;
        goto label_30f690;
    }
    ctx->pc = 0x30F688u;
    {
        const bool branch_taken_0x30f688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F688u;
        // 0x30f68c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f688) {
            ctx->pc = 0x30F6A4u;
            goto label_30f6a4;
        }
    }
    ctx->pc = 0x30F690u;
label_30f690:
    // 0x30f690: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f694:
    // 0x30f694: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f698:
    // 0x30f698: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f69c:
    // 0x30f69c: 0xa0f809  jalr        $a1
label_30f6a0:
    if (ctx->pc == 0x30F6A0u) {
        ctx->pc = 0x30F6A4u;
        goto label_30f6a4;
    }
    ctx->pc = 0x30F69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F6A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F69Cu, 0x30F6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F6A4u;
label_30f6a4:
    // 0x30f6a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f6a8:
    // 0x30f6a8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f6a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f6ac:
    // 0x30f6ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f6b0:
    // 0x30f6b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f6b4:
    // 0x30f6b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f6b8:
    if (ctx->pc == 0x30F6B8u) {
        ctx->pc = 0x30F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6B4u;
        // 0x30f6b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F6BCu;
        goto label_30f6bc;
    }
    ctx->pc = 0x30F6B4u;
    {
        const bool branch_taken_0x30f6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6B4u;
        // 0x30f6b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f6b4) {
            ctx->pc = 0x30F6D0u;
            goto label_30f6d0;
        }
    }
    ctx->pc = 0x30F6BCu;
label_30f6bc:
    // 0x30f6bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f6c0:
    // 0x30f6c0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f6c4:
    // 0x30f6c4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f6c8:
    // 0x30f6c8: 0xa0f809  jalr        $a1
label_30f6cc:
    if (ctx->pc == 0x30F6CCu) {
        ctx->pc = 0x30F6D0u;
        goto label_30f6d0;
    }
    ctx->pc = 0x30F6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F6D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F6C8u, 0x30F6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F6D0u;
label_30f6d0:
    // 0x30f6d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30f6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f6d4:
    // 0x30f6d4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f6d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f6d8:
    // 0x30f6d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f6dc:
    // 0x30f6dc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f6e0:
    // 0x30f6e0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f6e4:
    if (ctx->pc == 0x30F6E4u) {
        ctx->pc = 0x30F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6E0u;
        // 0x30f6e4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F6E8u;
        goto label_30f6e8;
    }
    ctx->pc = 0x30F6E0u;
    {
        const bool branch_taken_0x30f6e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6E0u;
        // 0x30f6e4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f6e0) {
            ctx->pc = 0x30F6FCu;
            goto label_30f6fc;
        }
    }
    ctx->pc = 0x30F6E8u;
label_30f6e8:
    // 0x30f6e8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f6ec:
    // 0x30f6ec: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f6f0:
    // 0x30f6f0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f6f4:
    // 0x30f6f4: 0xa0f809  jalr        $a1
label_30f6f8:
    if (ctx->pc == 0x30F6F8u) {
        ctx->pc = 0x30F6FCu;
        goto label_30f6fc;
    }
    ctx->pc = 0x30F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F6FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F6F4u, 0x30F6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F6FCu;
label_30f6fc:
    // 0x30f6fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f700:
    // 0x30f700: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f704:
    // 0x30f704: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f708:
    // 0x30f708: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f70c:
    // 0x30f70c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f710:
    if (ctx->pc == 0x30F710u) {
        ctx->pc = 0x30F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F70Cu;
        // 0x30f710: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F714u;
        goto label_30f714;
    }
    ctx->pc = 0x30F70Cu;
    {
        const bool branch_taken_0x30f70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F70Cu;
        // 0x30f710: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f70c) {
            ctx->pc = 0x30F728u;
            goto label_30f728;
        }
    }
    ctx->pc = 0x30F714u;
label_30f714:
    // 0x30f714: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f718:
    // 0x30f718: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f71c:
    // 0x30f71c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f720:
    // 0x30f720: 0xa0f809  jalr        $a1
label_30f724:
    if (ctx->pc == 0x30F724u) {
        ctx->pc = 0x30F728u;
        goto label_30f728;
    }
    ctx->pc = 0x30F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F728u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F720u, 0x30F728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F728u;
label_30f728:
    // 0x30f728: 0x10000078  b           . + 4 + (0x78 << 2)
label_30f72c:
    if (ctx->pc == 0x30F72Cu) {
        ctx->pc = 0x30F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F728u;
        // 0x30f72c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F730u;
        goto label_30f730;
    }
    ctx->pc = 0x30F728u;
    {
        const bool branch_taken_0x30f728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F728u;
        // 0x30f72c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f728) {
            ctx->pc = 0x30F90Cu;
            goto label_30f90c;
        }
    }
    ctx->pc = 0x30F730u;
label_30f730:
    // 0x30f730: 0xc0c4656  jal         func_311958
label_30f734:
    if (ctx->pc == 0x30F734u) {
        ctx->pc = 0x30F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F730u;
        // 0x30f734: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F738u;
        goto label_30f738;
    }
    ctx->pc = 0x30F730u;
    SET_GPR_U32(ctx, 31, 0x30F738u);
    ctx->pc = 0x30F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F730u;
    // 0x30f734: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x30F730u, 0x30F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F738u;
label_30f738:
    // 0x30f738: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f73c:
    // 0x30f73c: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
label_30f740:
    if (ctx->pc == 0x30F740u) {
        ctx->pc = 0x30F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F73Cu;
        // 0x30f740: 0x26a43148  addiu       $a0, $s5, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F744u;
        goto label_30f744;
    }
    ctx->pc = 0x30F73Cu;
    {
        const bool branch_taken_0x30f73c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f73c) {
            ctx->pc = 0x30F740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F73Cu;
            // 0x30f740: 0x26a43148  addiu       $a0, $s5, 0x3148 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F79Cu;
            goto label_30f79c;
        }
    }
    ctx->pc = 0x30F744u;
label_30f744:
    // 0x30f744: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x30f744u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_30f748:
    // 0x30f748: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x30f748u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_30f74c:
    // 0x30f74c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f750:
    // 0x30f750: 0x2665a020  addiu       $a1, $s3, -0x5FE0
    ctx->pc = 0x30f750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942752));
label_30f754:
    // 0x30f754: 0xc1eb932  jal         func_7AE4C8
label_30f758:
    if (ctx->pc == 0x30F758u) {
        ctx->pc = 0x30F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F754u;
        // 0x30f758: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F75Cu;
        goto label_30f75c;
    }
    ctx->pc = 0x30F754u;
    SET_GPR_U32(ctx, 31, 0x30F75Cu);
    ctx->pc = 0x30F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F754u;
    // 0x30f758: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30F754u, 0x30F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F75Cu;
label_30f75c:
    // 0x30f75c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_30f760:
    if (ctx->pc == 0x30F760u) {
        ctx->pc = 0x30F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F75Cu;
        // 0x30f760: 0x2645a030  addiu       $a1, $s2, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F764u;
        goto label_30f764;
    }
    ctx->pc = 0x30F75Cu;
    {
        const bool branch_taken_0x30f75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F75Cu;
        // 0x30f760: 0x2645a030  addiu       $a1, $s2, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f75c) {
            ctx->pc = 0x30F780u;
            goto label_30f780;
        }
    }
    ctx->pc = 0x30F764u;
label_30f764:
    // 0x30f764: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f768:
    // 0x30f768: 0xc1eb932  jal         func_7AE4C8
label_30f76c:
    if (ctx->pc == 0x30F76Cu) {
        ctx->pc = 0x30F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F768u;
        // 0x30f76c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F770u;
        goto label_30f770;
    }
    ctx->pc = 0x30F768u;
    SET_GPR_U32(ctx, 31, 0x30F770u);
    ctx->pc = 0x30F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F768u;
    // 0x30f76c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30F768u, 0x30F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F770u;
label_30f770:
    // 0x30f770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_30f774:
    if (ctx->pc == 0x30F774u) {
        ctx->pc = 0x30F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F770u;
        // 0x30f774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F778u;
        goto label_30f778;
    }
    ctx->pc = 0x30F770u;
    {
        const bool branch_taken_0x30f770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F770u;
        // 0x30f774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f770) {
            ctx->pc = 0x30F780u;
            goto label_30f780;
        }
    }
    ctx->pc = 0x30F778u;
label_30f778:
    // 0x30f778: 0xc0c456a  jal         func_3115A8
label_30f77c:
    if (ctx->pc == 0x30F77Cu) {
        ctx->pc = 0x30F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F778u;
        // 0x30f77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F780u;
        goto label_30f780;
    }
    ctx->pc = 0x30F778u;
    SET_GPR_U32(ctx, 31, 0x30F780u);
    ctx->pc = 0x30F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F778u;
    // 0x30f77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x30F778u, 0x30F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F780u;
label_30f780:
    // 0x30f780: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x30f780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f784:
    // 0x30f784: 0xc0c4670  jal         func_3119C0
label_30f788:
    if (ctx->pc == 0x30F788u) {
        ctx->pc = 0x30F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F784u;
        // 0x30f788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F78Cu;
        goto label_30f78c;
    }
    ctx->pc = 0x30F784u;
    SET_GPR_U32(ctx, 31, 0x30F78Cu);
    ctx->pc = 0x30F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F784u;
    // 0x30f788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x30F784u, 0x30F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F78Cu;
label_30f78c:
    // 0x30f78c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f790:
    // 0x30f790: 0x5600ffef  bnel        $s0, $zero, . + 4 + (-0x11 << 2)
label_30f794:
    if (ctx->pc == 0x30F794u) {
        ctx->pc = 0x30F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F790u;
        // 0x30f794: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F798u;
        goto label_30f798;
    }
    ctx->pc = 0x30F790u;
    {
        const bool branch_taken_0x30f790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f790) {
            ctx->pc = 0x30F794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F790u;
            // 0x30f794: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30f750;
        }
    }
    ctx->pc = 0x30F798u;
label_30f798:
    // 0x30f798: 0x26a43148  addiu       $a0, $s5, 0x3148
    ctx->pc = 0x30f798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
label_30f79c:
    // 0x30f79c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x30f79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_30f7a0:
    // 0x30f7a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30f7a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f7a4:
    // 0x30f7a4: 0xc0b6450  jal         func_2D9140
label_30f7a8:
    if (ctx->pc == 0x30F7A8u) {
        ctx->pc = 0x30F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7A4u;
        // 0x30f7a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F7ACu;
        goto label_30f7ac;
    }
    ctx->pc = 0x30F7A4u;
    SET_GPR_U32(ctx, 31, 0x30F7ACu);
    ctx->pc = 0x30F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F7A4u;
    // 0x30f7a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9140u, 0x30F7A4u, 0x30F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F7ACu;
label_30f7ac:
    // 0x30f7ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x30f7acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f7b0:
    // 0x30f7b0: 0x8ed02cbc  lw          $s0, 0x2CBC($s6)
    ctx->pc = 0x30f7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 11452)));
label_30f7b4:
    // 0x30f7b4: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_30f7b8:
    if (ctx->pc == 0x30F7B8u) {
        ctx->pc = 0x30F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7B4u;
        // 0x30f7b8: 0xae91001c  sw          $s1, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F7BCu;
        goto label_30f7bc;
    }
    ctx->pc = 0x30F7B4u;
    {
        const bool branch_taken_0x30f7b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7B4u;
        // 0x30f7b8: 0xae91001c  sw          $s1, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f7b4) {
            ctx->pc = 0x30F828u;
            goto label_30f828;
        }
    }
    ctx->pc = 0x30F7BCu;
label_30f7bc:
    // 0x30f7bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f7c0:
    // 0x30f7c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f7c4:
    // 0x30f7c4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30f7c8:
    // 0x30f7c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f7cc:
    // 0x30f7cc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30f7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f7d0:
    // 0x30f7d0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f7d4:
    // 0x30f7d4: 0xaec52cbc  sw          $a1, 0x2CBC($s6)
    ctx->pc = 0x30f7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 11452), GPR_U32(ctx, 5));
label_30f7d8:
    // 0x30f7d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30f7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30f7dc:
    // 0x30f7dc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30f7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30f7e0:
    // 0x30f7e0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f7e4:
    // 0x30f7e4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f7e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f7e8:
    // 0x30f7e8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f7ec:
    if (ctx->pc == 0x30F7ECu) {
        ctx->pc = 0x30F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7E8u;
        // 0x30f7ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F7F0u;
        goto label_30f7f0;
    }
    ctx->pc = 0x30F7E8u;
    {
        const bool branch_taken_0x30f7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f7e8) {
            ctx->pc = 0x30F7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F7E8u;
            // 0x30f7ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F804u;
            goto label_30f804;
        }
    }
    ctx->pc = 0x30F7F0u;
label_30f7f0:
    // 0x30f7f0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f7f4:
    // 0x30f7f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f7f8:
    // 0x30f7f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f7fc:
    // 0x30f7fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f800:
    if (ctx->pc == 0x30F800u) {
        ctx->pc = 0x30F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7FCu;
        // 0x30f800: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F804u;
        goto label_30f804;
    }
    ctx->pc = 0x30F7FCu;
    {
        const bool branch_taken_0x30f7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7FCu;
        // 0x30f800: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f7fc) {
            ctx->pc = 0x30F818u;
            goto label_30f818;
        }
    }
    ctx->pc = 0x30F804u;
label_30f804:
    // 0x30f804: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f808:
    // 0x30f808: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f80c:
    // 0x30f80c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f810:
    // 0x30f810: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30f810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30f814:
    // 0x30f814: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30f814u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30f818:
    // 0x30f818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30f818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f81c:
    // 0x30f81c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x30f81cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f820:
    // 0x30f820: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f824:
    if (ctx->pc == 0x30F824u) {
        ctx->pc = 0x30F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F820u;
        // 0x30f824: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F828u;
        goto label_30f828;
    }
    ctx->pc = 0x30F820u;
    {
        const bool branch_taken_0x30f820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F820u;
        // 0x30f824: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f820) {
            ctx->pc = 0x30F858u;
            goto label_30f858;
        }
    }
    ctx->pc = 0x30F828u;
label_30f828:
    // 0x30f828: 0x8ee23058  lw          $v0, 0x3058($s7)
    ctx->pc = 0x30f828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12376)));
label_30f82c:
    // 0x30f82c: 0x40f809  jalr        $v0
label_30f830:
    if (ctx->pc == 0x30F830u) {
        ctx->pc = 0x30F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F82Cu;
        // 0x30f830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F834u;
        goto label_30f834;
    }
    ctx->pc = 0x30F82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F834u);
        ctx->pc = 0x30F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F82Cu;
        // 0x30f830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F82Cu, 0x30F834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F834u;
label_30f834:
    // 0x30f834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f838:
    // 0x30f838: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f83c:
    // 0x30f83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f840:
    // 0x30f840: 0xc0ca318  jal         func_328C60
label_30f844:
    if (ctx->pc == 0x30F844u) {
        ctx->pc = 0x30F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F840u;
        // 0x30f844: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F848u;
        goto label_30f848;
    }
    ctx->pc = 0x30F840u;
    SET_GPR_U32(ctx, 31, 0x30F848u);
    ctx->pc = 0x30F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F840u;
    // 0x30f844: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F840u, 0x30F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F848u;
label_30f848:
    // 0x30f848: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f84c:
    // 0x30f84c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30f84cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30f850:
    // 0x30f850: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f854:
    // 0x30f854: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f858:
    // 0x30f858: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x30f858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f85c:
    // 0x30f85c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f85cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f860:
    // 0x30f860: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f864:
    // 0x30f864: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f868:
    // 0x30f868: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f86c:
    if (ctx->pc == 0x30F86Cu) {
        ctx->pc = 0x30F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F868u;
        // 0x30f86c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F870u;
        goto label_30f870;
    }
    ctx->pc = 0x30F868u;
    {
        const bool branch_taken_0x30f868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F868u;
        // 0x30f86c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f868) {
            ctx->pc = 0x30F884u;
            goto label_30f884;
        }
    }
    ctx->pc = 0x30F870u;
label_30f870:
    // 0x30f870: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f874:
    // 0x30f874: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f878:
    // 0x30f878: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f87c:
    // 0x30f87c: 0xa0f809  jalr        $a1
label_30f880:
    if (ctx->pc == 0x30F880u) {
        ctx->pc = 0x30F884u;
        goto label_30f884;
    }
    ctx->pc = 0x30F87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F884u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F87Cu, 0x30F884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F884u;
label_30f884:
    // 0x30f884: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30f884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f888:
    // 0x30f888: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f888u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f88c:
    // 0x30f88c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f890:
    // 0x30f890: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f894:
    // 0x30f894: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f898:
    if (ctx->pc == 0x30F898u) {
        ctx->pc = 0x30F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F894u;
        // 0x30f898: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F89Cu;
        goto label_30f89c;
    }
    ctx->pc = 0x30F894u;
    {
        const bool branch_taken_0x30f894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F894u;
        // 0x30f898: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f894) {
            ctx->pc = 0x30F8B0u;
            goto label_30f8b0;
        }
    }
    ctx->pc = 0x30F89Cu;
label_30f89c:
    // 0x30f89c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f8a0:
    // 0x30f8a0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f8a4:
    // 0x30f8a4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f8a8:
    // 0x30f8a8: 0xa0f809  jalr        $a1
label_30f8ac:
    if (ctx->pc == 0x30F8ACu) {
        ctx->pc = 0x30F8B0u;
        goto label_30f8b0;
    }
    ctx->pc = 0x30F8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F8B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F8A8u, 0x30F8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F8B0u;
label_30f8b0:
    // 0x30f8b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f8b4:
    // 0x30f8b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f8b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f8b8:
    // 0x30f8b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f8bc:
    // 0x30f8bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f8c0:
    // 0x30f8c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f8c4:
    if (ctx->pc == 0x30F8C4u) {
        ctx->pc = 0x30F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8C0u;
        // 0x30f8c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F8C8u;
        goto label_30f8c8;
    }
    ctx->pc = 0x30F8C0u;
    {
        const bool branch_taken_0x30f8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8C0u;
        // 0x30f8c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f8c0) {
            ctx->pc = 0x30F8DCu;
            goto label_30f8dc;
        }
    }
    ctx->pc = 0x30F8C8u;
label_30f8c8:
    // 0x30f8c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f8cc:
    // 0x30f8cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f8d0:
    // 0x30f8d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f8d4:
    // 0x30f8d4: 0xa0f809  jalr        $a1
label_30f8d8:
    if (ctx->pc == 0x30F8D8u) {
        ctx->pc = 0x30F8DCu;
        goto label_30f8dc;
    }
    ctx->pc = 0x30F8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F8DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F8D4u, 0x30F8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F8DCu;
label_30f8dc:
    // 0x30f8dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f8e0:
    // 0x30f8e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f8e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f8e4:
    // 0x30f8e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f8e8:
    // 0x30f8e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f8ec:
    // 0x30f8ec: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f8f0:
    if (ctx->pc == 0x30F8F0u) {
        ctx->pc = 0x30F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8ECu;
        // 0x30f8f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F8F4u;
        goto label_30f8f4;
    }
    ctx->pc = 0x30F8ECu;
    {
        const bool branch_taken_0x30f8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8ECu;
        // 0x30f8f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f8ec) {
            ctx->pc = 0x30F908u;
            goto label_30f908;
        }
    }
    ctx->pc = 0x30F8F4u;
label_30f8f4:
    // 0x30f8f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f8f8:
    // 0x30f8f8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f8fc:
    // 0x30f8fc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f900:
    // 0x30f900: 0xa0f809  jalr        $a1
label_30f904:
    if (ctx->pc == 0x30F904u) {
        ctx->pc = 0x30F908u;
        goto label_30f908;
    }
    ctx->pc = 0x30F900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F908u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F900u, 0x30F908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F908u;
label_30f908:
    // 0x30f908: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x30f908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_30f90c:
    // 0x30f90c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x30f90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_30f910:
    // 0x30f910: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x30f910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_30f914:
    // 0x30f914: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x30f914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_30f918:
    // 0x30f918: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x30f918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_30f91c:
    // 0x30f91c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x30f91cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_30f920:
    // 0x30f920: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x30f920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30f924:
    // 0x30f924: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x30f924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30f928:
    // 0x30f928: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x30f928u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30f92c:
    // 0x30f92c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x30f92cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30f930:
    // 0x30f930: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30f930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_30f934:
    // 0x30f934: 0x3e00008  jr          $ra
label_30f938:
    if (ctx->pc == 0x30F938u) {
        ctx->pc = 0x30F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F934u;
        // 0x30f938: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F93Cu;
        goto label_fallthrough_0x30f934;
    }
    ctx->pc = 0x30F934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F934u;
        // 0x30f938: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30f934:
    ctx->pc = 0x30F93Cu;
}
