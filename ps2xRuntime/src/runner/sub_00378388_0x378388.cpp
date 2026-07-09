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

// Function: sub_00378388
// Address: 0x378388 - 0x378760
void sub_00378388_0x378388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00378388_0x378388");
#endif

    switch (ctx->pc) {
        case 0x378388u: goto label_378388;
        case 0x37838cu: goto label_37838c;
        case 0x378390u: goto label_378390;
        case 0x378394u: goto label_378394;
        case 0x378398u: goto label_378398;
        case 0x37839cu: goto label_37839c;
        case 0x3783a0u: goto label_3783a0;
        case 0x3783a4u: goto label_3783a4;
        case 0x3783a8u: goto label_3783a8;
        case 0x3783acu: goto label_3783ac;
        case 0x3783b0u: goto label_3783b0;
        case 0x3783b4u: goto label_3783b4;
        case 0x3783b8u: goto label_3783b8;
        case 0x3783bcu: goto label_3783bc;
        case 0x3783c0u: goto label_3783c0;
        case 0x3783c4u: goto label_3783c4;
        case 0x3783c8u: goto label_3783c8;
        case 0x3783ccu: goto label_3783cc;
        case 0x3783d0u: goto label_3783d0;
        case 0x3783d4u: goto label_3783d4;
        case 0x3783d8u: goto label_3783d8;
        case 0x3783dcu: goto label_3783dc;
        case 0x3783e0u: goto label_3783e0;
        case 0x3783e4u: goto label_3783e4;
        case 0x3783e8u: goto label_3783e8;
        case 0x3783ecu: goto label_3783ec;
        case 0x3783f0u: goto label_3783f0;
        case 0x3783f4u: goto label_3783f4;
        case 0x3783f8u: goto label_3783f8;
        case 0x3783fcu: goto label_3783fc;
        case 0x378400u: goto label_378400;
        case 0x378404u: goto label_378404;
        case 0x378408u: goto label_378408;
        case 0x37840cu: goto label_37840c;
        case 0x378410u: goto label_378410;
        case 0x378414u: goto label_378414;
        case 0x378418u: goto label_378418;
        case 0x37841cu: goto label_37841c;
        case 0x378420u: goto label_378420;
        case 0x378424u: goto label_378424;
        case 0x378428u: goto label_378428;
        case 0x37842cu: goto label_37842c;
        case 0x378430u: goto label_378430;
        case 0x378434u: goto label_378434;
        case 0x378438u: goto label_378438;
        case 0x37843cu: goto label_37843c;
        case 0x378440u: goto label_378440;
        case 0x378444u: goto label_378444;
        case 0x378448u: goto label_378448;
        case 0x37844cu: goto label_37844c;
        case 0x378450u: goto label_378450;
        case 0x378454u: goto label_378454;
        case 0x378458u: goto label_378458;
        case 0x37845cu: goto label_37845c;
        case 0x378460u: goto label_378460;
        case 0x378464u: goto label_378464;
        case 0x378468u: goto label_378468;
        case 0x37846cu: goto label_37846c;
        case 0x378470u: goto label_378470;
        case 0x378474u: goto label_378474;
        case 0x378478u: goto label_378478;
        case 0x37847cu: goto label_37847c;
        case 0x378480u: goto label_378480;
        case 0x378484u: goto label_378484;
        case 0x378488u: goto label_378488;
        case 0x37848cu: goto label_37848c;
        case 0x378490u: goto label_378490;
        case 0x378494u: goto label_378494;
        case 0x378498u: goto label_378498;
        case 0x37849cu: goto label_37849c;
        case 0x3784a0u: goto label_3784a0;
        case 0x3784a4u: goto label_3784a4;
        case 0x3784a8u: goto label_3784a8;
        case 0x3784acu: goto label_3784ac;
        case 0x3784b0u: goto label_3784b0;
        case 0x3784b4u: goto label_3784b4;
        case 0x3784b8u: goto label_3784b8;
        case 0x3784bcu: goto label_3784bc;
        case 0x3784c0u: goto label_3784c0;
        case 0x3784c4u: goto label_3784c4;
        case 0x3784c8u: goto label_3784c8;
        case 0x3784ccu: goto label_3784cc;
        case 0x3784d0u: goto label_3784d0;
        case 0x3784d4u: goto label_3784d4;
        case 0x3784d8u: goto label_3784d8;
        case 0x3784dcu: goto label_3784dc;
        case 0x3784e0u: goto label_3784e0;
        case 0x3784e4u: goto label_3784e4;
        case 0x3784e8u: goto label_3784e8;
        case 0x3784ecu: goto label_3784ec;
        case 0x3784f0u: goto label_3784f0;
        case 0x3784f4u: goto label_3784f4;
        case 0x3784f8u: goto label_3784f8;
        case 0x3784fcu: goto label_3784fc;
        case 0x378500u: goto label_378500;
        case 0x378504u: goto label_378504;
        case 0x378508u: goto label_378508;
        case 0x37850cu: goto label_37850c;
        case 0x378510u: goto label_378510;
        case 0x378514u: goto label_378514;
        case 0x378518u: goto label_378518;
        case 0x37851cu: goto label_37851c;
        case 0x378520u: goto label_378520;
        case 0x378524u: goto label_378524;
        case 0x378528u: goto label_378528;
        case 0x37852cu: goto label_37852c;
        case 0x378530u: goto label_378530;
        case 0x378534u: goto label_378534;
        case 0x378538u: goto label_378538;
        case 0x37853cu: goto label_37853c;
        case 0x378540u: goto label_378540;
        case 0x378544u: goto label_378544;
        case 0x378548u: goto label_378548;
        case 0x37854cu: goto label_37854c;
        case 0x378550u: goto label_378550;
        case 0x378554u: goto label_378554;
        case 0x378558u: goto label_378558;
        case 0x37855cu: goto label_37855c;
        case 0x378560u: goto label_378560;
        case 0x378564u: goto label_378564;
        case 0x378568u: goto label_378568;
        case 0x37856cu: goto label_37856c;
        case 0x378570u: goto label_378570;
        case 0x378574u: goto label_378574;
        case 0x378578u: goto label_378578;
        case 0x37857cu: goto label_37857c;
        case 0x378580u: goto label_378580;
        case 0x378584u: goto label_378584;
        case 0x378588u: goto label_378588;
        case 0x37858cu: goto label_37858c;
        case 0x378590u: goto label_378590;
        case 0x378594u: goto label_378594;
        case 0x378598u: goto label_378598;
        case 0x37859cu: goto label_37859c;
        case 0x3785a0u: goto label_3785a0;
        case 0x3785a4u: goto label_3785a4;
        case 0x3785a8u: goto label_3785a8;
        case 0x3785acu: goto label_3785ac;
        case 0x3785b0u: goto label_3785b0;
        case 0x3785b4u: goto label_3785b4;
        case 0x3785b8u: goto label_3785b8;
        case 0x3785bcu: goto label_3785bc;
        case 0x3785c0u: goto label_3785c0;
        case 0x3785c4u: goto label_3785c4;
        case 0x3785c8u: goto label_3785c8;
        case 0x3785ccu: goto label_3785cc;
        case 0x3785d0u: goto label_3785d0;
        case 0x3785d4u: goto label_3785d4;
        case 0x3785d8u: goto label_3785d8;
        case 0x3785dcu: goto label_3785dc;
        case 0x3785e0u: goto label_3785e0;
        case 0x3785e4u: goto label_3785e4;
        case 0x3785e8u: goto label_3785e8;
        case 0x3785ecu: goto label_3785ec;
        case 0x3785f0u: goto label_3785f0;
        case 0x3785f4u: goto label_3785f4;
        case 0x3785f8u: goto label_3785f8;
        case 0x3785fcu: goto label_3785fc;
        case 0x378600u: goto label_378600;
        case 0x378604u: goto label_378604;
        case 0x378608u: goto label_378608;
        case 0x37860cu: goto label_37860c;
        case 0x378610u: goto label_378610;
        case 0x378614u: goto label_378614;
        case 0x378618u: goto label_378618;
        case 0x37861cu: goto label_37861c;
        case 0x378620u: goto label_378620;
        case 0x378624u: goto label_378624;
        case 0x378628u: goto label_378628;
        case 0x37862cu: goto label_37862c;
        case 0x378630u: goto label_378630;
        case 0x378634u: goto label_378634;
        case 0x378638u: goto label_378638;
        case 0x37863cu: goto label_37863c;
        case 0x378640u: goto label_378640;
        case 0x378644u: goto label_378644;
        case 0x378648u: goto label_378648;
        case 0x37864cu: goto label_37864c;
        case 0x378650u: goto label_378650;
        case 0x378654u: goto label_378654;
        case 0x378658u: goto label_378658;
        case 0x37865cu: goto label_37865c;
        case 0x378660u: goto label_378660;
        case 0x378664u: goto label_378664;
        case 0x378668u: goto label_378668;
        case 0x37866cu: goto label_37866c;
        case 0x378670u: goto label_378670;
        case 0x378674u: goto label_378674;
        case 0x378678u: goto label_378678;
        case 0x37867cu: goto label_37867c;
        case 0x378680u: goto label_378680;
        case 0x378684u: goto label_378684;
        case 0x378688u: goto label_378688;
        case 0x37868cu: goto label_37868c;
        case 0x378690u: goto label_378690;
        case 0x378694u: goto label_378694;
        case 0x378698u: goto label_378698;
        case 0x37869cu: goto label_37869c;
        case 0x3786a0u: goto label_3786a0;
        case 0x3786a4u: goto label_3786a4;
        case 0x3786a8u: goto label_3786a8;
        case 0x3786acu: goto label_3786ac;
        case 0x3786b0u: goto label_3786b0;
        case 0x3786b4u: goto label_3786b4;
        case 0x3786b8u: goto label_3786b8;
        case 0x3786bcu: goto label_3786bc;
        case 0x3786c0u: goto label_3786c0;
        case 0x3786c4u: goto label_3786c4;
        case 0x3786c8u: goto label_3786c8;
        case 0x3786ccu: goto label_3786cc;
        case 0x3786d0u: goto label_3786d0;
        case 0x3786d4u: goto label_3786d4;
        case 0x3786d8u: goto label_3786d8;
        case 0x3786dcu: goto label_3786dc;
        case 0x3786e0u: goto label_3786e0;
        case 0x3786e4u: goto label_3786e4;
        case 0x3786e8u: goto label_3786e8;
        case 0x3786ecu: goto label_3786ec;
        case 0x3786f0u: goto label_3786f0;
        case 0x3786f4u: goto label_3786f4;
        case 0x3786f8u: goto label_3786f8;
        case 0x3786fcu: goto label_3786fc;
        case 0x378700u: goto label_378700;
        case 0x378704u: goto label_378704;
        case 0x378708u: goto label_378708;
        case 0x37870cu: goto label_37870c;
        case 0x378710u: goto label_378710;
        case 0x378714u: goto label_378714;
        case 0x378718u: goto label_378718;
        case 0x37871cu: goto label_37871c;
        case 0x378720u: goto label_378720;
        case 0x378724u: goto label_378724;
        case 0x378728u: goto label_378728;
        case 0x37872cu: goto label_37872c;
        case 0x378730u: goto label_378730;
        case 0x378734u: goto label_378734;
        case 0x378738u: goto label_378738;
        case 0x37873cu: goto label_37873c;
        case 0x378740u: goto label_378740;
        case 0x378744u: goto label_378744;
        case 0x378748u: goto label_378748;
        case 0x37874cu: goto label_37874c;
        case 0x378750u: goto label_378750;
        case 0x378754u: goto label_378754;
        case 0x378758u: goto label_378758;
        case 0x37875cu: goto label_37875c;
        default: break;
    }

    ctx->pc = 0x378388u;

label_378388:
    // 0x378388: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x378388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37838c:
    // 0x37838c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37838cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_378390:
    // 0x378390: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378394:
    // 0x378394: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x378394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_378398:
    // 0x378398: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x378398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_37839c:
    // 0x37839c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37839cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3783a0:
    // 0x3783a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3783a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3783a4:
    // 0x3783a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3783a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3783a8:
    // 0x3783a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3783a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3783ac:
    // 0x3783ac: 0xc0de3d8  jal         func_378F60
label_3783b0:
    if (ctx->pc == 0x3783B0u) {
        ctx->pc = 0x3783B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3783ACu;
        // 0x3783b0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3783B4u;
        goto label_3783b4;
    }
    ctx->pc = 0x3783ACu;
    SET_GPR_U32(ctx, 31, 0x3783B4u);
    ctx->pc = 0x3783B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3783ACu;
    // 0x3783b0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378F60u, 0x3783ACu, 0x3783B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3783B4u;
label_3783b4:
    // 0x3783b4: 0xc0de3fc  jal         func_378FF0
label_3783b8:
    if (ctx->pc == 0x3783B8u) {
        ctx->pc = 0x3783B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3783B4u;
        // 0x3783b8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3783BCu;
        goto label_3783bc;
    }
    ctx->pc = 0x3783B4u;
    SET_GPR_U32(ctx, 31, 0x3783BCu);
    ctx->pc = 0x3783B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3783B4u;
    // 0x3783b8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378FF0u, 0x3783B4u, 0x3783BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3783BCu;
label_3783bc:
    // 0x3783bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3783bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3783c0:
    // 0x3783c0: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3783c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3783c4:
    // 0x3783c4: 0x2463d560  addiu       $v1, $v1, -0x2AA0
    ctx->pc = 0x3783c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956384));
label_3783c8:
    // 0x3783c8: 0x2484d580  addiu       $a0, $a0, -0x2A80
    ctx->pc = 0x3783c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956416));
label_3783cc:
    // 0x3783cc: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x3783ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_3783d0:
    // 0x3783d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3783d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3783d4:
    // 0x3783d4: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x3783d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
label_3783d8:
    // 0x3783d8: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x3783d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
label_3783dc:
    // 0x3783dc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3783dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3783e0:
    // 0x3783e0: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3783e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3783e4:
    // 0x3783e4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3783e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3783e8:
    // 0x3783e8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3783e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3783ec:
    // 0x3783ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3783ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3783f0:
    // 0x3783f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3783f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3783f4:
    // 0x3783f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3783f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3783f8:
    // 0x3783f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3783f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3783fc:
    // 0x3783fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3783fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378400:
    // 0x378400: 0x3e00008  jr          $ra
label_378404:
    if (ctx->pc == 0x378404u) {
        ctx->pc = 0x378404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378400u;
        // 0x378404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378408u;
        goto label_378408;
    }
    ctx->pc = 0x378400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378400u;
        // 0x378404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378408u;
label_378408:
    // 0x378408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x378408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37840c:
    // 0x37840c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37840cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_378410:
    // 0x378410: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x378410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_378414:
    // 0x378414: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x378414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_378418:
    // 0x378418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x378418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37841c:
    // 0x37841c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37841cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378420:
    // 0x378420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378424:
    // 0x378424: 0x2442d560  addiu       $v0, $v0, -0x2AA0
    ctx->pc = 0x378424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956384));
label_378428:
    // 0x378428: 0x2463d580  addiu       $v1, $v1, -0x2A80
    ctx->pc = 0x378428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956416));
label_37842c:
    // 0x37842c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37842cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378430:
    // 0x378430: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x378430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_378434:
    // 0x378434: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x378434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_378438:
    // 0x378438: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_37843c:
    if (ctx->pc == 0x37843Cu) {
        ctx->pc = 0x37843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378438u;
        // 0x37843c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378440u;
        goto label_378440;
    }
    ctx->pc = 0x378438u;
    {
        const bool branch_taken_0x378438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378438u;
        // 0x37843c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378438) {
            ctx->pc = 0x378448u;
            goto label_378448;
        }
    }
    ctx->pc = 0x378440u;
label_378440:
    // 0x378440: 0xc115d3c  jal         func_4574F0
label_378444:
    if (ctx->pc == 0x378444u) {
        ctx->pc = 0x378448u;
        goto label_378448;
    }
    ctx->pc = 0x378440u;
    SET_GPR_U32(ctx, 31, 0x378448u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x378440u, 0x378448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378448u;
label_378448:
    // 0x378448: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x378448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37844c:
    // 0x37844c: 0xc0de402  jal         func_379008
label_378450:
    if (ctx->pc == 0x378450u) {
        ctx->pc = 0x378450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37844Cu;
        // 0x378450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378454u;
        goto label_378454;
    }
    ctx->pc = 0x37844Cu;
    SET_GPR_U32(ctx, 31, 0x378454u);
    ctx->pc = 0x378450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37844Cu;
    // 0x378450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379008u, 0x37844Cu, 0x378454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378454u;
label_378454:
    // 0x378454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x378454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378458:
    // 0x378458: 0xc0de3e6  jal         func_378F98
label_37845c:
    if (ctx->pc == 0x37845Cu) {
        ctx->pc = 0x37845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378458u;
        // 0x37845c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378460u;
        goto label_378460;
    }
    ctx->pc = 0x378458u;
    SET_GPR_U32(ctx, 31, 0x378460u);
    ctx->pc = 0x37845Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378458u;
    // 0x37845c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378F98u, 0x378458u, 0x378460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378460u;
label_378460:
    // 0x378460: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x378460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_378464:
    // 0x378464: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_378468:
    if (ctx->pc == 0x378468u) {
        ctx->pc = 0x378468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378464u;
        // 0x378468: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37846Cu;
        goto label_37846c;
    }
    ctx->pc = 0x378464u;
    {
        const bool branch_taken_0x378464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x378464) {
            ctx->pc = 0x378468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x378464u;
            // 0x378468: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378478u;
            goto label_378478;
        }
    }
    ctx->pc = 0x37846Cu;
label_37846c:
    // 0x37846c: 0xc115cfa  jal         func_4573E8
label_378470:
    if (ctx->pc == 0x378470u) {
        ctx->pc = 0x378470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37846Cu;
        // 0x378470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378474u;
        goto label_378474;
    }
    ctx->pc = 0x37846Cu;
    SET_GPR_U32(ctx, 31, 0x378474u);
    ctx->pc = 0x378470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37846Cu;
    // 0x378470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37846Cu, 0x378474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378474u;
label_378474:
    // 0x378474: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x378474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378478:
    // 0x378478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x378478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37847c:
    // 0x37847c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37847cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378480:
    // 0x378480: 0x3e00008  jr          $ra
label_378484:
    if (ctx->pc == 0x378484u) {
        ctx->pc = 0x378484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378480u;
        // 0x378484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378488u;
        goto label_378488;
    }
    ctx->pc = 0x378480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378480u;
        // 0x378484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378488u;
label_378488:
    // 0x378488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37848c:
    // 0x37848c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x37848cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378490:
    // 0x378490: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378494:
    // 0x378494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378498:
    // 0x378498: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37849c:
    // 0x37849c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x37849cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3784a0:
    // 0x3784a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3784a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3784a4:
    // 0x3784a4: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x3784a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3784a8:
    // 0x3784a8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3784a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3784ac:
    // 0x3784ac: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x3784acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_3784b0:
    // 0x3784b0: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x3784b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_3784b4:
    // 0x3784b4: 0x40f809  jalr        $v0
label_3784b8:
    if (ctx->pc == 0x3784B8u) {
        ctx->pc = 0x3784B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784B4u;
        // 0x3784b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3784BCu;
        goto label_3784bc;
    }
    ctx->pc = 0x3784B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3784BCu);
        ctx->pc = 0x3784B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784B4u;
        // 0x3784b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3784B4u, 0x3784BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3784BCu;
label_3784bc:
    // 0x3784bc: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x3784bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3784c0:
    // 0x3784c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3784c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3784c4:
    // 0x3784c4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3784c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3784c8:
    // 0x3784c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3784c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3784cc:
    // 0x3784cc: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3784ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3784d0:
    // 0x3784d0: 0xc0fbe24  jal         func_3EF890
label_3784d4:
    if (ctx->pc == 0x3784D4u) {
        ctx->pc = 0x3784D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784D0u;
        // 0x3784d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3784D8u;
        goto label_3784d8;
    }
    ctx->pc = 0x3784D0u;
    SET_GPR_U32(ctx, 31, 0x3784D8u);
    ctx->pc = 0x3784D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3784D0u;
    // 0x3784d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF890u, 0x3784D0u, 0x3784D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3784D8u;
label_3784d8:
    // 0x3784d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3784d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3784dc:
    // 0x3784dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3784dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3784e0:
    // 0x3784e0: 0x3e00008  jr          $ra
label_3784e4:
    if (ctx->pc == 0x3784E4u) {
        ctx->pc = 0x3784E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784E0u;
        // 0x3784e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3784E8u;
        goto label_3784e8;
    }
    ctx->pc = 0x3784E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3784E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784E0u;
        // 0x3784e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3784E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3784E8u;
label_3784e8:
    // 0x3784e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3784e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3784ec:
    // 0x3784ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3784ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3784f0:
    // 0x3784f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3784f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3784f4:
    // 0x3784f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3784f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3784f8:
    // 0x3784f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3784f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3784fc:
    // 0x3784fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3784fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_378500:
    // 0x378500: 0x26120023  addiu       $s2, $s0, 0x23
    ctx->pc = 0x378500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 35));
label_378504:
    // 0x378504: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x378504u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378508:
    // 0x378508: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x378508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37850c:
    // 0x37850c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x37850cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378510:
    // 0x378510: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x378510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_378514:
    // 0x378514: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x378514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_378518:
    // 0x378518: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x378518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_37851c:
    // 0x37851c: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x37851cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_378520:
    // 0x378520: 0x40f809  jalr        $v0
label_378524:
    if (ctx->pc == 0x378524u) {
        ctx->pc = 0x378524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378520u;
        // 0x378524: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378528u;
        goto label_378528;
    }
    ctx->pc = 0x378520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378528u);
        ctx->pc = 0x378524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378520u;
        // 0x378524: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378520u, 0x378528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378528u;
label_378528:
    // 0x378528: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x378528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_37852c:
    // 0x37852c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37852cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378530:
    // 0x378530: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x378530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_378534:
    // 0x378534: 0xc0fbe96  jal         func_3EFA58
label_378538:
    if (ctx->pc == 0x378538u) {
        ctx->pc = 0x378538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378534u;
        // 0x378538: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37853Cu;
        goto label_37853c;
    }
    ctx->pc = 0x378534u;
    SET_GPR_U32(ctx, 31, 0x37853Cu);
    ctx->pc = 0x378538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378534u;
    // 0x378538: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFA58u, 0x378534u, 0x37853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37853Cu;
label_37853c:
    // 0x37853c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x37853cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_378540:
    // 0x378540: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x378540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378544:
    // 0x378544: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378548:
    // 0x378548: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_37854c:
    // 0x37854c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x37854cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378550:
    // 0x378550: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378554:
    // 0x378554: 0x40f809  jalr        $v0
label_378558:
    if (ctx->pc == 0x378558u) {
        ctx->pc = 0x378558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378554u;
        // 0x378558: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37855Cu;
        goto label_37855c;
    }
    ctx->pc = 0x378554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37855Cu);
        ctx->pc = 0x378558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378554u;
        // 0x378558: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378554u, 0x37855Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37855Cu;
label_37855c:
    // 0x37855c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x37855cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_378560:
    // 0x378560: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378564:
    // 0x378564: 0xc0fbf0a  jal         func_3EFC28
label_378568:
    if (ctx->pc == 0x378568u) {
        ctx->pc = 0x378568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378564u;
        // 0x378568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37856Cu;
        goto label_37856c;
    }
    ctx->pc = 0x378564u;
    SET_GPR_U32(ctx, 31, 0x37856Cu);
    ctx->pc = 0x378568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378564u;
    // 0x378568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFC28u, 0x378564u, 0x37856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37856Cu;
label_37856c:
    // 0x37856c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37856cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378570:
    // 0x378570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x378570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378574:
    // 0x378574: 0xc1eb53a  jal         func_7AD4E8
label_378578:
    if (ctx->pc == 0x378578u) {
        ctx->pc = 0x378578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378574u;
        // 0x378578: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37857Cu;
        goto label_37857c;
    }
    ctx->pc = 0x378574u;
    SET_GPR_U32(ctx, 31, 0x37857Cu);
    ctx->pc = 0x378578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378574u;
    // 0x378578: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x378574u, 0x37857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37857Cu;
label_37857c:
    // 0x37857c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x37857cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_378580:
    // 0x378580: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x378580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378584:
    // 0x378584: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x378584u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_378588:
    // 0x378588: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x378588u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
label_37858c:
    // 0x37858c: 0xa2000025  sb          $zero, 0x25($s0)
    ctx->pc = 0x37858cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 0));
label_378590:
    // 0x378590: 0xa2030023  sb          $v1, 0x23($s0)
    ctx->pc = 0x378590u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 3));
label_378594:
    // 0x378594: 0xa2040024  sb          $a0, 0x24($s0)
    ctx->pc = 0x378594u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 4));
label_378598:
    // 0x378598: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x378598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37859c:
    // 0x37859c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37859cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3785a0:
    // 0x3785a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3785a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3785a4:
    // 0x3785a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3785a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3785a8:
    // 0x3785a8: 0x3e00008  jr          $ra
label_3785ac:
    if (ctx->pc == 0x3785ACu) {
        ctx->pc = 0x3785ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785A8u;
        // 0x3785ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3785B0u;
        goto label_3785b0;
    }
    ctx->pc = 0x3785A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3785ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785A8u;
        // 0x3785ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3785A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3785B0u;
label_3785b0:
    // 0x3785b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3785b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3785b4:
    // 0x3785b4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3785b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3785b8:
    // 0x3785b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3785b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3785bc:
    // 0x3785bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3785bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3785c0:
    // 0x3785c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3785c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3785c4:
    // 0x3785c4: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x3785c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3785c8:
    // 0x3785c8: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3785c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3785cc:
    // 0x3785cc: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x3785ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3785d0:
    // 0x3785d0: 0xc0da9bc  jal         func_36A6F0
label_3785d4:
    if (ctx->pc == 0x3785D4u) {
        ctx->pc = 0x3785D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785D0u;
        // 0x3785d4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3785D8u;
        goto label_3785d8;
    }
    ctx->pc = 0x3785D0u;
    SET_GPR_U32(ctx, 31, 0x3785D8u);
    ctx->pc = 0x3785D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3785D0u;
    // 0x3785d4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36A6F0u, 0x3785D0u, 0x3785D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3785D8u;
label_3785d8:
    // 0x3785d8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3785d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3785dc:
    // 0x3785dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3785dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3785e0:
    // 0x3785e0: 0x84640258  lh          $a0, 0x258($v1)
    ctx->pc = 0x3785e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 600)));
label_3785e4:
    // 0x3785e4: 0x8c66025c  lw          $a2, 0x25C($v1)
    ctx->pc = 0x3785e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 604)));
label_3785e8:
    // 0x3785e8: 0xc0f809  jalr        $a2
label_3785ec:
    if (ctx->pc == 0x3785ECu) {
        ctx->pc = 0x3785ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785E8u;
        // 0x3785ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3785F0u;
        goto label_3785f0;
    }
    ctx->pc = 0x3785E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3785F0u);
        ctx->pc = 0x3785ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785E8u;
        // 0x3785ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3785E8u, 0x3785F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3785F0u;
label_3785f0:
    // 0x3785f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3785f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3785f4:
    // 0x3785f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3785f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3785f8:
    // 0x3785f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3785f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3785fc:
    // 0x3785fc: 0x3e00008  jr          $ra
label_378600:
    if (ctx->pc == 0x378600u) {
        ctx->pc = 0x378600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785FCu;
        // 0x378600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378604u;
        goto label_378604;
    }
    ctx->pc = 0x3785FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785FCu;
        // 0x378600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3785FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378604u;
label_378604:
    // 0x378604: 0x0  nop
    ctx->pc = 0x378604u;
    // NOP
label_378608:
    // 0x378608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x378608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37860c:
    // 0x37860c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37860cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_378610:
    // 0x378610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x378610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_378614:
    // 0x378614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x378614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378618:
    // 0x378618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x378618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37861c:
    // 0x37861c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37861cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378620:
    // 0x378620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x378620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_378624:
    // 0x378624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378628:
    // 0x378628: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x378628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37862c:
    // 0x37862c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_378630:
    if (ctx->pc == 0x378630u) {
        ctx->pc = 0x378630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37862Cu;
        // 0x378630: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378634u;
        goto label_378634;
    }
    ctx->pc = 0x37862Cu;
    {
        const bool branch_taken_0x37862c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37862Cu;
        // 0x378630: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37862c) {
            ctx->pc = 0x378648u;
            goto label_378648;
        }
    }
    ctx->pc = 0x378634u;
label_378634:
    // 0x378634: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x378634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_378638:
    // 0x378638: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x378638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37863c:
    // 0x37863c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37863cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378640:
    // 0x378640: 0x10000014  b           . + 4 + (0x14 << 2)
label_378644:
    if (ctx->pc == 0x378644u) {
        ctx->pc = 0x378644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378640u;
        // 0x378644: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378648u;
        goto label_378648;
    }
    ctx->pc = 0x378640u;
    {
        const bool branch_taken_0x378640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378640u;
        // 0x378644: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378640) {
            ctx->pc = 0x378694u;
            goto label_378694;
        }
    }
    ctx->pc = 0x378648u;
label_378648:
    // 0x378648: 0x8f9220f0  lw          $s2, 0x20F0($gp)
    ctx->pc = 0x378648u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37864c:
    // 0x37864c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x37864cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_378650:
    // 0x378650: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x378650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378654:
    // 0x378654: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x378654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_378658:
    // 0x378658: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x378658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_37865c:
    // 0x37865c: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x37865cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_378660:
    // 0x378660: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x378660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_378664:
    // 0x378664: 0x40f809  jalr        $v0
label_378668:
    if (ctx->pc == 0x378668u) {
        ctx->pc = 0x378668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378664u;
        // 0x378668: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37866Cu;
        goto label_37866c;
    }
    ctx->pc = 0x378664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37866Cu);
        ctx->pc = 0x378668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378664u;
        // 0x378668: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378664u, 0x37866Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37866Cu;
label_37866c:
    // 0x37866c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x37866cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_378670:
    // 0x378670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378674:
    // 0x378674: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x378674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_378678:
    // 0x378678: 0xc0fbe96  jal         func_3EFA58
label_37867c:
    if (ctx->pc == 0x37867Cu) {
        ctx->pc = 0x37867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378678u;
        // 0x37867c: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378680u;
        goto label_378680;
    }
    ctx->pc = 0x378678u;
    SET_GPR_U32(ctx, 31, 0x378680u);
    ctx->pc = 0x37867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378678u;
    // 0x37867c: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFA58u, 0x378678u, 0x378680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378680u;
label_378680:
    // 0x378680: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_378684:
    if (ctx->pc == 0x378684u) {
        ctx->pc = 0x378684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378680u;
        // 0x378684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378688u;
        goto label_378688;
    }
    ctx->pc = 0x378680u;
    {
        const bool branch_taken_0x378680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378680u;
        // 0x378684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378680) {
            ctx->pc = 0x3786ACu;
            goto label_3786ac;
        }
    }
    ctx->pc = 0x378688u;
label_378688:
    // 0x378688: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x378688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37868c:
    // 0x37868c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37868cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378690:
    // 0x378690: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x378690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378694:
    // 0x378694: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x378694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_378698:
    // 0x378698: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x378698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37869c:
    // 0x37869c: 0x60f809  jalr        $v1
label_3786a0:
    if (ctx->pc == 0x3786A0u) {
        ctx->pc = 0x3786A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37869Cu;
        // 0x3786a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786A4u;
        goto label_3786a4;
    }
    ctx->pc = 0x37869Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3786A4u);
        ctx->pc = 0x3786A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37869Cu;
        // 0x3786a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37869Cu, 0x3786A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3786A4u;
label_3786a4:
    // 0x3786a4: 0x10000026  b           . + 4 + (0x26 << 2)
label_3786a8:
    if (ctx->pc == 0x3786A8u) {
        ctx->pc = 0x3786A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786A4u;
        // 0x3786a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786ACu;
        goto label_3786ac;
    }
    ctx->pc = 0x3786A4u;
    {
        const bool branch_taken_0x3786a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3786A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786A4u;
        // 0x3786a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3786a4) {
            ctx->pc = 0x378740u;
            goto label_378740;
        }
    }
    ctx->pc = 0x3786ACu;
label_3786ac:
    // 0x3786ac: 0xc117a02  jal         func_45E808
label_3786b0:
    if (ctx->pc == 0x3786B0u) {
        ctx->pc = 0x3786B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786ACu;
        // 0x3786b0: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786B4u;
        goto label_3786b4;
    }
    ctx->pc = 0x3786ACu;
    SET_GPR_U32(ctx, 31, 0x3786B4u);
    ctx->pc = 0x3786B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786ACu;
    // 0x3786b0: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3786ACu, 0x3786B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786B4u;
label_3786b4:
    // 0x3786b4: 0xc117170  jal         func_45C5C0
label_3786b8:
    if (ctx->pc == 0x3786B8u) {
        ctx->pc = 0x3786B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786B4u;
        // 0x3786b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786BCu;
        goto label_3786bc;
    }
    ctx->pc = 0x3786B4u;
    SET_GPR_U32(ctx, 31, 0x3786BCu);
    ctx->pc = 0x3786B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786B4u;
    // 0x3786b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3786B4u, 0x3786BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786BCu;
label_3786bc:
    // 0x3786bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3786bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3786c0:
    // 0x3786c0: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x3786c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3786c4:
    // 0x3786c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3786c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3786c8:
    // 0x3786c8: 0xc115ce6  jal         func_457398
label_3786cc:
    if (ctx->pc == 0x3786CCu) {
        ctx->pc = 0x3786CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786C8u;
        // 0x3786cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786D0u;
        goto label_3786d0;
    }
    ctx->pc = 0x3786C8u;
    SET_GPR_U32(ctx, 31, 0x3786D0u);
    ctx->pc = 0x3786CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786C8u;
    // 0x3786cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3786C8u, 0x3786D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786D0u;
label_3786d0:
    // 0x3786d0: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x3786d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3786d4:
    // 0x3786d4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3786d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3786d8:
    // 0x3786d8: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3786d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3786dc:
    // 0x3786dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3786dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3786e0:
    // 0x3786e0: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x3786e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3786e4:
    // 0x3786e4: 0xc0ddf48  jal         func_377D20
label_3786e8:
    if (ctx->pc == 0x3786E8u) {
        ctx->pc = 0x3786E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786E4u;
        // 0x3786e8: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786ECu;
        goto label_3786ec;
    }
    ctx->pc = 0x3786E4u;
    SET_GPR_U32(ctx, 31, 0x3786ECu);
    ctx->pc = 0x3786E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786E4u;
    // 0x3786e8: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377D20u, 0x3786E4u, 0x3786ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786ECu;
label_3786ec:
    // 0x3786ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3786ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3786f0:
    // 0x3786f0: 0xc117a4c  jal         func_45E930
label_3786f4:
    if (ctx->pc == 0x3786F4u) {
        ctx->pc = 0x3786F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3786F0u;
        // 0x3786f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3786F8u;
        goto label_3786f8;
    }
    ctx->pc = 0x3786F0u;
    SET_GPR_U32(ctx, 31, 0x3786F8u);
    ctx->pc = 0x3786F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3786F0u;
    // 0x3786f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3786F0u, 0x3786F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3786F8u;
label_3786f8:
    // 0x3786f8: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3786f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3786fc:
    // 0x3786fc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3786fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_378700:
    // 0x378700: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x378700u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_378704:
    // 0x378704: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x378704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_378708:
    // 0x378708: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x378708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_37870c:
    // 0x37870c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37870cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378710:
    // 0x378710: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x378710u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_378714:
    // 0x378714: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x378714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_378718:
    // 0x378718: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x378718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37871c:
    // 0x37871c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37871cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_378720:
    // 0x378720: 0x40f809  jalr        $v0
label_378724:
    if (ctx->pc == 0x378724u) {
        ctx->pc = 0x378724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378720u;
        // 0x378724: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378728u;
        goto label_378728;
    }
    ctx->pc = 0x378720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378728u);
        ctx->pc = 0x378724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378720u;
        // 0x378724: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378720u, 0x378728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378728u;
label_378728:
    // 0x378728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x378728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37872c:
    // 0x37872c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x37872cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_378730:
    // 0x378730: 0xc115d5a  jal         func_457568
label_378734:
    if (ctx->pc == 0x378734u) {
        ctx->pc = 0x378734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378730u;
        // 0x378734: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378738u;
        goto label_378738;
    }
    ctx->pc = 0x378730u;
    SET_GPR_U32(ctx, 31, 0x378738u);
    ctx->pc = 0x378734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378730u;
    // 0x378734: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x378730u, 0x378738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378738u;
label_378738:
    // 0x378738: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x378738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_37873c:
    // 0x37873c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37873cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378740:
    // 0x378740: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x378740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_378744:
    // 0x378744: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x378744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_378748:
    // 0x378748: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x378748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37874c:
    // 0x37874c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37874cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378750:
    // 0x378750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378754:
    // 0x378754: 0x3e00008  jr          $ra
label_378758:
    if (ctx->pc == 0x378758u) {
        ctx->pc = 0x378758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378754u;
        // 0x378758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37875Cu;
        goto label_37875c;
    }
    ctx->pc = 0x378754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378754u;
        // 0x378758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37875Cu;
label_37875c:
    // 0x37875c: 0x0  nop
    ctx->pc = 0x37875cu;
    // NOP
}
