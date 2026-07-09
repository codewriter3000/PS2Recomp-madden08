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

// Function: sub_003BC2A0
// Address: 0x3bc2a0 - 0x3bc898
void sub_003BC2A0_0x3bc2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BC2A0_0x3bc2a0");
#endif

    switch (ctx->pc) {
        case 0x3bc2a0u: goto label_3bc2a0;
        case 0x3bc2a4u: goto label_3bc2a4;
        case 0x3bc2a8u: goto label_3bc2a8;
        case 0x3bc2acu: goto label_3bc2ac;
        case 0x3bc2b0u: goto label_3bc2b0;
        case 0x3bc2b4u: goto label_3bc2b4;
        case 0x3bc2b8u: goto label_3bc2b8;
        case 0x3bc2bcu: goto label_3bc2bc;
        case 0x3bc2c0u: goto label_3bc2c0;
        case 0x3bc2c4u: goto label_3bc2c4;
        case 0x3bc2c8u: goto label_3bc2c8;
        case 0x3bc2ccu: goto label_3bc2cc;
        case 0x3bc2d0u: goto label_3bc2d0;
        case 0x3bc2d4u: goto label_3bc2d4;
        case 0x3bc2d8u: goto label_3bc2d8;
        case 0x3bc2dcu: goto label_3bc2dc;
        case 0x3bc2e0u: goto label_3bc2e0;
        case 0x3bc2e4u: goto label_3bc2e4;
        case 0x3bc2e8u: goto label_3bc2e8;
        case 0x3bc2ecu: goto label_3bc2ec;
        case 0x3bc2f0u: goto label_3bc2f0;
        case 0x3bc2f4u: goto label_3bc2f4;
        case 0x3bc2f8u: goto label_3bc2f8;
        case 0x3bc2fcu: goto label_3bc2fc;
        case 0x3bc300u: goto label_3bc300;
        case 0x3bc304u: goto label_3bc304;
        case 0x3bc308u: goto label_3bc308;
        case 0x3bc30cu: goto label_3bc30c;
        case 0x3bc310u: goto label_3bc310;
        case 0x3bc314u: goto label_3bc314;
        case 0x3bc318u: goto label_3bc318;
        case 0x3bc31cu: goto label_3bc31c;
        case 0x3bc320u: goto label_3bc320;
        case 0x3bc324u: goto label_3bc324;
        case 0x3bc328u: goto label_3bc328;
        case 0x3bc32cu: goto label_3bc32c;
        case 0x3bc330u: goto label_3bc330;
        case 0x3bc334u: goto label_3bc334;
        case 0x3bc338u: goto label_3bc338;
        case 0x3bc33cu: goto label_3bc33c;
        case 0x3bc340u: goto label_3bc340;
        case 0x3bc344u: goto label_3bc344;
        case 0x3bc348u: goto label_3bc348;
        case 0x3bc34cu: goto label_3bc34c;
        case 0x3bc350u: goto label_3bc350;
        case 0x3bc354u: goto label_3bc354;
        case 0x3bc358u: goto label_3bc358;
        case 0x3bc35cu: goto label_3bc35c;
        case 0x3bc360u: goto label_3bc360;
        case 0x3bc364u: goto label_3bc364;
        case 0x3bc368u: goto label_3bc368;
        case 0x3bc36cu: goto label_3bc36c;
        case 0x3bc370u: goto label_3bc370;
        case 0x3bc374u: goto label_3bc374;
        case 0x3bc378u: goto label_3bc378;
        case 0x3bc37cu: goto label_3bc37c;
        case 0x3bc380u: goto label_3bc380;
        case 0x3bc384u: goto label_3bc384;
        case 0x3bc388u: goto label_3bc388;
        case 0x3bc38cu: goto label_3bc38c;
        case 0x3bc390u: goto label_3bc390;
        case 0x3bc394u: goto label_3bc394;
        case 0x3bc398u: goto label_3bc398;
        case 0x3bc39cu: goto label_3bc39c;
        case 0x3bc3a0u: goto label_3bc3a0;
        case 0x3bc3a4u: goto label_3bc3a4;
        case 0x3bc3a8u: goto label_3bc3a8;
        case 0x3bc3acu: goto label_3bc3ac;
        case 0x3bc3b0u: goto label_3bc3b0;
        case 0x3bc3b4u: goto label_3bc3b4;
        case 0x3bc3b8u: goto label_3bc3b8;
        case 0x3bc3bcu: goto label_3bc3bc;
        case 0x3bc3c0u: goto label_3bc3c0;
        case 0x3bc3c4u: goto label_3bc3c4;
        case 0x3bc3c8u: goto label_3bc3c8;
        case 0x3bc3ccu: goto label_3bc3cc;
        case 0x3bc3d0u: goto label_3bc3d0;
        case 0x3bc3d4u: goto label_3bc3d4;
        case 0x3bc3d8u: goto label_3bc3d8;
        case 0x3bc3dcu: goto label_3bc3dc;
        case 0x3bc3e0u: goto label_3bc3e0;
        case 0x3bc3e4u: goto label_3bc3e4;
        case 0x3bc3e8u: goto label_3bc3e8;
        case 0x3bc3ecu: goto label_3bc3ec;
        case 0x3bc3f0u: goto label_3bc3f0;
        case 0x3bc3f4u: goto label_3bc3f4;
        case 0x3bc3f8u: goto label_3bc3f8;
        case 0x3bc3fcu: goto label_3bc3fc;
        case 0x3bc400u: goto label_3bc400;
        case 0x3bc404u: goto label_3bc404;
        case 0x3bc408u: goto label_3bc408;
        case 0x3bc40cu: goto label_3bc40c;
        case 0x3bc410u: goto label_3bc410;
        case 0x3bc414u: goto label_3bc414;
        case 0x3bc418u: goto label_3bc418;
        case 0x3bc41cu: goto label_3bc41c;
        case 0x3bc420u: goto label_3bc420;
        case 0x3bc424u: goto label_3bc424;
        case 0x3bc428u: goto label_3bc428;
        case 0x3bc42cu: goto label_3bc42c;
        case 0x3bc430u: goto label_3bc430;
        case 0x3bc434u: goto label_3bc434;
        case 0x3bc438u: goto label_3bc438;
        case 0x3bc43cu: goto label_3bc43c;
        case 0x3bc440u: goto label_3bc440;
        case 0x3bc444u: goto label_3bc444;
        case 0x3bc448u: goto label_3bc448;
        case 0x3bc44cu: goto label_3bc44c;
        case 0x3bc450u: goto label_3bc450;
        case 0x3bc454u: goto label_3bc454;
        case 0x3bc458u: goto label_3bc458;
        case 0x3bc45cu: goto label_3bc45c;
        case 0x3bc460u: goto label_3bc460;
        case 0x3bc464u: goto label_3bc464;
        case 0x3bc468u: goto label_3bc468;
        case 0x3bc46cu: goto label_3bc46c;
        case 0x3bc470u: goto label_3bc470;
        case 0x3bc474u: goto label_3bc474;
        case 0x3bc478u: goto label_3bc478;
        case 0x3bc47cu: goto label_3bc47c;
        case 0x3bc480u: goto label_3bc480;
        case 0x3bc484u: goto label_3bc484;
        case 0x3bc488u: goto label_3bc488;
        case 0x3bc48cu: goto label_3bc48c;
        case 0x3bc490u: goto label_3bc490;
        case 0x3bc494u: goto label_3bc494;
        case 0x3bc498u: goto label_3bc498;
        case 0x3bc49cu: goto label_3bc49c;
        case 0x3bc4a0u: goto label_3bc4a0;
        case 0x3bc4a4u: goto label_3bc4a4;
        case 0x3bc4a8u: goto label_3bc4a8;
        case 0x3bc4acu: goto label_3bc4ac;
        case 0x3bc4b0u: goto label_3bc4b0;
        case 0x3bc4b4u: goto label_3bc4b4;
        case 0x3bc4b8u: goto label_3bc4b8;
        case 0x3bc4bcu: goto label_3bc4bc;
        case 0x3bc4c0u: goto label_3bc4c0;
        case 0x3bc4c4u: goto label_3bc4c4;
        case 0x3bc4c8u: goto label_3bc4c8;
        case 0x3bc4ccu: goto label_3bc4cc;
        case 0x3bc4d0u: goto label_3bc4d0;
        case 0x3bc4d4u: goto label_3bc4d4;
        case 0x3bc4d8u: goto label_3bc4d8;
        case 0x3bc4dcu: goto label_3bc4dc;
        case 0x3bc4e0u: goto label_3bc4e0;
        case 0x3bc4e4u: goto label_3bc4e4;
        case 0x3bc4e8u: goto label_3bc4e8;
        case 0x3bc4ecu: goto label_3bc4ec;
        case 0x3bc4f0u: goto label_3bc4f0;
        case 0x3bc4f4u: goto label_3bc4f4;
        case 0x3bc4f8u: goto label_3bc4f8;
        case 0x3bc4fcu: goto label_3bc4fc;
        case 0x3bc500u: goto label_3bc500;
        case 0x3bc504u: goto label_3bc504;
        case 0x3bc508u: goto label_3bc508;
        case 0x3bc50cu: goto label_3bc50c;
        case 0x3bc510u: goto label_3bc510;
        case 0x3bc514u: goto label_3bc514;
        case 0x3bc518u: goto label_3bc518;
        case 0x3bc51cu: goto label_3bc51c;
        case 0x3bc520u: goto label_3bc520;
        case 0x3bc524u: goto label_3bc524;
        case 0x3bc528u: goto label_3bc528;
        case 0x3bc52cu: goto label_3bc52c;
        case 0x3bc530u: goto label_3bc530;
        case 0x3bc534u: goto label_3bc534;
        case 0x3bc538u: goto label_3bc538;
        case 0x3bc53cu: goto label_3bc53c;
        case 0x3bc540u: goto label_3bc540;
        case 0x3bc544u: goto label_3bc544;
        case 0x3bc548u: goto label_3bc548;
        case 0x3bc54cu: goto label_3bc54c;
        case 0x3bc550u: goto label_3bc550;
        case 0x3bc554u: goto label_3bc554;
        case 0x3bc558u: goto label_3bc558;
        case 0x3bc55cu: goto label_3bc55c;
        case 0x3bc560u: goto label_3bc560;
        case 0x3bc564u: goto label_3bc564;
        case 0x3bc568u: goto label_3bc568;
        case 0x3bc56cu: goto label_3bc56c;
        case 0x3bc570u: goto label_3bc570;
        case 0x3bc574u: goto label_3bc574;
        case 0x3bc578u: goto label_3bc578;
        case 0x3bc57cu: goto label_3bc57c;
        case 0x3bc580u: goto label_3bc580;
        case 0x3bc584u: goto label_3bc584;
        case 0x3bc588u: goto label_3bc588;
        case 0x3bc58cu: goto label_3bc58c;
        case 0x3bc590u: goto label_3bc590;
        case 0x3bc594u: goto label_3bc594;
        case 0x3bc598u: goto label_3bc598;
        case 0x3bc59cu: goto label_3bc59c;
        case 0x3bc5a0u: goto label_3bc5a0;
        case 0x3bc5a4u: goto label_3bc5a4;
        case 0x3bc5a8u: goto label_3bc5a8;
        case 0x3bc5acu: goto label_3bc5ac;
        case 0x3bc5b0u: goto label_3bc5b0;
        case 0x3bc5b4u: goto label_3bc5b4;
        case 0x3bc5b8u: goto label_3bc5b8;
        case 0x3bc5bcu: goto label_3bc5bc;
        case 0x3bc5c0u: goto label_3bc5c0;
        case 0x3bc5c4u: goto label_3bc5c4;
        case 0x3bc5c8u: goto label_3bc5c8;
        case 0x3bc5ccu: goto label_3bc5cc;
        case 0x3bc5d0u: goto label_3bc5d0;
        case 0x3bc5d4u: goto label_3bc5d4;
        case 0x3bc5d8u: goto label_3bc5d8;
        case 0x3bc5dcu: goto label_3bc5dc;
        case 0x3bc5e0u: goto label_3bc5e0;
        case 0x3bc5e4u: goto label_3bc5e4;
        case 0x3bc5e8u: goto label_3bc5e8;
        case 0x3bc5ecu: goto label_3bc5ec;
        case 0x3bc5f0u: goto label_3bc5f0;
        case 0x3bc5f4u: goto label_3bc5f4;
        case 0x3bc5f8u: goto label_3bc5f8;
        case 0x3bc5fcu: goto label_3bc5fc;
        case 0x3bc600u: goto label_3bc600;
        case 0x3bc604u: goto label_3bc604;
        case 0x3bc608u: goto label_3bc608;
        case 0x3bc60cu: goto label_3bc60c;
        case 0x3bc610u: goto label_3bc610;
        case 0x3bc614u: goto label_3bc614;
        case 0x3bc618u: goto label_3bc618;
        case 0x3bc61cu: goto label_3bc61c;
        case 0x3bc620u: goto label_3bc620;
        case 0x3bc624u: goto label_3bc624;
        case 0x3bc628u: goto label_3bc628;
        case 0x3bc62cu: goto label_3bc62c;
        case 0x3bc630u: goto label_3bc630;
        case 0x3bc634u: goto label_3bc634;
        case 0x3bc638u: goto label_3bc638;
        case 0x3bc63cu: goto label_3bc63c;
        case 0x3bc640u: goto label_3bc640;
        case 0x3bc644u: goto label_3bc644;
        case 0x3bc648u: goto label_3bc648;
        case 0x3bc64cu: goto label_3bc64c;
        case 0x3bc650u: goto label_3bc650;
        case 0x3bc654u: goto label_3bc654;
        case 0x3bc658u: goto label_3bc658;
        case 0x3bc65cu: goto label_3bc65c;
        case 0x3bc660u: goto label_3bc660;
        case 0x3bc664u: goto label_3bc664;
        case 0x3bc668u: goto label_3bc668;
        case 0x3bc66cu: goto label_3bc66c;
        case 0x3bc670u: goto label_3bc670;
        case 0x3bc674u: goto label_3bc674;
        case 0x3bc678u: goto label_3bc678;
        case 0x3bc67cu: goto label_3bc67c;
        case 0x3bc680u: goto label_3bc680;
        case 0x3bc684u: goto label_3bc684;
        case 0x3bc688u: goto label_3bc688;
        case 0x3bc68cu: goto label_3bc68c;
        case 0x3bc690u: goto label_3bc690;
        case 0x3bc694u: goto label_3bc694;
        case 0x3bc698u: goto label_3bc698;
        case 0x3bc69cu: goto label_3bc69c;
        case 0x3bc6a0u: goto label_3bc6a0;
        case 0x3bc6a4u: goto label_3bc6a4;
        case 0x3bc6a8u: goto label_3bc6a8;
        case 0x3bc6acu: goto label_3bc6ac;
        case 0x3bc6b0u: goto label_3bc6b0;
        case 0x3bc6b4u: goto label_3bc6b4;
        case 0x3bc6b8u: goto label_3bc6b8;
        case 0x3bc6bcu: goto label_3bc6bc;
        case 0x3bc6c0u: goto label_3bc6c0;
        case 0x3bc6c4u: goto label_3bc6c4;
        case 0x3bc6c8u: goto label_3bc6c8;
        case 0x3bc6ccu: goto label_3bc6cc;
        case 0x3bc6d0u: goto label_3bc6d0;
        case 0x3bc6d4u: goto label_3bc6d4;
        case 0x3bc6d8u: goto label_3bc6d8;
        case 0x3bc6dcu: goto label_3bc6dc;
        case 0x3bc6e0u: goto label_3bc6e0;
        case 0x3bc6e4u: goto label_3bc6e4;
        case 0x3bc6e8u: goto label_3bc6e8;
        case 0x3bc6ecu: goto label_3bc6ec;
        case 0x3bc6f0u: goto label_3bc6f0;
        case 0x3bc6f4u: goto label_3bc6f4;
        case 0x3bc6f8u: goto label_3bc6f8;
        case 0x3bc6fcu: goto label_3bc6fc;
        case 0x3bc700u: goto label_3bc700;
        case 0x3bc704u: goto label_3bc704;
        case 0x3bc708u: goto label_3bc708;
        case 0x3bc70cu: goto label_3bc70c;
        case 0x3bc710u: goto label_3bc710;
        case 0x3bc714u: goto label_3bc714;
        case 0x3bc718u: goto label_3bc718;
        case 0x3bc71cu: goto label_3bc71c;
        case 0x3bc720u: goto label_3bc720;
        case 0x3bc724u: goto label_3bc724;
        case 0x3bc728u: goto label_3bc728;
        case 0x3bc72cu: goto label_3bc72c;
        case 0x3bc730u: goto label_3bc730;
        case 0x3bc734u: goto label_3bc734;
        case 0x3bc738u: goto label_3bc738;
        case 0x3bc73cu: goto label_3bc73c;
        case 0x3bc740u: goto label_3bc740;
        case 0x3bc744u: goto label_3bc744;
        case 0x3bc748u: goto label_3bc748;
        case 0x3bc74cu: goto label_3bc74c;
        case 0x3bc750u: goto label_3bc750;
        case 0x3bc754u: goto label_3bc754;
        case 0x3bc758u: goto label_3bc758;
        case 0x3bc75cu: goto label_3bc75c;
        case 0x3bc760u: goto label_3bc760;
        case 0x3bc764u: goto label_3bc764;
        case 0x3bc768u: goto label_3bc768;
        case 0x3bc76cu: goto label_3bc76c;
        case 0x3bc770u: goto label_3bc770;
        case 0x3bc774u: goto label_3bc774;
        case 0x3bc778u: goto label_3bc778;
        case 0x3bc77cu: goto label_3bc77c;
        case 0x3bc780u: goto label_3bc780;
        case 0x3bc784u: goto label_3bc784;
        case 0x3bc788u: goto label_3bc788;
        case 0x3bc78cu: goto label_3bc78c;
        case 0x3bc790u: goto label_3bc790;
        case 0x3bc794u: goto label_3bc794;
        case 0x3bc798u: goto label_3bc798;
        case 0x3bc79cu: goto label_3bc79c;
        case 0x3bc7a0u: goto label_3bc7a0;
        case 0x3bc7a4u: goto label_3bc7a4;
        case 0x3bc7a8u: goto label_3bc7a8;
        case 0x3bc7acu: goto label_3bc7ac;
        case 0x3bc7b0u: goto label_3bc7b0;
        case 0x3bc7b4u: goto label_3bc7b4;
        case 0x3bc7b8u: goto label_3bc7b8;
        case 0x3bc7bcu: goto label_3bc7bc;
        case 0x3bc7c0u: goto label_3bc7c0;
        case 0x3bc7c4u: goto label_3bc7c4;
        case 0x3bc7c8u: goto label_3bc7c8;
        case 0x3bc7ccu: goto label_3bc7cc;
        case 0x3bc7d0u: goto label_3bc7d0;
        case 0x3bc7d4u: goto label_3bc7d4;
        case 0x3bc7d8u: goto label_3bc7d8;
        case 0x3bc7dcu: goto label_3bc7dc;
        case 0x3bc7e0u: goto label_3bc7e0;
        case 0x3bc7e4u: goto label_3bc7e4;
        case 0x3bc7e8u: goto label_3bc7e8;
        case 0x3bc7ecu: goto label_3bc7ec;
        case 0x3bc7f0u: goto label_3bc7f0;
        case 0x3bc7f4u: goto label_3bc7f4;
        case 0x3bc7f8u: goto label_3bc7f8;
        case 0x3bc7fcu: goto label_3bc7fc;
        case 0x3bc800u: goto label_3bc800;
        case 0x3bc804u: goto label_3bc804;
        case 0x3bc808u: goto label_3bc808;
        case 0x3bc80cu: goto label_3bc80c;
        case 0x3bc810u: goto label_3bc810;
        case 0x3bc814u: goto label_3bc814;
        case 0x3bc818u: goto label_3bc818;
        case 0x3bc81cu: goto label_3bc81c;
        case 0x3bc820u: goto label_3bc820;
        case 0x3bc824u: goto label_3bc824;
        case 0x3bc828u: goto label_3bc828;
        case 0x3bc82cu: goto label_3bc82c;
        case 0x3bc830u: goto label_3bc830;
        case 0x3bc834u: goto label_3bc834;
        case 0x3bc838u: goto label_3bc838;
        case 0x3bc83cu: goto label_3bc83c;
        case 0x3bc840u: goto label_3bc840;
        case 0x3bc844u: goto label_3bc844;
        case 0x3bc848u: goto label_3bc848;
        case 0x3bc84cu: goto label_3bc84c;
        case 0x3bc850u: goto label_3bc850;
        case 0x3bc854u: goto label_3bc854;
        case 0x3bc858u: goto label_3bc858;
        case 0x3bc85cu: goto label_3bc85c;
        case 0x3bc860u: goto label_3bc860;
        case 0x3bc864u: goto label_3bc864;
        case 0x3bc868u: goto label_3bc868;
        case 0x3bc86cu: goto label_3bc86c;
        case 0x3bc870u: goto label_3bc870;
        case 0x3bc874u: goto label_3bc874;
        case 0x3bc878u: goto label_3bc878;
        case 0x3bc87cu: goto label_3bc87c;
        case 0x3bc880u: goto label_3bc880;
        case 0x3bc884u: goto label_3bc884;
        case 0x3bc888u: goto label_3bc888;
        case 0x3bc88cu: goto label_3bc88c;
        case 0x3bc890u: goto label_3bc890;
        case 0x3bc894u: goto label_3bc894;
        default: break;
    }

    ctx->pc = 0x3bc2a0u;

label_3bc2a0:
    // 0x3bc2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bc2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bc2a4:
    // 0x3bc2a4: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3bc2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3bc2a8:
    // 0x3bc2a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bc2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bc2ac:
    // 0x3bc2ac: 0x24c693c0  addiu       $a2, $a2, -0x6C40
    ctx->pc = 0x3bc2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939584));
label_3bc2b0:
    // 0x3bc2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc2b4:
    // 0x3bc2b4: 0xc0e3caa  jal         func_38F2A8
label_3bc2b8:
    if (ctx->pc == 0x3BC2B8u) {
        ctx->pc = 0x3BC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC2B4u;
        // 0x3bc2b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC2BCu;
        goto label_3bc2bc;
    }
    ctx->pc = 0x3BC2B4u;
    SET_GPR_U32(ctx, 31, 0x3BC2BCu);
    ctx->pc = 0x3BC2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC2B4u;
    // 0x3bc2b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3BC2B4u, 0x3BC2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC2BCu;
label_3bc2bc:
    // 0x3bc2bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc2c0:
    // 0x3bc2c0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc2c4:
    // 0x3bc2c4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3bc2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3bc2c8:
    // 0x3bc2c8: 0x246325a8  addiu       $v1, $v1, 0x25A8
    ctx->pc = 0x3bc2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9640));
label_3bc2cc:
    // 0x3bc2cc: 0x24422580  addiu       $v0, $v0, 0x2580
    ctx->pc = 0x3bc2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9600));
label_3bc2d0:
    // 0x3bc2d0: 0x248425d0  addiu       $a0, $a0, 0x25D0
    ctx->pc = 0x3bc2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9680));
label_3bc2d4:
    // 0x3bc2d4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3bc2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3bc2d8:
    // 0x3bc2d8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3bc2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3bc2dc:
    // 0x3bc2dc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3bc2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3bc2e0:
    // 0x3bc2e0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3bc2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3bc2e4:
    // 0x3bc2e4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3bc2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3bc2e8:
    // 0x3bc2e8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3bc2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3bc2ec:
    // 0x3bc2ec: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3bc2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3bc2f0:
    // 0x3bc2f0: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bc2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bc2f4:
    // 0x3bc2f4: 0xc0edc64  jal         func_3B7190
label_3bc2f8:
    if (ctx->pc == 0x3BC2F8u) {
        ctx->pc = 0x3BC2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC2F4u;
        // 0x3bc2f8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC2FCu;
        goto label_3bc2fc;
    }
    ctx->pc = 0x3BC2F4u;
    SET_GPR_U32(ctx, 31, 0x3BC2FCu);
    ctx->pc = 0x3BC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC2F4u;
    // 0x3bc2f8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7190u, 0x3BC2F4u, 0x3BC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC2FCu;
label_3bc2fc:
    // 0x3bc2fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3bc2fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc300:
    // 0x3bc300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc304:
    // 0x3bc304: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bc304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc308:
    // 0x3bc308: 0x3e00008  jr          $ra
label_3bc30c:
    if (ctx->pc == 0x3BC30Cu) {
        ctx->pc = 0x3BC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC308u;
        // 0x3bc30c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC310u;
        goto label_3bc310;
    }
    ctx->pc = 0x3BC308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC308u;
        // 0x3bc30c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC310u;
label_3bc310:
    // 0x3bc310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc314:
    // 0x3bc314: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc318:
    // 0x3bc318: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc31c:
    // 0x3bc31c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc31cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc320:
    // 0x3bc320: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc324:
    // 0x3bc324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bc324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc328:
    // 0x3bc328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc32c:
    // 0x3bc32c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3bc32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3bc330:
    // 0x3bc330: 0x244225a8  addiu       $v0, $v0, 0x25A8
    ctx->pc = 0x3bc330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9640));
label_3bc334:
    // 0x3bc334: 0x24632580  addiu       $v1, $v1, 0x2580
    ctx->pc = 0x3bc334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9600));
label_3bc338:
    // 0x3bc338: 0x248425d0  addiu       $a0, $a0, 0x25D0
    ctx->pc = 0x3bc338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9680));
label_3bc33c:
    // 0x3bc33c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3bc33cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3bc340:
    // 0x3bc340: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bc340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc344:
    // 0x3bc344: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3bc344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3bc348:
    // 0x3bc348: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3bc348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3bc34c:
    // 0x3bc34c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3bc350:
    if (ctx->pc == 0x3BC350u) {
        ctx->pc = 0x3BC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC34Cu;
        // 0x3bc350: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC354u;
        goto label_3bc354;
    }
    ctx->pc = 0x3BC34Cu;
    {
        const bool branch_taken_0x3bc34c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC34Cu;
        // 0x3bc350: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc34c) {
            ctx->pc = 0x3BC368u;
            goto label_3bc368;
        }
    }
    ctx->pc = 0x3BC354u;
label_3bc354:
    // 0x3bc354: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bc354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bc358:
    // 0x3bc358: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bc358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bc35c:
    // 0x3bc35c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bc35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bc360:
    // 0x3bc360: 0x60f809  jalr        $v1
label_3bc364:
    if (ctx->pc == 0x3BC364u) {
        ctx->pc = 0x3BC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC360u;
        // 0x3bc364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC368u;
        goto label_3bc368;
    }
    ctx->pc = 0x3BC360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BC368u);
        ctx->pc = 0x3BC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC360u;
        // 0x3bc364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC360u, 0x3BC368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BC368u;
label_3bc368:
    // 0x3bc368: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3bc368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bc36c:
    // 0x3bc36c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3bc370:
    if (ctx->pc == 0x3BC370u) {
        ctx->pc = 0x3BC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC36Cu;
        // 0x3bc370: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC374u;
        goto label_3bc374;
    }
    ctx->pc = 0x3BC36Cu;
    {
        const bool branch_taken_0x3bc36c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc36c) {
            ctx->pc = 0x3BC370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC36Cu;
            // 0x3bc370: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC38Cu;
            goto label_3bc38c;
        }
    }
    ctx->pc = 0x3BC374u;
label_3bc374:
    // 0x3bc374: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3bc374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bc378:
    // 0x3bc378: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bc378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bc37c:
    // 0x3bc37c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bc37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bc380:
    // 0x3bc380: 0x60f809  jalr        $v1
label_3bc384:
    if (ctx->pc == 0x3BC384u) {
        ctx->pc = 0x3BC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC380u;
        // 0x3bc384: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC388u;
        goto label_3bc388;
    }
    ctx->pc = 0x3BC380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BC388u);
        ctx->pc = 0x3BC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC380u;
        // 0x3bc384: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC380u, 0x3BC388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BC388u;
label_3bc388:
    // 0x3bc388: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3bc388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3bc38c:
    // 0x3bc38c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bc390:
    if (ctx->pc == 0x3BC390u) {
        ctx->pc = 0x3BC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC38Cu;
        // 0x3bc390: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC394u;
        goto label_3bc394;
    }
    ctx->pc = 0x3BC38Cu;
    {
        const bool branch_taken_0x3bc38c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc38c) {
            ctx->pc = 0x3BC390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC38Cu;
            // 0x3bc390: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC3A0u;
            goto label_3bc3a0;
        }
    }
    ctx->pc = 0x3BC394u;
label_3bc394:
    // 0x3bc394: 0xc115d3c  jal         func_4574F0
label_3bc398:
    if (ctx->pc == 0x3BC398u) {
        ctx->pc = 0x3BC39Cu;
        goto label_3bc39c;
    }
    ctx->pc = 0x3BC394u;
    SET_GPR_U32(ctx, 31, 0x3BC39Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC394u, 0x3BC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC39Cu;
label_3bc39c:
    // 0x3bc39c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3bc39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3bc3a0:
    // 0x3bc3a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bc3a4:
    if (ctx->pc == 0x3BC3A4u) {
        ctx->pc = 0x3BC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3A0u;
        // 0x3bc3a4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3A8u;
        goto label_3bc3a8;
    }
    ctx->pc = 0x3BC3A0u;
    {
        const bool branch_taken_0x3bc3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc3a0) {
            ctx->pc = 0x3BC3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC3A0u;
            // 0x3bc3a4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC3B4u;
            goto label_3bc3b4;
        }
    }
    ctx->pc = 0x3BC3A8u;
label_3bc3a8:
    // 0x3bc3a8: 0xc115d3c  jal         func_4574F0
label_3bc3ac:
    if (ctx->pc == 0x3BC3ACu) {
        ctx->pc = 0x3BC3B0u;
        goto label_3bc3b0;
    }
    ctx->pc = 0x3BC3A8u;
    SET_GPR_U32(ctx, 31, 0x3BC3B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC3A8u, 0x3BC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3B0u;
label_3bc3b0:
    // 0x3bc3b0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3bc3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bc3b4:
    // 0x3bc3b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bc3b8:
    if (ctx->pc == 0x3BC3B8u) {
        ctx->pc = 0x3BC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3B4u;
        // 0x3bc3b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3BCu;
        goto label_3bc3bc;
    }
    ctx->pc = 0x3BC3B4u;
    {
        const bool branch_taken_0x3bc3b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc3b4) {
            ctx->pc = 0x3BC3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC3B4u;
            // 0x3bc3b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC3C8u;
            goto label_3bc3c8;
        }
    }
    ctx->pc = 0x3BC3BCu;
label_3bc3bc:
    // 0x3bc3bc: 0xc115d3c  jal         func_4574F0
label_3bc3c0:
    if (ctx->pc == 0x3BC3C0u) {
        ctx->pc = 0x3BC3C4u;
        goto label_3bc3c4;
    }
    ctx->pc = 0x3BC3BCu;
    SET_GPR_U32(ctx, 31, 0x3BC3C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC3BCu, 0x3BC3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3C4u;
label_3bc3c4:
    // 0x3bc3c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3bc3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3bc3c8:
    // 0x3bc3c8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bc3cc:
    if (ctx->pc == 0x3BC3CCu) {
        ctx->pc = 0x3BC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3C8u;
        // 0x3bc3cc: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3D0u;
        goto label_3bc3d0;
    }
    ctx->pc = 0x3BC3C8u;
    {
        const bool branch_taken_0x3bc3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3C8u;
        // 0x3bc3cc: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc3c8) {
            ctx->pc = 0x3BC3DCu;
            goto label_3bc3dc;
        }
    }
    ctx->pc = 0x3BC3D0u;
label_3bc3d0:
    // 0x3bc3d0: 0xc115d3c  jal         func_4574F0
label_3bc3d4:
    if (ctx->pc == 0x3BC3D4u) {
        ctx->pc = 0x3BC3D8u;
        goto label_3bc3d8;
    }
    ctx->pc = 0x3BC3D0u;
    SET_GPR_U32(ctx, 31, 0x3BC3D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC3D0u, 0x3BC3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3D8u;
label_3bc3d8:
    // 0x3bc3d8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc3dc:
    // 0x3bc3dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc3e0:
    // 0x3bc3e0: 0x244225e8  addiu       $v0, $v0, 0x25E8
    ctx->pc = 0x3bc3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9704));
label_3bc3e4:
    // 0x3bc3e4: 0x24631780  addiu       $v1, $v1, 0x1780
    ctx->pc = 0x3bc3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6016));
label_3bc3e8:
    // 0x3bc3e8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3bc3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3bc3ec:
    // 0x3bc3ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc3f0:
    // 0x3bc3f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3bc3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3bc3f4:
    // 0x3bc3f4: 0xc0e3ccc  jal         func_38F330
label_3bc3f8:
    if (ctx->pc == 0x3BC3F8u) {
        ctx->pc = 0x3BC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3F4u;
        // 0x3bc3f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3FCu;
        goto label_3bc3fc;
    }
    ctx->pc = 0x3BC3F4u;
    SET_GPR_U32(ctx, 31, 0x3BC3FCu);
    ctx->pc = 0x3BC3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC3F4u;
    // 0x3bc3f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BC3F4u, 0x3BC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3FCu;
label_3bc3fc:
    // 0x3bc3fc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bc3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bc400:
    // 0x3bc400: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bc404:
    if (ctx->pc == 0x3BC404u) {
        ctx->pc = 0x3BC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC400u;
        // 0x3bc404: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC408u;
        goto label_3bc408;
    }
    ctx->pc = 0x3BC400u;
    {
        const bool branch_taken_0x3bc400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc400) {
            ctx->pc = 0x3BC404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC400u;
            // 0x3bc404: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC414u;
            goto label_3bc414;
        }
    }
    ctx->pc = 0x3BC408u;
label_3bc408:
    // 0x3bc408: 0xc115cfa  jal         func_4573E8
label_3bc40c:
    if (ctx->pc == 0x3BC40Cu) {
        ctx->pc = 0x3BC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC408u;
        // 0x3bc40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC410u;
        goto label_3bc410;
    }
    ctx->pc = 0x3BC408u;
    SET_GPR_U32(ctx, 31, 0x3BC410u);
    ctx->pc = 0x3BC40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC408u;
    // 0x3bc40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC408u, 0x3BC410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC410u;
label_3bc410:
    // 0x3bc410: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc414:
    // 0x3bc414: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc418:
    // 0x3bc418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc41c:
    // 0x3bc41c: 0x3e00008  jr          $ra
label_3bc420:
    if (ctx->pc == 0x3BC420u) {
        ctx->pc = 0x3BC420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC41Cu;
        // 0x3bc420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC424u;
        goto label_3bc424;
    }
    ctx->pc = 0x3BC41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC41Cu;
        // 0x3bc420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC424u;
label_3bc424:
    // 0x3bc424: 0x0  nop
    ctx->pc = 0x3bc424u;
    // NOP
label_3bc428:
    // 0x3bc428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc42c:
    // 0x3bc42c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc430:
    // 0x3bc430: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc434:
    // 0x3bc434: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc438:
    // 0x3bc438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc43c:
    // 0x3bc43c: 0x24421e48  addiu       $v0, $v0, 0x1E48
    ctx->pc = 0x3bc43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7752));
label_3bc440:
    // 0x3bc440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc444:
    // 0x3bc444: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc448:
    // 0x3bc448: 0x24631e78  addiu       $v1, $v1, 0x1E78
    ctx->pc = 0x3bc448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7800));
label_3bc44c:
    // 0x3bc44c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc450:
    // 0x3bc450: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3bc454:
    // 0x3bc454: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3bc458:
    // 0x3bc458: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3bc45c:
    // 0x3bc45c: 0xc1197b6  jal         func_465ED8
label_3bc460:
    if (ctx->pc == 0x3BC460u) {
        ctx->pc = 0x3BC460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC45Cu;
        // 0x3bc460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC464u;
        goto label_3bc464;
    }
    ctx->pc = 0x3BC45Cu;
    SET_GPR_U32(ctx, 31, 0x3BC464u);
    ctx->pc = 0x3BC460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC45Cu;
    // 0x3bc460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC45Cu, 0x3BC464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC464u;
label_3bc464:
    // 0x3bc464: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bc468:
    // 0x3bc468: 0xc115cda  jal         func_457368
label_3bc46c:
    if (ctx->pc == 0x3BC46Cu) {
        ctx->pc = 0x3BC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC468u;
        // 0x3bc46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC470u;
        goto label_3bc470;
    }
    ctx->pc = 0x3BC468u;
    SET_GPR_U32(ctx, 31, 0x3BC470u);
    ctx->pc = 0x3BC46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC468u;
    // 0x3bc46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC468u, 0x3BC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC470u;
label_3bc470:
    // 0x3bc470: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc474:
    // 0x3bc474: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc478:
    if (ctx->pc == 0x3BC478u) {
        ctx->pc = 0x3BC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC474u;
        // 0x3bc478: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC47Cu;
        goto label_3bc47c;
    }
    ctx->pc = 0x3BC474u;
    {
        const bool branch_taken_0x3bc474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC474u;
        // 0x3bc478: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc474) {
            ctx->pc = 0x3BC488u;
            goto label_3bc488;
        }
    }
    ctx->pc = 0x3BC47Cu;
label_3bc47c:
    // 0x3bc47c: 0xc115cfa  jal         func_4573E8
label_3bc480:
    if (ctx->pc == 0x3BC480u) {
        ctx->pc = 0x3BC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC47Cu;
        // 0x3bc480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC484u;
        goto label_3bc484;
    }
    ctx->pc = 0x3BC47Cu;
    SET_GPR_U32(ctx, 31, 0x3BC484u);
    ctx->pc = 0x3BC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC47Cu;
    // 0x3bc480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC47Cu, 0x3BC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC484u;
label_3bc484:
    // 0x3bc484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc488:
    // 0x3bc488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc48c:
    // 0x3bc48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc490:
    // 0x3bc490: 0x3e00008  jr          $ra
label_3bc494:
    if (ctx->pc == 0x3BC494u) {
        ctx->pc = 0x3BC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC490u;
        // 0x3bc494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC498u;
        goto label_3bc498;
    }
    ctx->pc = 0x3BC490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC490u;
        // 0x3bc494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC498u;
label_3bc498:
    // 0x3bc498: 0x3e00008  jr          $ra
label_3bc49c:
    if (ctx->pc == 0x3BC49Cu) {
        ctx->pc = 0x3BC4A0u;
        goto label_3bc4a0;
    }
    ctx->pc = 0x3BC498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC4A0u;
label_3bc4a0:
    // 0x3bc4a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc4a4:
    // 0x3bc4a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc4a8:
    // 0x3bc4a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc4ac:
    // 0x3bc4ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc4b0:
    // 0x3bc4b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc4b4:
    // 0x3bc4b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bc4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc4b8:
    // 0x3bc4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc4bc:
    // 0x3bc4bc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3bc4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3bc4c0:
    // 0x3bc4c0: 0x24421e00  addiu       $v0, $v0, 0x1E00
    ctx->pc = 0x3bc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7680));
label_3bc4c4:
    // 0x3bc4c4: 0x24631dd8  addiu       $v1, $v1, 0x1DD8
    ctx->pc = 0x3bc4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7640));
label_3bc4c8:
    // 0x3bc4c8: 0x24841e30  addiu       $a0, $a0, 0x1E30
    ctx->pc = 0x3bc4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7728));
label_3bc4cc:
    // 0x3bc4cc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3bc4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3bc4d0:
    // 0x3bc4d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bc4d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc4d4:
    // 0x3bc4d4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3bc4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3bc4d8:
    // 0x3bc4d8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3bc4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_3bc4dc:
    // 0x3bc4dc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_3bc4e0:
    if (ctx->pc == 0x3BC4E0u) {
        ctx->pc = 0x3BC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC4DCu;
        // 0x3bc4e0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC4E4u;
        goto label_3bc4e4;
    }
    ctx->pc = 0x3BC4DCu;
    {
        const bool branch_taken_0x3bc4dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC4DCu;
        // 0x3bc4e0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc4dc) {
            ctx->pc = 0x3BC4ECu;
            goto label_3bc4ec;
        }
    }
    ctx->pc = 0x3BC4E4u;
label_3bc4e4:
    // 0x3bc4e4: 0xc115d3c  jal         func_4574F0
label_3bc4e8:
    if (ctx->pc == 0x3BC4E8u) {
        ctx->pc = 0x3BC4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC4E4u;
        // 0x3bc4e8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC4ECu;
        goto label_3bc4ec;
    }
    ctx->pc = 0x3BC4E4u;
    SET_GPR_U32(ctx, 31, 0x3BC4ECu);
    ctx->pc = 0x3BC4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC4E4u;
    // 0x3bc4e8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC4E4u, 0x3BC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC4ECu;
label_3bc4ec:
    // 0x3bc4ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc4f0:
    // 0x3bc4f0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3bc4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3bc4f4:
    // 0x3bc4f4: 0x24421ec8  addiu       $v0, $v0, 0x1EC8
    ctx->pc = 0x3bc4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7880));
label_3bc4f8:
    // 0x3bc4f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bc4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bc4fc:
    // 0x3bc4fc: 0xc1197b6  jal         func_465ED8
label_3bc500:
    if (ctx->pc == 0x3BC500u) {
        ctx->pc = 0x3BC500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC4FCu;
        // 0x3bc500: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC504u;
        goto label_3bc504;
    }
    ctx->pc = 0x3BC4FCu;
    SET_GPR_U32(ctx, 31, 0x3BC504u);
    ctx->pc = 0x3BC500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC4FCu;
    // 0x3bc500: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC4FCu, 0x3BC504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC504u;
label_3bc504:
    // 0x3bc504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc508:
    // 0x3bc508: 0xc115cda  jal         func_457368
label_3bc50c:
    if (ctx->pc == 0x3BC50Cu) {
        ctx->pc = 0x3BC50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC508u;
        // 0x3bc50c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC510u;
        goto label_3bc510;
    }
    ctx->pc = 0x3BC508u;
    SET_GPR_U32(ctx, 31, 0x3BC510u);
    ctx->pc = 0x3BC50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC508u;
    // 0x3bc50c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC508u, 0x3BC510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC510u;
label_3bc510:
    // 0x3bc510: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bc510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bc514:
    // 0x3bc514: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bc518:
    if (ctx->pc == 0x3BC518u) {
        ctx->pc = 0x3BC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC514u;
        // 0x3bc518: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC51Cu;
        goto label_3bc51c;
    }
    ctx->pc = 0x3BC514u;
    {
        const bool branch_taken_0x3bc514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc514) {
            ctx->pc = 0x3BC518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC514u;
            // 0x3bc518: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC528u;
            goto label_3bc528;
        }
    }
    ctx->pc = 0x3BC51Cu;
label_3bc51c:
    // 0x3bc51c: 0xc115cfa  jal         func_4573E8
label_3bc520:
    if (ctx->pc == 0x3BC520u) {
        ctx->pc = 0x3BC520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC51Cu;
        // 0x3bc520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC524u;
        goto label_3bc524;
    }
    ctx->pc = 0x3BC51Cu;
    SET_GPR_U32(ctx, 31, 0x3BC524u);
    ctx->pc = 0x3BC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC51Cu;
    // 0x3bc520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC51Cu, 0x3BC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC524u;
label_3bc524:
    // 0x3bc524: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc528:
    // 0x3bc528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc52c:
    // 0x3bc52c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc530:
    // 0x3bc530: 0x3e00008  jr          $ra
label_3bc534:
    if (ctx->pc == 0x3BC534u) {
        ctx->pc = 0x3BC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC530u;
        // 0x3bc534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC538u;
        goto label_3bc538;
    }
    ctx->pc = 0x3BC530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC530u;
        // 0x3bc534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC538u;
label_3bc538:
    // 0x3bc538: 0x3e00008  jr          $ra
label_3bc53c:
    if (ctx->pc == 0x3BC53Cu) {
        ctx->pc = 0x3BC540u;
        goto label_3bc540;
    }
    ctx->pc = 0x3BC538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC540u;
label_3bc540:
    // 0x3bc540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc544:
    // 0x3bc544: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc548:
    // 0x3bc548: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc54c:
    // 0x3bc54c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc54cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc550:
    // 0x3bc550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc554:
    // 0x3bc554: 0x24421d90  addiu       $v0, $v0, 0x1D90
    ctx->pc = 0x3bc554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7568));
label_3bc558:
    // 0x3bc558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc55c:
    // 0x3bc55c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc560:
    // 0x3bc560: 0x24631dc0  addiu       $v1, $v1, 0x1DC0
    ctx->pc = 0x3bc560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7616));
label_3bc564:
    // 0x3bc564: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc568:
    // 0x3bc568: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3bc56c:
    // 0x3bc56c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3bc570:
    // 0x3bc570: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3bc574:
    // 0x3bc574: 0xc1197b6  jal         func_465ED8
label_3bc578:
    if (ctx->pc == 0x3BC578u) {
        ctx->pc = 0x3BC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC574u;
        // 0x3bc578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC57Cu;
        goto label_3bc57c;
    }
    ctx->pc = 0x3BC574u;
    SET_GPR_U32(ctx, 31, 0x3BC57Cu);
    ctx->pc = 0x3BC578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC574u;
    // 0x3bc578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC574u, 0x3BC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC57Cu;
label_3bc57c:
    // 0x3bc57c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bc580:
    // 0x3bc580: 0xc115cda  jal         func_457368
label_3bc584:
    if (ctx->pc == 0x3BC584u) {
        ctx->pc = 0x3BC584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC580u;
        // 0x3bc584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC588u;
        goto label_3bc588;
    }
    ctx->pc = 0x3BC580u;
    SET_GPR_U32(ctx, 31, 0x3BC588u);
    ctx->pc = 0x3BC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC580u;
    // 0x3bc584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC580u, 0x3BC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC588u;
label_3bc588:
    // 0x3bc588: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc588u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc58c:
    // 0x3bc58c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc590:
    if (ctx->pc == 0x3BC590u) {
        ctx->pc = 0x3BC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC58Cu;
        // 0x3bc590: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC594u;
        goto label_3bc594;
    }
    ctx->pc = 0x3BC58Cu;
    {
        const bool branch_taken_0x3bc58c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC58Cu;
        // 0x3bc590: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc58c) {
            ctx->pc = 0x3BC5A0u;
            goto label_3bc5a0;
        }
    }
    ctx->pc = 0x3BC594u;
label_3bc594:
    // 0x3bc594: 0xc115cfa  jal         func_4573E8
label_3bc598:
    if (ctx->pc == 0x3BC598u) {
        ctx->pc = 0x3BC598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC594u;
        // 0x3bc598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC59Cu;
        goto label_3bc59c;
    }
    ctx->pc = 0x3BC594u;
    SET_GPR_U32(ctx, 31, 0x3BC59Cu);
    ctx->pc = 0x3BC598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC594u;
    // 0x3bc598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC594u, 0x3BC59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC59Cu;
label_3bc59c:
    // 0x3bc59c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc5a0:
    // 0x3bc5a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc5a4:
    // 0x3bc5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc5a8:
    // 0x3bc5a8: 0x3e00008  jr          $ra
label_3bc5ac:
    if (ctx->pc == 0x3BC5ACu) {
        ctx->pc = 0x3BC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC5A8u;
        // 0x3bc5ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC5B0u;
        goto label_3bc5b0;
    }
    ctx->pc = 0x3BC5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC5A8u;
        // 0x3bc5ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC5B0u;
label_3bc5b0:
    // 0x3bc5b0: 0x3e00008  jr          $ra
label_3bc5b4:
    if (ctx->pc == 0x3BC5B4u) {
        ctx->pc = 0x3BC5B8u;
        goto label_3bc5b8;
    }
    ctx->pc = 0x3BC5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC5B8u;
label_3bc5b8:
    // 0x3bc5b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc5bc:
    // 0x3bc5bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc5c0:
    // 0x3bc5c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc5c4:
    // 0x3bc5c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc5c8:
    // 0x3bc5c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc5cc:
    // 0x3bc5cc: 0x24421d48  addiu       $v0, $v0, 0x1D48
    ctx->pc = 0x3bc5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7496));
label_3bc5d0:
    // 0x3bc5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc5d4:
    // 0x3bc5d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc5d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc5d8:
    // 0x3bc5d8: 0x24631d78  addiu       $v1, $v1, 0x1D78
    ctx->pc = 0x3bc5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7544));
label_3bc5dc:
    // 0x3bc5dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc5dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc5e0:
    // 0x3bc5e0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3bc5e4:
    // 0x3bc5e4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3bc5e8:
    // 0x3bc5e8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3bc5ec:
    // 0x3bc5ec: 0xc1197b6  jal         func_465ED8
label_3bc5f0:
    if (ctx->pc == 0x3BC5F0u) {
        ctx->pc = 0x3BC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC5ECu;
        // 0x3bc5f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC5F4u;
        goto label_3bc5f4;
    }
    ctx->pc = 0x3BC5ECu;
    SET_GPR_U32(ctx, 31, 0x3BC5F4u);
    ctx->pc = 0x3BC5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC5ECu;
    // 0x3bc5f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC5ECu, 0x3BC5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC5F4u;
label_3bc5f4:
    // 0x3bc5f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bc5f8:
    // 0x3bc5f8: 0xc115cda  jal         func_457368
label_3bc5fc:
    if (ctx->pc == 0x3BC5FCu) {
        ctx->pc = 0x3BC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC5F8u;
        // 0x3bc5fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC600u;
        goto label_3bc600;
    }
    ctx->pc = 0x3BC5F8u;
    SET_GPR_U32(ctx, 31, 0x3BC600u);
    ctx->pc = 0x3BC5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC5F8u;
    // 0x3bc5fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC5F8u, 0x3BC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC600u;
label_3bc600:
    // 0x3bc600: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc604:
    // 0x3bc604: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc608:
    if (ctx->pc == 0x3BC608u) {
        ctx->pc = 0x3BC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC604u;
        // 0x3bc608: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC60Cu;
        goto label_3bc60c;
    }
    ctx->pc = 0x3BC604u;
    {
        const bool branch_taken_0x3bc604 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC604u;
        // 0x3bc608: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc604) {
            ctx->pc = 0x3BC618u;
            goto label_3bc618;
        }
    }
    ctx->pc = 0x3BC60Cu;
label_3bc60c:
    // 0x3bc60c: 0xc115cfa  jal         func_4573E8
label_3bc610:
    if (ctx->pc == 0x3BC610u) {
        ctx->pc = 0x3BC610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC60Cu;
        // 0x3bc610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC614u;
        goto label_3bc614;
    }
    ctx->pc = 0x3BC60Cu;
    SET_GPR_U32(ctx, 31, 0x3BC614u);
    ctx->pc = 0x3BC610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC60Cu;
    // 0x3bc610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC60Cu, 0x3BC614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC614u;
label_3bc614:
    // 0x3bc614: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc618:
    // 0x3bc618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc61c:
    // 0x3bc61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc620:
    // 0x3bc620: 0x3e00008  jr          $ra
label_3bc624:
    if (ctx->pc == 0x3BC624u) {
        ctx->pc = 0x3BC624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC620u;
        // 0x3bc624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC628u;
        goto label_3bc628;
    }
    ctx->pc = 0x3BC620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC620u;
        // 0x3bc624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC628u;
label_3bc628:
    // 0x3bc628: 0x3e00008  jr          $ra
label_3bc62c:
    if (ctx->pc == 0x3BC62Cu) {
        ctx->pc = 0x3BC630u;
        goto label_3bc630;
    }
    ctx->pc = 0x3BC628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC630u;
label_3bc630:
    // 0x3bc630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc634:
    // 0x3bc634: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc638:
    // 0x3bc638: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc63c:
    // 0x3bc63c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc640:
    // 0x3bc640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc644:
    // 0x3bc644: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x3bc644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
label_3bc648:
    // 0x3bc648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc64c:
    // 0x3bc64c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc650:
    // 0x3bc650: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x3bc650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
label_3bc654:
    // 0x3bc654: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc658:
    // 0x3bc658: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc658u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3bc65c:
    // 0x3bc65c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3bc660:
    // 0x3bc660: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3bc664:
    // 0x3bc664: 0xc1197b6  jal         func_465ED8
label_3bc668:
    if (ctx->pc == 0x3BC668u) {
        ctx->pc = 0x3BC668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC664u;
        // 0x3bc668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC66Cu;
        goto label_3bc66c;
    }
    ctx->pc = 0x3BC664u;
    SET_GPR_U32(ctx, 31, 0x3BC66Cu);
    ctx->pc = 0x3BC668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC664u;
    // 0x3bc668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC664u, 0x3BC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC66Cu;
label_3bc66c:
    // 0x3bc66c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bc670:
    // 0x3bc670: 0xc115cda  jal         func_457368
label_3bc674:
    if (ctx->pc == 0x3BC674u) {
        ctx->pc = 0x3BC674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC670u;
        // 0x3bc674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC678u;
        goto label_3bc678;
    }
    ctx->pc = 0x3BC670u;
    SET_GPR_U32(ctx, 31, 0x3BC678u);
    ctx->pc = 0x3BC674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC670u;
    // 0x3bc674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC670u, 0x3BC678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC678u;
label_3bc678:
    // 0x3bc678: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc67c:
    // 0x3bc67c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc680:
    if (ctx->pc == 0x3BC680u) {
        ctx->pc = 0x3BC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC67Cu;
        // 0x3bc680: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC684u;
        goto label_3bc684;
    }
    ctx->pc = 0x3BC67Cu;
    {
        const bool branch_taken_0x3bc67c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC67Cu;
        // 0x3bc680: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc67c) {
            ctx->pc = 0x3BC690u;
            goto label_3bc690;
        }
    }
    ctx->pc = 0x3BC684u;
label_3bc684:
    // 0x3bc684: 0xc115cfa  jal         func_4573E8
label_3bc688:
    if (ctx->pc == 0x3BC688u) {
        ctx->pc = 0x3BC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC684u;
        // 0x3bc688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC68Cu;
        goto label_3bc68c;
    }
    ctx->pc = 0x3BC684u;
    SET_GPR_U32(ctx, 31, 0x3BC68Cu);
    ctx->pc = 0x3BC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC684u;
    // 0x3bc688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC684u, 0x3BC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC68Cu;
label_3bc68c:
    // 0x3bc68c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc690:
    // 0x3bc690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc694:
    // 0x3bc694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc698:
    // 0x3bc698: 0x3e00008  jr          $ra
label_3bc69c:
    if (ctx->pc == 0x3BC69Cu) {
        ctx->pc = 0x3BC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC698u;
        // 0x3bc69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC6A0u;
        goto label_3bc6a0;
    }
    ctx->pc = 0x3BC698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC698u;
        // 0x3bc69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC6A0u;
label_3bc6a0:
    // 0x3bc6a0: 0x3e00008  jr          $ra
label_3bc6a4:
    if (ctx->pc == 0x3BC6A4u) {
        ctx->pc = 0x3BC6A8u;
        goto label_3bc6a8;
    }
    ctx->pc = 0x3BC6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC6A8u;
label_3bc6a8:
    // 0x3bc6a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bc6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bc6ac:
    // 0x3bc6ac: 0x0  nop
    ctx->pc = 0x3bc6acu;
    // NOP
label_3bc6b0:
    // 0x3bc6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc6b4:
    // 0x3bc6b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc6b8:
    // 0x3bc6b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc6bc:
    // 0x3bc6bc: 0x24421cd0  addiu       $v0, $v0, 0x1CD0
    ctx->pc = 0x3bc6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7376));
label_3bc6c0:
    // 0x3bc6c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc6c4:
    // 0x3bc6c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc6c8:
    // 0x3bc6c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc6cc:
    // 0x3bc6cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc6ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc6d0:
    // 0x3bc6d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bc6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3bc6d4:
    // 0x3bc6d4: 0xc0dd2a4  jal         func_374A90
label_3bc6d8:
    if (ctx->pc == 0x3BC6D8u) {
        ctx->pc = 0x3BC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC6D4u;
        // 0x3bc6d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC6DCu;
        goto label_3bc6dc;
    }
    ctx->pc = 0x3BC6D4u;
    SET_GPR_U32(ctx, 31, 0x3BC6DCu);
    ctx->pc = 0x3BC6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC6D4u;
    // 0x3bc6d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A90u, 0x3BC6D4u, 0x3BC6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC6DCu;
label_3bc6dc:
    // 0x3bc6dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc6dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc6e0:
    // 0x3bc6e0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc6e4:
    if (ctx->pc == 0x3BC6E4u) {
        ctx->pc = 0x3BC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC6E0u;
        // 0x3bc6e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC6E8u;
        goto label_3bc6e8;
    }
    ctx->pc = 0x3BC6E0u;
    {
        const bool branch_taken_0x3bc6e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC6E0u;
        // 0x3bc6e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc6e0) {
            ctx->pc = 0x3BC6F4u;
            goto label_3bc6f4;
        }
    }
    ctx->pc = 0x3BC6E8u;
label_3bc6e8:
    // 0x3bc6e8: 0xc115cfa  jal         func_4573E8
label_3bc6ec:
    if (ctx->pc == 0x3BC6ECu) {
        ctx->pc = 0x3BC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC6E8u;
        // 0x3bc6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC6F0u;
        goto label_3bc6f0;
    }
    ctx->pc = 0x3BC6E8u;
    SET_GPR_U32(ctx, 31, 0x3BC6F0u);
    ctx->pc = 0x3BC6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC6E8u;
    // 0x3bc6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC6E8u, 0x3BC6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC6F0u;
label_3bc6f0:
    // 0x3bc6f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc6f4:
    // 0x3bc6f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc6f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc6f8:
    // 0x3bc6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc6fc:
    // 0x3bc6fc: 0x3e00008  jr          $ra
label_3bc700:
    if (ctx->pc == 0x3BC700u) {
        ctx->pc = 0x3BC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC6FCu;
        // 0x3bc700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC704u;
        goto label_3bc704;
    }
    ctx->pc = 0x3BC6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC6FCu;
        // 0x3bc700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC704u;
label_3bc704:
    // 0x3bc704: 0x0  nop
    ctx->pc = 0x3bc704u;
    // NOP
label_3bc708:
    // 0x3bc708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc70c:
    // 0x3bc70c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc710:
    // 0x3bc710: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc714:
    // 0x3bc714: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc718:
    // 0x3bc718: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc71c:
    // 0x3bc71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc720:
    // 0x3bc720: 0xc1197de  jal         func_465F78
label_3bc724:
    if (ctx->pc == 0x3BC724u) {
        ctx->pc = 0x3BC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC720u;
        // 0x3bc724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC728u;
        goto label_3bc728;
    }
    ctx->pc = 0x3BC720u;
    SET_GPR_U32(ctx, 31, 0x3BC728u);
    ctx->pc = 0x3BC724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC720u;
    // 0x3bc724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3BC720u, 0x3BC728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC728u;
label_3bc728:
    // 0x3bc728: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc728u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc72c:
    // 0x3bc72c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc730:
    if (ctx->pc == 0x3BC730u) {
        ctx->pc = 0x3BC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC72Cu;
        // 0x3bc730: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC734u;
        goto label_3bc734;
    }
    ctx->pc = 0x3BC72Cu;
    {
        const bool branch_taken_0x3bc72c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC72Cu;
        // 0x3bc730: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc72c) {
            ctx->pc = 0x3BC740u;
            goto label_3bc740;
        }
    }
    ctx->pc = 0x3BC734u;
label_3bc734:
    // 0x3bc734: 0xc115cfa  jal         func_4573E8
label_3bc738:
    if (ctx->pc == 0x3BC738u) {
        ctx->pc = 0x3BC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC734u;
        // 0x3bc738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC73Cu;
        goto label_3bc73c;
    }
    ctx->pc = 0x3BC734u;
    SET_GPR_U32(ctx, 31, 0x3BC73Cu);
    ctx->pc = 0x3BC738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC734u;
    // 0x3bc738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC734u, 0x3BC73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC73Cu;
label_3bc73c:
    // 0x3bc73c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc740:
    // 0x3bc740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc744:
    // 0x3bc744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc748:
    // 0x3bc748: 0x3e00008  jr          $ra
label_3bc74c:
    if (ctx->pc == 0x3BC74Cu) {
        ctx->pc = 0x3BC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC748u;
        // 0x3bc74c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC750u;
        goto label_3bc750;
    }
    ctx->pc = 0x3BC748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC748u;
        // 0x3bc74c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC750u;
label_3bc750:
    // 0x3bc750: 0x10a6000d  beq         $a1, $a2, . + 4 + (0xD << 2)
label_3bc754:
    if (ctx->pc == 0x3BC754u) {
        ctx->pc = 0x3BC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC750u;
        // 0x3bc754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC758u;
        goto label_3bc758;
    }
    ctx->pc = 0x3BC750u;
    {
        const bool branch_taken_0x3bc750 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x3BC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC750u;
        // 0x3bc754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc750) {
            ctx->pc = 0x3BC788u;
            goto label_3bc788;
        }
    }
    ctx->pc = 0x3BC758u;
label_3bc758:
    // 0x3bc758: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
label_3bc75c:
    if (ctx->pc == 0x3BC75Cu) {
        ctx->pc = 0x3BC75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC758u;
        // 0x3bc75c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC760u;
        goto label_3bc760;
    }
    ctx->pc = 0x3BC758u;
    {
        const bool branch_taken_0x3bc758 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC758u;
        // 0x3bc75c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc758) {
            ctx->pc = 0x3BC788u;
            goto label_3bc788;
        }
    }
    ctx->pc = 0x3BC760u;
label_3bc760:
    // 0x3bc760: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
label_3bc764:
    if (ctx->pc == 0x3BC764u) {
        ctx->pc = 0x3BC764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC760u;
        // 0x3bc764: 0x8ca5006c  lw          $a1, 0x6C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC768u;
        goto label_3bc768;
    }
    ctx->pc = 0x3BC760u;
    {
        const bool branch_taken_0x3bc760 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bc760) {
            ctx->pc = 0x3BC764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC760u;
            // 0x3bc764: 0x8ca5006c  lw          $a1, 0x6C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC770u;
            goto label_3bc770;
        }
    }
    ctx->pc = 0x3BC768u;
label_3bc768:
    // 0x3bc768: 0x3e00008  jr          $ra
label_3bc76c:
    if (ctx->pc == 0x3BC76Cu) {
        ctx->pc = 0x3BC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC768u;
        // 0x3bc76c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC770u;
        goto label_3bc770;
    }
    ctx->pc = 0x3BC768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC768u;
        // 0x3bc76c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC770u;
label_3bc770:
    // 0x3bc770: 0x8cc6006c  lw          $a2, 0x6C($a2)
    ctx->pc = 0x3bc770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
label_3bc774:
    // 0x3bc774: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x3bc774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_3bc778:
    // 0x3bc778: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3bc77c:
    if (ctx->pc == 0x3BC77Cu) {
        ctx->pc = 0x3BC77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC778u;
        // 0x3bc77c: 0xc5102b  sltu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC780u;
        goto label_3bc780;
    }
    ctx->pc = 0x3BC778u;
    {
        const bool branch_taken_0x3bc778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC778u;
        // 0x3bc77c: 0xc5102b  sltu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc778) {
            ctx->pc = 0x3BC788u;
            goto label_3bc788;
        }
    }
    ctx->pc = 0x3BC780u;
label_3bc780:
    // 0x3bc780: 0x3e00008  jr          $ra
label_3bc784:
    if (ctx->pc == 0x3BC784u) {
        ctx->pc = 0x3BC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC780u;
        // 0x3bc784: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC788u;
        goto label_3bc788;
    }
    ctx->pc = 0x3BC780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC780u;
        // 0x3bc784: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC788u;
label_3bc788:
    // 0x3bc788: 0x3e00008  jr          $ra
label_3bc78c:
    if (ctx->pc == 0x3BC78Cu) {
        ctx->pc = 0x3BC790u;
        goto label_3bc790;
    }
    ctx->pc = 0x3BC788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC790u;
label_3bc790:
    // 0x3bc790: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc794:
    // 0x3bc794: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bc794u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bc798:
    // 0x3bc798: 0x24421ec8  addiu       $v0, $v0, 0x1EC8
    ctx->pc = 0x3bc798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7880));
label_3bc79c:
    // 0x3bc79c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc7a0:
    // 0x3bc7a0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3bc7a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3bc7a4:
    // 0x3bc7a4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3bc7a8:
    if (ctx->pc == 0x3BC7A8u) {
        ctx->pc = 0x3BC7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7A4u;
        // 0x3bc7a8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC7ACu;
        goto label_3bc7ac;
    }
    ctx->pc = 0x3BC7A4u;
    {
        const bool branch_taken_0x3bc7a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7A4u;
        // 0x3bc7a8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc7a4) {
            ctx->pc = 0x3BC7B4u;
            goto label_3bc7b4;
        }
    }
    ctx->pc = 0x3BC7ACu;
label_3bc7ac:
    // 0x3bc7ac: 0xc1f203e  jal         func_7C80F8
label_3bc7b0:
    if (ctx->pc == 0x3BC7B0u) {
        ctx->pc = 0x3BC7B4u;
        goto label_3bc7b4;
    }
    ctx->pc = 0x3BC7ACu;
    SET_GPR_U32(ctx, 31, 0x3BC7B4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3BC7ACu, 0x3BC7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC7B4u;
label_3bc7b4:
    // 0x3bc7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc7b8:
    // 0x3bc7b8: 0x3e00008  jr          $ra
label_3bc7bc:
    if (ctx->pc == 0x3BC7BCu) {
        ctx->pc = 0x3BC7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7B8u;
        // 0x3bc7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC7C0u;
        goto label_3bc7c0;
    }
    ctx->pc = 0x3BC7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7B8u;
        // 0x3bc7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC7C0u;
label_3bc7c0:
    // 0x3bc7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc7c4:
    // 0x3bc7c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc7c8:
    // 0x3bc7c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc7cc:
    // 0x3bc7cc: 0x24421f08  addiu       $v0, $v0, 0x1F08
    ctx->pc = 0x3bc7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7944));
label_3bc7d0:
    // 0x3bc7d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc7d4:
    // 0x3bc7d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc7d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc7d8:
    // 0x3bc7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc7dc:
    // 0x3bc7dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc7e0:
    // 0x3bc7e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bc7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3bc7e4:
    // 0x3bc7e4: 0xc115cda  jal         func_457368
label_3bc7e8:
    if (ctx->pc == 0x3BC7E8u) {
        ctx->pc = 0x3BC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7E4u;
        // 0x3bc7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC7ECu;
        goto label_3bc7ec;
    }
    ctx->pc = 0x3BC7E4u;
    SET_GPR_U32(ctx, 31, 0x3BC7ECu);
    ctx->pc = 0x3BC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC7E4u;
    // 0x3bc7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC7E4u, 0x3BC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC7ECu;
label_3bc7ec:
    // 0x3bc7ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc7ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc7f0:
    // 0x3bc7f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc7f4:
    if (ctx->pc == 0x3BC7F4u) {
        ctx->pc = 0x3BC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7F0u;
        // 0x3bc7f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC7F8u;
        goto label_3bc7f8;
    }
    ctx->pc = 0x3BC7F0u;
    {
        const bool branch_taken_0x3bc7f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7F0u;
        // 0x3bc7f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc7f0) {
            ctx->pc = 0x3BC804u;
            goto label_3bc804;
        }
    }
    ctx->pc = 0x3BC7F8u;
label_3bc7f8:
    // 0x3bc7f8: 0xc115cfa  jal         func_4573E8
label_3bc7fc:
    if (ctx->pc == 0x3BC7FCu) {
        ctx->pc = 0x3BC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7F8u;
        // 0x3bc7fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC800u;
        goto label_3bc800;
    }
    ctx->pc = 0x3BC7F8u;
    SET_GPR_U32(ctx, 31, 0x3BC800u);
    ctx->pc = 0x3BC7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC7F8u;
    // 0x3bc7fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC7F8u, 0x3BC800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC800u;
label_3bc800:
    // 0x3bc800: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc804:
    // 0x3bc804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc808:
    // 0x3bc808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc80c:
    // 0x3bc80c: 0x3e00008  jr          $ra
label_3bc810:
    if (ctx->pc == 0x3BC810u) {
        ctx->pc = 0x3BC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC80Cu;
        // 0x3bc810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC814u;
        goto label_3bc814;
    }
    ctx->pc = 0x3BC80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC80Cu;
        // 0x3bc810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC814u;
label_3bc814:
    // 0x3bc814: 0x0  nop
    ctx->pc = 0x3bc814u;
    // NOP
label_3bc818:
    // 0x3bc818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bc818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bc81c:
    // 0x3bc81c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc820:
    // 0x3bc820: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bc820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bc824:
    // 0x3bc824: 0x24421f38  addiu       $v0, $v0, 0x1F38
    ctx->pc = 0x3bc824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7992));
label_3bc828:
    // 0x3bc828: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bc828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bc82c:
    // 0x3bc82c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3bc82cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc830:
    // 0x3bc830: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bc830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bc834:
    // 0x3bc834: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3bc834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3bc838:
    // 0x3bc838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc83c:
    // 0x3bc83c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc840:
    // 0x3bc840: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3bc840u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3bc844:
    // 0x3bc844: 0xc116f46  jal         func_45BD18
label_3bc848:
    if (ctx->pc == 0x3BC848u) {
        ctx->pc = 0x3BC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC844u;
        // 0x3bc848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC84Cu;
        goto label_3bc84c;
    }
    ctx->pc = 0x3BC844u;
    SET_GPR_U32(ctx, 31, 0x3BC84Cu);
    ctx->pc = 0x3BC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC844u;
    // 0x3bc848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3BC844u, 0x3BC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC84Cu;
label_3bc84c:
    // 0x3bc84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bc850:
    // 0x3bc850: 0xc116ee4  jal         func_45BB90
label_3bc854:
    if (ctx->pc == 0x3BC854u) {
        ctx->pc = 0x3BC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC850u;
        // 0x3bc854: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC858u;
        goto label_3bc858;
    }
    ctx->pc = 0x3BC850u;
    SET_GPR_U32(ctx, 31, 0x3BC858u);
    ctx->pc = 0x3BC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC850u;
    // 0x3bc854: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3BC850u, 0x3BC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC858u;
label_3bc858:
    // 0x3bc858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bc858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bc85c:
    // 0x3bc85c: 0xc115cda  jal         func_457368
label_3bc860:
    if (ctx->pc == 0x3BC860u) {
        ctx->pc = 0x3BC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC85Cu;
        // 0x3bc860: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC864u;
        goto label_3bc864;
    }
    ctx->pc = 0x3BC85Cu;
    SET_GPR_U32(ctx, 31, 0x3BC864u);
    ctx->pc = 0x3BC860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC85Cu;
    // 0x3bc860: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC85Cu, 0x3BC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC864u;
label_3bc864:
    // 0x3bc864: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3bc868:
    // 0x3bc868: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bc86c:
    if (ctx->pc == 0x3BC86Cu) {
        ctx->pc = 0x3BC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC868u;
        // 0x3bc86c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC870u;
        goto label_3bc870;
    }
    ctx->pc = 0x3BC868u;
    {
        const bool branch_taken_0x3bc868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC868u;
        // 0x3bc86c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc868) {
            ctx->pc = 0x3BC87Cu;
            goto label_3bc87c;
        }
    }
    ctx->pc = 0x3BC870u;
label_3bc870:
    // 0x3bc870: 0xc115cfa  jal         func_4573E8
label_3bc874:
    if (ctx->pc == 0x3BC874u) {
        ctx->pc = 0x3BC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC870u;
        // 0x3bc874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC878u;
        goto label_3bc878;
    }
    ctx->pc = 0x3BC870u;
    SET_GPR_U32(ctx, 31, 0x3BC878u);
    ctx->pc = 0x3BC874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC870u;
    // 0x3bc874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC870u, 0x3BC878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC878u;
label_3bc878:
    // 0x3bc878: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bc878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bc87c:
    // 0x3bc87c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bc87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc880:
    // 0x3bc880: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bc880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc884:
    // 0x3bc884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc888:
    // 0x3bc888: 0x3e00008  jr          $ra
label_3bc88c:
    if (ctx->pc == 0x3BC88Cu) {
        ctx->pc = 0x3BC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC888u;
        // 0x3bc88c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC890u;
        goto label_3bc890;
    }
    ctx->pc = 0x3BC888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC888u;
        // 0x3bc88c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC890u;
label_3bc890:
    // 0x3bc890: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bc890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bc894:
    // 0x3bc894: 0x0  nop
    ctx->pc = 0x3bc894u;
    // NOP
}
