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

// Function: sub_003CB3B8
// Address: 0x3cb3b8 - 0x3cb7a8
void sub_003CB3B8_0x3cb3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CB3B8_0x3cb3b8");
#endif

    switch (ctx->pc) {
        case 0x3cb3b8u: goto label_3cb3b8;
        case 0x3cb3bcu: goto label_3cb3bc;
        case 0x3cb3c0u: goto label_3cb3c0;
        case 0x3cb3c4u: goto label_3cb3c4;
        case 0x3cb3c8u: goto label_3cb3c8;
        case 0x3cb3ccu: goto label_3cb3cc;
        case 0x3cb3d0u: goto label_3cb3d0;
        case 0x3cb3d4u: goto label_3cb3d4;
        case 0x3cb3d8u: goto label_3cb3d8;
        case 0x3cb3dcu: goto label_3cb3dc;
        case 0x3cb3e0u: goto label_3cb3e0;
        case 0x3cb3e4u: goto label_3cb3e4;
        case 0x3cb3e8u: goto label_3cb3e8;
        case 0x3cb3ecu: goto label_3cb3ec;
        case 0x3cb3f0u: goto label_3cb3f0;
        case 0x3cb3f4u: goto label_3cb3f4;
        case 0x3cb3f8u: goto label_3cb3f8;
        case 0x3cb3fcu: goto label_3cb3fc;
        case 0x3cb400u: goto label_3cb400;
        case 0x3cb404u: goto label_3cb404;
        case 0x3cb408u: goto label_3cb408;
        case 0x3cb40cu: goto label_3cb40c;
        case 0x3cb410u: goto label_3cb410;
        case 0x3cb414u: goto label_3cb414;
        case 0x3cb418u: goto label_3cb418;
        case 0x3cb41cu: goto label_3cb41c;
        case 0x3cb420u: goto label_3cb420;
        case 0x3cb424u: goto label_3cb424;
        case 0x3cb428u: goto label_3cb428;
        case 0x3cb42cu: goto label_3cb42c;
        case 0x3cb430u: goto label_3cb430;
        case 0x3cb434u: goto label_3cb434;
        case 0x3cb438u: goto label_3cb438;
        case 0x3cb43cu: goto label_3cb43c;
        case 0x3cb440u: goto label_3cb440;
        case 0x3cb444u: goto label_3cb444;
        case 0x3cb448u: goto label_3cb448;
        case 0x3cb44cu: goto label_3cb44c;
        case 0x3cb450u: goto label_3cb450;
        case 0x3cb454u: goto label_3cb454;
        case 0x3cb458u: goto label_3cb458;
        case 0x3cb45cu: goto label_3cb45c;
        case 0x3cb460u: goto label_3cb460;
        case 0x3cb464u: goto label_3cb464;
        case 0x3cb468u: goto label_3cb468;
        case 0x3cb46cu: goto label_3cb46c;
        case 0x3cb470u: goto label_3cb470;
        case 0x3cb474u: goto label_3cb474;
        case 0x3cb478u: goto label_3cb478;
        case 0x3cb47cu: goto label_3cb47c;
        case 0x3cb480u: goto label_3cb480;
        case 0x3cb484u: goto label_3cb484;
        case 0x3cb488u: goto label_3cb488;
        case 0x3cb48cu: goto label_3cb48c;
        case 0x3cb490u: goto label_3cb490;
        case 0x3cb494u: goto label_3cb494;
        case 0x3cb498u: goto label_3cb498;
        case 0x3cb49cu: goto label_3cb49c;
        case 0x3cb4a0u: goto label_3cb4a0;
        case 0x3cb4a4u: goto label_3cb4a4;
        case 0x3cb4a8u: goto label_3cb4a8;
        case 0x3cb4acu: goto label_3cb4ac;
        case 0x3cb4b0u: goto label_3cb4b0;
        case 0x3cb4b4u: goto label_3cb4b4;
        case 0x3cb4b8u: goto label_3cb4b8;
        case 0x3cb4bcu: goto label_3cb4bc;
        case 0x3cb4c0u: goto label_3cb4c0;
        case 0x3cb4c4u: goto label_3cb4c4;
        case 0x3cb4c8u: goto label_3cb4c8;
        case 0x3cb4ccu: goto label_3cb4cc;
        case 0x3cb4d0u: goto label_3cb4d0;
        case 0x3cb4d4u: goto label_3cb4d4;
        case 0x3cb4d8u: goto label_3cb4d8;
        case 0x3cb4dcu: goto label_3cb4dc;
        case 0x3cb4e0u: goto label_3cb4e0;
        case 0x3cb4e4u: goto label_3cb4e4;
        case 0x3cb4e8u: goto label_3cb4e8;
        case 0x3cb4ecu: goto label_3cb4ec;
        case 0x3cb4f0u: goto label_3cb4f0;
        case 0x3cb4f4u: goto label_3cb4f4;
        case 0x3cb4f8u: goto label_3cb4f8;
        case 0x3cb4fcu: goto label_3cb4fc;
        case 0x3cb500u: goto label_3cb500;
        case 0x3cb504u: goto label_3cb504;
        case 0x3cb508u: goto label_3cb508;
        case 0x3cb50cu: goto label_3cb50c;
        case 0x3cb510u: goto label_3cb510;
        case 0x3cb514u: goto label_3cb514;
        case 0x3cb518u: goto label_3cb518;
        case 0x3cb51cu: goto label_3cb51c;
        case 0x3cb520u: goto label_3cb520;
        case 0x3cb524u: goto label_3cb524;
        case 0x3cb528u: goto label_3cb528;
        case 0x3cb52cu: goto label_3cb52c;
        case 0x3cb530u: goto label_3cb530;
        case 0x3cb534u: goto label_3cb534;
        case 0x3cb538u: goto label_3cb538;
        case 0x3cb53cu: goto label_3cb53c;
        case 0x3cb540u: goto label_3cb540;
        case 0x3cb544u: goto label_3cb544;
        case 0x3cb548u: goto label_3cb548;
        case 0x3cb54cu: goto label_3cb54c;
        case 0x3cb550u: goto label_3cb550;
        case 0x3cb554u: goto label_3cb554;
        case 0x3cb558u: goto label_3cb558;
        case 0x3cb55cu: goto label_3cb55c;
        case 0x3cb560u: goto label_3cb560;
        case 0x3cb564u: goto label_3cb564;
        case 0x3cb568u: goto label_3cb568;
        case 0x3cb56cu: goto label_3cb56c;
        case 0x3cb570u: goto label_3cb570;
        case 0x3cb574u: goto label_3cb574;
        case 0x3cb578u: goto label_3cb578;
        case 0x3cb57cu: goto label_3cb57c;
        case 0x3cb580u: goto label_3cb580;
        case 0x3cb584u: goto label_3cb584;
        case 0x3cb588u: goto label_3cb588;
        case 0x3cb58cu: goto label_3cb58c;
        case 0x3cb590u: goto label_3cb590;
        case 0x3cb594u: goto label_3cb594;
        case 0x3cb598u: goto label_3cb598;
        case 0x3cb59cu: goto label_3cb59c;
        case 0x3cb5a0u: goto label_3cb5a0;
        case 0x3cb5a4u: goto label_3cb5a4;
        case 0x3cb5a8u: goto label_3cb5a8;
        case 0x3cb5acu: goto label_3cb5ac;
        case 0x3cb5b0u: goto label_3cb5b0;
        case 0x3cb5b4u: goto label_3cb5b4;
        case 0x3cb5b8u: goto label_3cb5b8;
        case 0x3cb5bcu: goto label_3cb5bc;
        case 0x3cb5c0u: goto label_3cb5c0;
        case 0x3cb5c4u: goto label_3cb5c4;
        case 0x3cb5c8u: goto label_3cb5c8;
        case 0x3cb5ccu: goto label_3cb5cc;
        case 0x3cb5d0u: goto label_3cb5d0;
        case 0x3cb5d4u: goto label_3cb5d4;
        case 0x3cb5d8u: goto label_3cb5d8;
        case 0x3cb5dcu: goto label_3cb5dc;
        case 0x3cb5e0u: goto label_3cb5e0;
        case 0x3cb5e4u: goto label_3cb5e4;
        case 0x3cb5e8u: goto label_3cb5e8;
        case 0x3cb5ecu: goto label_3cb5ec;
        case 0x3cb5f0u: goto label_3cb5f0;
        case 0x3cb5f4u: goto label_3cb5f4;
        case 0x3cb5f8u: goto label_3cb5f8;
        case 0x3cb5fcu: goto label_3cb5fc;
        case 0x3cb600u: goto label_3cb600;
        case 0x3cb604u: goto label_3cb604;
        case 0x3cb608u: goto label_3cb608;
        case 0x3cb60cu: goto label_3cb60c;
        case 0x3cb610u: goto label_3cb610;
        case 0x3cb614u: goto label_3cb614;
        case 0x3cb618u: goto label_3cb618;
        case 0x3cb61cu: goto label_3cb61c;
        case 0x3cb620u: goto label_3cb620;
        case 0x3cb624u: goto label_3cb624;
        case 0x3cb628u: goto label_3cb628;
        case 0x3cb62cu: goto label_3cb62c;
        case 0x3cb630u: goto label_3cb630;
        case 0x3cb634u: goto label_3cb634;
        case 0x3cb638u: goto label_3cb638;
        case 0x3cb63cu: goto label_3cb63c;
        case 0x3cb640u: goto label_3cb640;
        case 0x3cb644u: goto label_3cb644;
        case 0x3cb648u: goto label_3cb648;
        case 0x3cb64cu: goto label_3cb64c;
        case 0x3cb650u: goto label_3cb650;
        case 0x3cb654u: goto label_3cb654;
        case 0x3cb658u: goto label_3cb658;
        case 0x3cb65cu: goto label_3cb65c;
        case 0x3cb660u: goto label_3cb660;
        case 0x3cb664u: goto label_3cb664;
        case 0x3cb668u: goto label_3cb668;
        case 0x3cb66cu: goto label_3cb66c;
        case 0x3cb670u: goto label_3cb670;
        case 0x3cb674u: goto label_3cb674;
        case 0x3cb678u: goto label_3cb678;
        case 0x3cb67cu: goto label_3cb67c;
        case 0x3cb680u: goto label_3cb680;
        case 0x3cb684u: goto label_3cb684;
        case 0x3cb688u: goto label_3cb688;
        case 0x3cb68cu: goto label_3cb68c;
        case 0x3cb690u: goto label_3cb690;
        case 0x3cb694u: goto label_3cb694;
        case 0x3cb698u: goto label_3cb698;
        case 0x3cb69cu: goto label_3cb69c;
        case 0x3cb6a0u: goto label_3cb6a0;
        case 0x3cb6a4u: goto label_3cb6a4;
        case 0x3cb6a8u: goto label_3cb6a8;
        case 0x3cb6acu: goto label_3cb6ac;
        case 0x3cb6b0u: goto label_3cb6b0;
        case 0x3cb6b4u: goto label_3cb6b4;
        case 0x3cb6b8u: goto label_3cb6b8;
        case 0x3cb6bcu: goto label_3cb6bc;
        case 0x3cb6c0u: goto label_3cb6c0;
        case 0x3cb6c4u: goto label_3cb6c4;
        case 0x3cb6c8u: goto label_3cb6c8;
        case 0x3cb6ccu: goto label_3cb6cc;
        case 0x3cb6d0u: goto label_3cb6d0;
        case 0x3cb6d4u: goto label_3cb6d4;
        case 0x3cb6d8u: goto label_3cb6d8;
        case 0x3cb6dcu: goto label_3cb6dc;
        case 0x3cb6e0u: goto label_3cb6e0;
        case 0x3cb6e4u: goto label_3cb6e4;
        case 0x3cb6e8u: goto label_3cb6e8;
        case 0x3cb6ecu: goto label_3cb6ec;
        case 0x3cb6f0u: goto label_3cb6f0;
        case 0x3cb6f4u: goto label_3cb6f4;
        case 0x3cb6f8u: goto label_3cb6f8;
        case 0x3cb6fcu: goto label_3cb6fc;
        case 0x3cb700u: goto label_3cb700;
        case 0x3cb704u: goto label_3cb704;
        case 0x3cb708u: goto label_3cb708;
        case 0x3cb70cu: goto label_3cb70c;
        case 0x3cb710u: goto label_3cb710;
        case 0x3cb714u: goto label_3cb714;
        case 0x3cb718u: goto label_3cb718;
        case 0x3cb71cu: goto label_3cb71c;
        case 0x3cb720u: goto label_3cb720;
        case 0x3cb724u: goto label_3cb724;
        case 0x3cb728u: goto label_3cb728;
        case 0x3cb72cu: goto label_3cb72c;
        case 0x3cb730u: goto label_3cb730;
        case 0x3cb734u: goto label_3cb734;
        case 0x3cb738u: goto label_3cb738;
        case 0x3cb73cu: goto label_3cb73c;
        case 0x3cb740u: goto label_3cb740;
        case 0x3cb744u: goto label_3cb744;
        case 0x3cb748u: goto label_3cb748;
        case 0x3cb74cu: goto label_3cb74c;
        case 0x3cb750u: goto label_3cb750;
        case 0x3cb754u: goto label_3cb754;
        case 0x3cb758u: goto label_3cb758;
        case 0x3cb75cu: goto label_3cb75c;
        case 0x3cb760u: goto label_3cb760;
        case 0x3cb764u: goto label_3cb764;
        case 0x3cb768u: goto label_3cb768;
        case 0x3cb76cu: goto label_3cb76c;
        case 0x3cb770u: goto label_3cb770;
        case 0x3cb774u: goto label_3cb774;
        case 0x3cb778u: goto label_3cb778;
        case 0x3cb77cu: goto label_3cb77c;
        case 0x3cb780u: goto label_3cb780;
        case 0x3cb784u: goto label_3cb784;
        case 0x3cb788u: goto label_3cb788;
        case 0x3cb78cu: goto label_3cb78c;
        case 0x3cb790u: goto label_3cb790;
        case 0x3cb794u: goto label_3cb794;
        case 0x3cb798u: goto label_3cb798;
        case 0x3cb79cu: goto label_3cb79c;
        case 0x3cb7a0u: goto label_3cb7a0;
        case 0x3cb7a4u: goto label_3cb7a4;
        default: break;
    }

    ctx->pc = 0x3cb3b8u;

label_3cb3b8:
    // 0x3cb3b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cb3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cb3bc:
    // 0x3cb3bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cb3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cb3c0:
    // 0x3cb3c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cb3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cb3c4:
    // 0x3cb3c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cb3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cb3c8:
    // 0x3cb3c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cb3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cb3cc:
    // 0x3cb3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb3d0:
    // 0x3cb3d0: 0xc115cd0  jal         func_457340
label_3cb3d4:
    if (ctx->pc == 0x3CB3D4u) {
        ctx->pc = 0x3CB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB3D0u;
        // 0x3cb3d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB3D8u;
        goto label_3cb3d8;
    }
    ctx->pc = 0x3CB3D0u;
    SET_GPR_U32(ctx, 31, 0x3CB3D8u);
    ctx->pc = 0x3CB3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB3D0u;
    // 0x3cb3d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CB3D0u, 0x3CB3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB3D8u;
label_3cb3d8:
    // 0x3cb3d8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cb3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cb3dc:
    // 0x3cb3dc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x3cb3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_3cb3e0:
    // 0x3cb3e0: 0x24633e90  addiu       $v1, $v1, 0x3E90
    ctx->pc = 0x3cb3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16016));
label_3cb3e4:
    // 0x3cb3e4: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x3cb3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_3cb3e8:
    // 0x3cb3e8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3cb3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3cb3ec:
    // 0x3cb3ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb3f0:
    // 0x3cb3f0: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x3cb3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_3cb3f4:
    // 0x3cb3f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb3f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb3f8:
    // 0x3cb3f8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3cb3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_3cb3fc:
    // 0x3cb3fc: 0x8f9320f0  lw          $s3, 0x20F0($gp)
    ctx->pc = 0x3cb3fcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cb400:
    // 0x3cb400: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3cb400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3cb404:
    // 0x3cb404: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x3cb404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_3cb408:
    // 0x3cb408: 0xc0f9580  jal         func_3E5600
label_3cb40c:
    if (ctx->pc == 0x3CB40Cu) {
        ctx->pc = 0x3CB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB408u;
        // 0x3cb40c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB410u;
        goto label_3cb410;
    }
    ctx->pc = 0x3CB408u;
    SET_GPR_U32(ctx, 31, 0x3CB410u);
    ctx->pc = 0x3CB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB408u;
    // 0x3cb40c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5600u, 0x3CB408u, 0x3CB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB410u;
label_3cb410:
    // 0x3cb410: 0xc117a02  jal         func_45E808
label_3cb414:
    if (ctx->pc == 0x3CB414u) {
        ctx->pc = 0x3CB414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB410u;
        // 0x3cb414: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB418u;
        goto label_3cb418;
    }
    ctx->pc = 0x3CB410u;
    SET_GPR_U32(ctx, 31, 0x3CB418u);
    ctx->pc = 0x3CB414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB410u;
    // 0x3cb414: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB410u, 0x3CB418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB418u;
label_3cb418:
    // 0x3cb418: 0xc117170  jal         func_45C5C0
label_3cb41c:
    if (ctx->pc == 0x3CB41Cu) {
        ctx->pc = 0x3CB41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB418u;
        // 0x3cb41c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB420u;
        goto label_3cb420;
    }
    ctx->pc = 0x3CB418u;
    SET_GPR_U32(ctx, 31, 0x3CB420u);
    ctx->pc = 0x3CB41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB418u;
    // 0x3cb41c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB418u, 0x3CB420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB420u;
label_3cb420:
    // 0x3cb420: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb424:
    // 0x3cb424: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb428:
    // 0x3cb428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb42c:
    // 0x3cb42c: 0xc115ce6  jal         func_457398
label_3cb430:
    if (ctx->pc == 0x3CB430u) {
        ctx->pc = 0x3CB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB42Cu;
        // 0x3cb430: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB434u;
        goto label_3cb434;
    }
    ctx->pc = 0x3CB42Cu;
    SET_GPR_U32(ctx, 31, 0x3CB434u);
    ctx->pc = 0x3CB430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB42Cu;
    // 0x3cb430: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB42Cu, 0x3CB434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB434u;
label_3cb434:
    // 0x3cb434: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb438:
    // 0x3cb438: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3cb438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3cb43c:
    // 0x3cb43c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb440:
    // 0x3cb440: 0xc0db218  jal         func_36C860
label_3cb444:
    if (ctx->pc == 0x3CB444u) {
        ctx->pc = 0x3CB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB440u;
        // 0x3cb444: 0x24a5b080  addiu       $a1, $a1, -0x4F80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB448u;
        goto label_3cb448;
    }
    ctx->pc = 0x3CB440u;
    SET_GPR_U32(ctx, 31, 0x3CB448u);
    ctx->pc = 0x3CB444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB440u;
    // 0x3cb444: 0x24a5b080  addiu       $a1, $a1, -0x4F80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3CB440u, 0x3CB448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB448u;
label_3cb448:
    // 0x3cb448: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cb448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cb44c:
    // 0x3cb44c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cb44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb450:
    // 0x3cb450: 0x24633e50  addiu       $v1, $v1, 0x3E50
    ctx->pc = 0x3cb450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15952));
label_3cb454:
    // 0x3cb454: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb458:
    // 0x3cb458: 0xc117a4c  jal         func_45E930
label_3cb45c:
    if (ctx->pc == 0x3CB45Cu) {
        ctx->pc = 0x3CB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB458u;
        // 0x3cb45c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB460u;
        goto label_3cb460;
    }
    ctx->pc = 0x3CB458u;
    SET_GPR_U32(ctx, 31, 0x3CB460u);
    ctx->pc = 0x3CB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB458u;
    // 0x3cb45c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB458u, 0x3CB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB460u;
label_3cb460:
    // 0x3cb460: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb464:
    // 0x3cb464: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3cb464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3cb468:
    // 0x3cb468: 0xc115d5a  jal         func_457568
label_3cb46c:
    if (ctx->pc == 0x3CB46Cu) {
        ctx->pc = 0x3CB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB468u;
        // 0x3cb46c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB470u;
        goto label_3cb470;
    }
    ctx->pc = 0x3CB468u;
    SET_GPR_U32(ctx, 31, 0x3CB470u);
    ctx->pc = 0x3CB46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB468u;
    // 0x3cb46c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB468u, 0x3CB470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB470u;
label_3cb470:
    // 0x3cb470: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3cb470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3cb474:
    // 0x3cb474: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb478:
    // 0x3cb478: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3cb478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3cb47c:
    // 0x3cb47c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cb47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cb480:
    // 0x3cb480: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3cb480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3cb484:
    // 0x3cb484: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3cb484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb488:
    // 0x3cb488: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3cb488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3cb48c:
    // 0x3cb48c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3cb48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3cb490:
    // 0x3cb490: 0x60f809  jalr        $v1
label_3cb494:
    if (ctx->pc == 0x3CB494u) {
        ctx->pc = 0x3CB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB490u;
        // 0x3cb494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB498u;
        goto label_3cb498;
    }
    ctx->pc = 0x3CB490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CB498u);
        ctx->pc = 0x3CB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB490u;
        // 0x3cb494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB490u, 0x3CB498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB498u;
label_3cb498:
    // 0x3cb498: 0xc117a02  jal         func_45E808
label_3cb49c:
    if (ctx->pc == 0x3CB49Cu) {
        ctx->pc = 0x3CB4A0u;
        goto label_3cb4a0;
    }
    ctx->pc = 0x3CB498u;
    SET_GPR_U32(ctx, 31, 0x3CB4A0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB498u, 0x3CB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB4A0u;
label_3cb4a0:
    // 0x3cb4a0: 0xc117170  jal         func_45C5C0
label_3cb4a4:
    if (ctx->pc == 0x3CB4A4u) {
        ctx->pc = 0x3CB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB4A0u;
        // 0x3cb4a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB4A8u;
        goto label_3cb4a8;
    }
    ctx->pc = 0x3CB4A0u;
    SET_GPR_U32(ctx, 31, 0x3CB4A8u);
    ctx->pc = 0x3CB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB4A0u;
    // 0x3cb4a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB4A0u, 0x3CB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB4A8u;
label_3cb4a8:
    // 0x3cb4a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4ac:
    // 0x3cb4ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4b0:
    // 0x3cb4b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4b4:
    // 0x3cb4b4: 0xc115ce6  jal         func_457398
label_3cb4b8:
    if (ctx->pc == 0x3CB4B8u) {
        ctx->pc = 0x3CB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB4B4u;
        // 0x3cb4b8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB4BCu;
        goto label_3cb4bc;
    }
    ctx->pc = 0x3CB4B4u;
    SET_GPR_U32(ctx, 31, 0x3CB4BCu);
    ctx->pc = 0x3CB4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB4B4u;
    // 0x3cb4b8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB4B4u, 0x3CB4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB4BCu;
label_3cb4bc:
    // 0x3cb4bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4c0:
    // 0x3cb4c0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3cb4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3cb4c4:
    // 0x3cb4c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4c8:
    // 0x3cb4c8: 0xc0db218  jal         func_36C860
label_3cb4cc:
    if (ctx->pc == 0x3CB4CCu) {
        ctx->pc = 0x3CB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB4C8u;
        // 0x3cb4cc: 0x24a5b090  addiu       $a1, $a1, -0x4F70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB4D0u;
        goto label_3cb4d0;
    }
    ctx->pc = 0x3CB4C8u;
    SET_GPR_U32(ctx, 31, 0x3CB4D0u);
    ctx->pc = 0x3CB4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB4C8u;
    // 0x3cb4cc: 0x24a5b090  addiu       $a1, $a1, -0x4F70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3CB4C8u, 0x3CB4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB4D0u;
label_3cb4d0:
    // 0x3cb4d0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cb4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cb4d4:
    // 0x3cb4d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cb4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4d8:
    // 0x3cb4d8: 0x24633e10  addiu       $v1, $v1, 0x3E10
    ctx->pc = 0x3cb4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15888));
label_3cb4dc:
    // 0x3cb4dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4e0:
    // 0x3cb4e0: 0xc117a4c  jal         func_45E930
label_3cb4e4:
    if (ctx->pc == 0x3CB4E4u) {
        ctx->pc = 0x3CB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB4E0u;
        // 0x3cb4e4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB4E8u;
        goto label_3cb4e8;
    }
    ctx->pc = 0x3CB4E0u;
    SET_GPR_U32(ctx, 31, 0x3CB4E8u);
    ctx->pc = 0x3CB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB4E0u;
    // 0x3cb4e4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB4E0u, 0x3CB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB4E8u;
label_3cb4e8:
    // 0x3cb4e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb4ec:
    // 0x3cb4ec: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3cb4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3cb4f0:
    // 0x3cb4f0: 0xc115d5a  jal         func_457568
label_3cb4f4:
    if (ctx->pc == 0x3CB4F4u) {
        ctx->pc = 0x3CB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB4F0u;
        // 0x3cb4f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB4F8u;
        goto label_3cb4f8;
    }
    ctx->pc = 0x3CB4F0u;
    SET_GPR_U32(ctx, 31, 0x3CB4F8u);
    ctx->pc = 0x3CB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB4F0u;
    // 0x3cb4f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB4F0u, 0x3CB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB4F8u;
label_3cb4f8:
    // 0x3cb4f8: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x3cb4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_3cb4fc:
    // 0x3cb4fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb500:
    // 0x3cb500: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3cb500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3cb504:
    // 0x3cb504: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cb504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cb508:
    // 0x3cb508: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3cb508u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3cb50c:
    // 0x3cb50c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3cb50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb510:
    // 0x3cb510: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3cb510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3cb514:
    // 0x3cb514: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3cb514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3cb518:
    // 0x3cb518: 0x60f809  jalr        $v1
label_3cb51c:
    if (ctx->pc == 0x3CB51Cu) {
        ctx->pc = 0x3CB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB518u;
        // 0x3cb51c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB520u;
        goto label_3cb520;
    }
    ctx->pc = 0x3CB518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CB520u);
        ctx->pc = 0x3CB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB518u;
        // 0x3cb51c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB518u, 0x3CB520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB520u;
label_3cb520:
    // 0x3cb520: 0xc117a02  jal         func_45E808
label_3cb524:
    if (ctx->pc == 0x3CB524u) {
        ctx->pc = 0x3CB528u;
        goto label_3cb528;
    }
    ctx->pc = 0x3CB520u;
    SET_GPR_U32(ctx, 31, 0x3CB528u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB520u, 0x3CB528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB528u;
label_3cb528:
    // 0x3cb528: 0xc117170  jal         func_45C5C0
label_3cb52c:
    if (ctx->pc == 0x3CB52Cu) {
        ctx->pc = 0x3CB52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB528u;
        // 0x3cb52c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB530u;
        goto label_3cb530;
    }
    ctx->pc = 0x3CB528u;
    SET_GPR_U32(ctx, 31, 0x3CB530u);
    ctx->pc = 0x3CB52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB528u;
    // 0x3cb52c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB528u, 0x3CB530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB530u;
label_3cb530:
    // 0x3cb530: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb534:
    // 0x3cb534: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb538:
    // 0x3cb538: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb53c:
    // 0x3cb53c: 0xc115ce6  jal         func_457398
label_3cb540:
    if (ctx->pc == 0x3CB540u) {
        ctx->pc = 0x3CB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB53Cu;
        // 0x3cb540: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB544u;
        goto label_3cb544;
    }
    ctx->pc = 0x3CB53Cu;
    SET_GPR_U32(ctx, 31, 0x3CB544u);
    ctx->pc = 0x3CB540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB53Cu;
    // 0x3cb540: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB53Cu, 0x3CB544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB544u;
label_3cb544:
    // 0x3cb544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb548:
    // 0x3cb548: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3cb548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3cb54c:
    // 0x3cb54c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb550:
    // 0x3cb550: 0xc0db218  jal         func_36C860
label_3cb554:
    if (ctx->pc == 0x3CB554u) {
        ctx->pc = 0x3CB554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB550u;
        // 0x3cb554: 0x24a524d8  addiu       $a1, $a1, 0x24D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB558u;
        goto label_3cb558;
    }
    ctx->pc = 0x3CB550u;
    SET_GPR_U32(ctx, 31, 0x3CB558u);
    ctx->pc = 0x3CB554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB550u;
    // 0x3cb554: 0x24a524d8  addiu       $a1, $a1, 0x24D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3CB550u, 0x3CB558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB558u;
label_3cb558:
    // 0x3cb558: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cb558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cb55c:
    // 0x3cb55c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cb55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb560:
    // 0x3cb560: 0x24633dd0  addiu       $v1, $v1, 0x3DD0
    ctx->pc = 0x3cb560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15824));
label_3cb564:
    // 0x3cb564: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb568:
    // 0x3cb568: 0xc117a4c  jal         func_45E930
label_3cb56c:
    if (ctx->pc == 0x3CB56Cu) {
        ctx->pc = 0x3CB56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB568u;
        // 0x3cb56c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB570u;
        goto label_3cb570;
    }
    ctx->pc = 0x3CB568u;
    SET_GPR_U32(ctx, 31, 0x3CB570u);
    ctx->pc = 0x3CB56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB568u;
    // 0x3cb56c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB568u, 0x3CB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB570u;
label_3cb570:
    // 0x3cb570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb574:
    // 0x3cb574: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3cb574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3cb578:
    // 0x3cb578: 0xc115d5a  jal         func_457568
label_3cb57c:
    if (ctx->pc == 0x3CB57Cu) {
        ctx->pc = 0x3CB57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB578u;
        // 0x3cb57c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB580u;
        goto label_3cb580;
    }
    ctx->pc = 0x3CB578u;
    SET_GPR_U32(ctx, 31, 0x3CB580u);
    ctx->pc = 0x3CB57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB578u;
    // 0x3cb57c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB578u, 0x3CB580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB580u;
label_3cb580:
    // 0x3cb580: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x3cb580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_3cb584:
    // 0x3cb584: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb588:
    // 0x3cb588: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3cb588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3cb58c:
    // 0x3cb58c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cb58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cb590:
    // 0x3cb590: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3cb590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3cb594:
    // 0x3cb594: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3cb594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb598:
    // 0x3cb598: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3cb598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3cb59c:
    // 0x3cb59c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3cb59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3cb5a0:
    // 0x3cb5a0: 0x60f809  jalr        $v1
label_3cb5a4:
    if (ctx->pc == 0x3CB5A4u) {
        ctx->pc = 0x3CB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB5A0u;
        // 0x3cb5a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB5A8u;
        goto label_3cb5a8;
    }
    ctx->pc = 0x3CB5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CB5A8u);
        ctx->pc = 0x3CB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB5A0u;
        // 0x3cb5a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB5A0u, 0x3CB5A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB5A8u;
label_3cb5a8:
    // 0x3cb5a8: 0xc117a02  jal         func_45E808
label_3cb5ac:
    if (ctx->pc == 0x3CB5ACu) {
        ctx->pc = 0x3CB5B0u;
        goto label_3cb5b0;
    }
    ctx->pc = 0x3CB5A8u;
    SET_GPR_U32(ctx, 31, 0x3CB5B0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB5A8u, 0x3CB5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB5B0u;
label_3cb5b0:
    // 0x3cb5b0: 0xc117170  jal         func_45C5C0
label_3cb5b4:
    if (ctx->pc == 0x3CB5B4u) {
        ctx->pc = 0x3CB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB5B0u;
        // 0x3cb5b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB5B8u;
        goto label_3cb5b8;
    }
    ctx->pc = 0x3CB5B0u;
    SET_GPR_U32(ctx, 31, 0x3CB5B8u);
    ctx->pc = 0x3CB5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB5B0u;
    // 0x3cb5b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB5B0u, 0x3CB5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB5B8u;
label_3cb5b8:
    // 0x3cb5b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb5b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5bc:
    // 0x3cb5bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb5bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5c0:
    // 0x3cb5c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5c4:
    // 0x3cb5c4: 0xc115ce6  jal         func_457398
label_3cb5c8:
    if (ctx->pc == 0x3CB5C8u) {
        ctx->pc = 0x3CB5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB5C4u;
        // 0x3cb5c8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB5CCu;
        goto label_3cb5cc;
    }
    ctx->pc = 0x3CB5C4u;
    SET_GPR_U32(ctx, 31, 0x3CB5CCu);
    ctx->pc = 0x3CB5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB5C4u;
    // 0x3cb5c8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB5C4u, 0x3CB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB5CCu;
label_3cb5cc:
    // 0x3cb5cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5d0:
    // 0x3cb5d0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3cb5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3cb5d4:
    // 0x3cb5d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5d8:
    // 0x3cb5d8: 0xc0db218  jal         func_36C860
label_3cb5dc:
    if (ctx->pc == 0x3CB5DCu) {
        ctx->pc = 0x3CB5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB5D8u;
        // 0x3cb5dc: 0x24a5b0a0  addiu       $a1, $a1, -0x4F60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB5E0u;
        goto label_3cb5e0;
    }
    ctx->pc = 0x3CB5D8u;
    SET_GPR_U32(ctx, 31, 0x3CB5E0u);
    ctx->pc = 0x3CB5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB5D8u;
    // 0x3cb5dc: 0x24a5b0a0  addiu       $a1, $a1, -0x4F60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3CB5D8u, 0x3CB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB5E0u;
label_3cb5e0:
    // 0x3cb5e0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cb5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cb5e4:
    // 0x3cb5e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cb5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5e8:
    // 0x3cb5e8: 0x24633d90  addiu       $v1, $v1, 0x3D90
    ctx->pc = 0x3cb5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15760));
label_3cb5ec:
    // 0x3cb5ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5f0:
    // 0x3cb5f0: 0xc117a4c  jal         func_45E930
label_3cb5f4:
    if (ctx->pc == 0x3CB5F4u) {
        ctx->pc = 0x3CB5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB5F0u;
        // 0x3cb5f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB5F8u;
        goto label_3cb5f8;
    }
    ctx->pc = 0x3CB5F0u;
    SET_GPR_U32(ctx, 31, 0x3CB5F8u);
    ctx->pc = 0x3CB5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB5F0u;
    // 0x3cb5f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB5F0u, 0x3CB5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB5F8u;
label_3cb5f8:
    // 0x3cb5f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb5fc:
    // 0x3cb5fc: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3cb5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb600:
    // 0x3cb600: 0xc115d5a  jal         func_457568
label_3cb604:
    if (ctx->pc == 0x3CB604u) {
        ctx->pc = 0x3CB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB600u;
        // 0x3cb604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB608u;
        goto label_3cb608;
    }
    ctx->pc = 0x3CB600u;
    SET_GPR_U32(ctx, 31, 0x3CB608u);
    ctx->pc = 0x3CB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB600u;
    // 0x3cb604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB600u, 0x3CB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB608u;
label_3cb608:
    // 0x3cb608: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x3cb608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_3cb60c:
    // 0x3cb60c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cb60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb610:
    // 0x3cb610: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3cb610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3cb614:
    // 0x3cb614: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cb614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cb618:
    // 0x3cb618: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3cb618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3cb61c:
    // 0x3cb61c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3cb61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb620:
    // 0x3cb620: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3cb620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3cb624:
    // 0x3cb624: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3cb624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3cb628:
    // 0x3cb628: 0x60f809  jalr        $v1
label_3cb62c:
    if (ctx->pc == 0x3CB62Cu) {
        ctx->pc = 0x3CB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB628u;
        // 0x3cb62c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB630u;
        goto label_3cb630;
    }
    ctx->pc = 0x3CB628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CB630u);
        ctx->pc = 0x3CB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB628u;
        // 0x3cb62c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB628u, 0x3CB630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB630u;
label_3cb630:
    // 0x3cb630: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cb630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cb634:
    // 0x3cb634: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cb634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cb638:
    // 0x3cb638: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cb638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb63c:
    // 0x3cb63c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cb63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb640:
    // 0x3cb640: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cb640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb644:
    // 0x3cb644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb648:
    // 0x3cb648: 0x3e00008  jr          $ra
label_3cb64c:
    if (ctx->pc == 0x3CB64Cu) {
        ctx->pc = 0x3CB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB648u;
        // 0x3cb64c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB650u;
        goto label_3cb650;
    }
    ctx->pc = 0x3CB648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB648u;
        // 0x3cb64c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB650u;
label_3cb650:
    // 0x3cb650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb654:
    // 0x3cb654: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cb654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cb658:
    // 0x3cb658: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb65c:
    // 0x3cb65c: 0x24423e90  addiu       $v0, $v0, 0x3E90
    ctx->pc = 0x3cb65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
label_3cb660:
    // 0x3cb660: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb664:
    // 0x3cb664: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cb664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cb668:
    // 0x3cb668: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb66c:
    // 0x3cb66c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb670:
    // 0x3cb670: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3cb670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3cb674:
    // 0x3cb674: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3cb674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3cb678:
    // 0x3cb678: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3cb67c:
    if (ctx->pc == 0x3CB67Cu) {
        ctx->pc = 0x3CB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB678u;
        // 0x3cb67c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB680u;
        goto label_3cb680;
    }
    ctx->pc = 0x3CB678u;
    {
        const bool branch_taken_0x3cb678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB678u;
        // 0x3cb67c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb678) {
            ctx->pc = 0x3CB68Cu;
            goto label_3cb68c;
        }
    }
    ctx->pc = 0x3CB680u;
label_3cb680:
    // 0x3cb680: 0xc0f95a2  jal         func_3E5688
label_3cb684:
    if (ctx->pc == 0x3CB684u) {
        ctx->pc = 0x3CB688u;
        goto label_3cb688;
    }
    ctx->pc = 0x3CB680u;
    SET_GPR_U32(ctx, 31, 0x3CB688u);
    ctx->pc = 0x3E5688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5688u, 0x3CB680u, 0x3CB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB688u;
label_3cb688:
    // 0x3cb688: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x3cb688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_3cb68c:
    // 0x3cb68c: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3cb68cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cb690:
    // 0x3cb690: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3cb690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3cb694:
    // 0x3cb694: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cb694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb698:
    // 0x3cb698: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cb698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cb69c:
    // 0x3cb69c: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3cb69cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3cb6a0:
    // 0x3cb6a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3cb6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb6a4:
    // 0x3cb6a4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3cb6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3cb6a8:
    // 0x3cb6a8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3cb6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3cb6ac:
    // 0x3cb6ac: 0x60f809  jalr        $v1
label_3cb6b0:
    if (ctx->pc == 0x3CB6B0u) {
        ctx->pc = 0x3CB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6ACu;
        // 0x3cb6b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB6B4u;
        goto label_3cb6b4;
    }
    ctx->pc = 0x3CB6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CB6B4u);
        ctx->pc = 0x3CB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6ACu;
        // 0x3cb6b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB6ACu, 0x3CB6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB6B4u;
label_3cb6b4:
    // 0x3cb6b4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3cb6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb6b8:
    // 0x3cb6b8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3cb6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3cb6bc:
    // 0x3cb6bc: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3cb6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3cb6c0:
    // 0x3cb6c0: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3cb6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3cb6c4:
    // 0x3cb6c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3cb6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb6c8:
    // 0x3cb6c8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3cb6c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3cb6cc:
    // 0x3cb6cc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3cb6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cb6d0:
    // 0x3cb6d0: 0x40f809  jalr        $v0
label_3cb6d4:
    if (ctx->pc == 0x3CB6D4u) {
        ctx->pc = 0x3CB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6D0u;
        // 0x3cb6d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB6D8u;
        goto label_3cb6d8;
    }
    ctx->pc = 0x3CB6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB6D8u);
        ctx->pc = 0x3CB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6D0u;
        // 0x3cb6d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB6D0u, 0x3CB6D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB6D8u;
label_3cb6d8:
    // 0x3cb6d8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3cb6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb6dc:
    // 0x3cb6dc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x3cb6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3cb6e0:
    // 0x3cb6e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3cb6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3cb6e4:
    // 0x3cb6e4: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3cb6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3cb6e8:
    // 0x3cb6e8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3cb6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb6ec:
    // 0x3cb6ec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3cb6ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3cb6f0:
    // 0x3cb6f0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3cb6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cb6f4:
    // 0x3cb6f4: 0x40f809  jalr        $v0
label_3cb6f8:
    if (ctx->pc == 0x3CB6F8u) {
        ctx->pc = 0x3CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6F4u;
        // 0x3cb6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB6FCu;
        goto label_3cb6fc;
    }
    ctx->pc = 0x3CB6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB6FCu);
        ctx->pc = 0x3CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6F4u;
        // 0x3cb6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB6F4u, 0x3CB6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB6FCu;
label_3cb6fc:
    // 0x3cb6fc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3cb6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb700:
    // 0x3cb700: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x3cb700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb704:
    // 0x3cb704: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3cb704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3cb708:
    // 0x3cb708: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3cb708u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3cb70c:
    // 0x3cb70c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3cb70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb710:
    // 0x3cb710: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3cb710u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3cb714:
    // 0x3cb714: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3cb714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cb718:
    // 0x3cb718: 0x40f809  jalr        $v0
label_3cb71c:
    if (ctx->pc == 0x3CB71Cu) {
        ctx->pc = 0x3CB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB718u;
        // 0x3cb71c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB720u;
        goto label_3cb720;
    }
    ctx->pc = 0x3CB718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB720u);
        ctx->pc = 0x3CB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB718u;
        // 0x3cb71c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB718u, 0x3CB720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB720u;
label_3cb720:
    // 0x3cb720: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3cb720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb724:
    // 0x3cb724: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb728:
    if (ctx->pc == 0x3CB728u) {
        ctx->pc = 0x3CB728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB724u;
        // 0x3cb728: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB72Cu;
        goto label_3cb72c;
    }
    ctx->pc = 0x3CB724u;
    {
        const bool branch_taken_0x3cb724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb724) {
            ctx->pc = 0x3CB728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB724u;
            // 0x3cb728: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB738u;
            goto label_3cb738;
        }
    }
    ctx->pc = 0x3CB72Cu;
label_3cb72c:
    // 0x3cb72c: 0xc115d3c  jal         func_4574F0
label_3cb730:
    if (ctx->pc == 0x3CB730u) {
        ctx->pc = 0x3CB734u;
        goto label_3cb734;
    }
    ctx->pc = 0x3CB72Cu;
    SET_GPR_U32(ctx, 31, 0x3CB734u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB72Cu, 0x3CB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB734u;
label_3cb734:
    // 0x3cb734: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3cb734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3cb738:
    // 0x3cb738: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb73c:
    if (ctx->pc == 0x3CB73Cu) {
        ctx->pc = 0x3CB73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB738u;
        // 0x3cb73c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB740u;
        goto label_3cb740;
    }
    ctx->pc = 0x3CB738u;
    {
        const bool branch_taken_0x3cb738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb738) {
            ctx->pc = 0x3CB73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB738u;
            // 0x3cb73c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB74Cu;
            goto label_3cb74c;
        }
    }
    ctx->pc = 0x3CB740u;
label_3cb740:
    // 0x3cb740: 0xc115d3c  jal         func_4574F0
label_3cb744:
    if (ctx->pc == 0x3CB744u) {
        ctx->pc = 0x3CB748u;
        goto label_3cb748;
    }
    ctx->pc = 0x3CB740u;
    SET_GPR_U32(ctx, 31, 0x3CB748u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB740u, 0x3CB748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB748u;
label_3cb748:
    // 0x3cb748: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3cb748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3cb74c:
    // 0x3cb74c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb750:
    if (ctx->pc == 0x3CB750u) {
        ctx->pc = 0x3CB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB74Cu;
        // 0x3cb750: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB754u;
        goto label_3cb754;
    }
    ctx->pc = 0x3CB74Cu;
    {
        const bool branch_taken_0x3cb74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb74c) {
            ctx->pc = 0x3CB750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB74Cu;
            // 0x3cb750: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB760u;
            goto label_3cb760;
        }
    }
    ctx->pc = 0x3CB754u;
label_3cb754:
    // 0x3cb754: 0xc115d3c  jal         func_4574F0
label_3cb758:
    if (ctx->pc == 0x3CB758u) {
        ctx->pc = 0x3CB75Cu;
        goto label_3cb75c;
    }
    ctx->pc = 0x3CB754u;
    SET_GPR_U32(ctx, 31, 0x3CB75Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB754u, 0x3CB75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB75Cu;
label_3cb75c:
    // 0x3cb75c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3cb75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3cb760:
    // 0x3cb760: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb764:
    if (ctx->pc == 0x3CB764u) {
        ctx->pc = 0x3CB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB760u;
        // 0x3cb764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB768u;
        goto label_3cb768;
    }
    ctx->pc = 0x3CB760u;
    {
        const bool branch_taken_0x3cb760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb760) {
            ctx->pc = 0x3CB764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB760u;
            // 0x3cb764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB774u;
            goto label_3cb774;
        }
    }
    ctx->pc = 0x3CB768u;
label_3cb768:
    // 0x3cb768: 0xc115d3c  jal         func_4574F0
label_3cb76c:
    if (ctx->pc == 0x3CB76Cu) {
        ctx->pc = 0x3CB770u;
        goto label_3cb770;
    }
    ctx->pc = 0x3CB768u;
    SET_GPR_U32(ctx, 31, 0x3CB770u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB768u, 0x3CB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB770u;
label_3cb770:
    // 0x3cb770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cb770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cb774:
    // 0x3cb774: 0xc115cda  jal         func_457368
label_3cb778:
    if (ctx->pc == 0x3CB778u) {
        ctx->pc = 0x3CB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB774u;
        // 0x3cb778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB77Cu;
        goto label_3cb77c;
    }
    ctx->pc = 0x3CB774u;
    SET_GPR_U32(ctx, 31, 0x3CB77Cu);
    ctx->pc = 0x3CB778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB774u;
    // 0x3cb778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CB774u, 0x3CB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB77Cu;
label_3cb77c:
    // 0x3cb77c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3cb77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3cb780:
    // 0x3cb780: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3cb784:
    if (ctx->pc == 0x3CB784u) {
        ctx->pc = 0x3CB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB780u;
        // 0x3cb784: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB788u;
        goto label_3cb788;
    }
    ctx->pc = 0x3CB780u;
    {
        const bool branch_taken_0x3cb780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB780u;
        // 0x3cb784: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb780) {
            ctx->pc = 0x3CB794u;
            goto label_3cb794;
        }
    }
    ctx->pc = 0x3CB788u;
label_3cb788:
    // 0x3cb788: 0xc115cfa  jal         func_4573E8
label_3cb78c:
    if (ctx->pc == 0x3CB78Cu) {
        ctx->pc = 0x3CB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB788u;
        // 0x3cb78c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB790u;
        goto label_3cb790;
    }
    ctx->pc = 0x3CB788u;
    SET_GPR_U32(ctx, 31, 0x3CB790u);
    ctx->pc = 0x3CB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB788u;
    // 0x3cb78c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CB788u, 0x3CB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB790u;
label_3cb790:
    // 0x3cb790: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb794:
    // 0x3cb794: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb798:
    // 0x3cb798: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb79c:
    // 0x3cb79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb7a0:
    // 0x3cb7a0: 0x3e00008  jr          $ra
label_3cb7a4:
    if (ctx->pc == 0x3CB7A4u) {
        ctx->pc = 0x3CB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB7A0u;
        // 0x3cb7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB7A8u;
        goto label_fallthrough_0x3cb7a0;
    }
    ctx->pc = 0x3CB7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB7A0u;
        // 0x3cb7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cb7a0:
    ctx->pc = 0x3CB7A8u;
}
