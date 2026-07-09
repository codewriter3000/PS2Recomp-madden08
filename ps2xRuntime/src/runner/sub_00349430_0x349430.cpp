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

// Function: sub_00349430
// Address: 0x349430 - 0x349768
void sub_00349430_0x349430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00349430_0x349430");
#endif

    switch (ctx->pc) {
        case 0x349430u: goto label_349430;
        case 0x349434u: goto label_349434;
        case 0x349438u: goto label_349438;
        case 0x34943cu: goto label_34943c;
        case 0x349440u: goto label_349440;
        case 0x349444u: goto label_349444;
        case 0x349448u: goto label_349448;
        case 0x34944cu: goto label_34944c;
        case 0x349450u: goto label_349450;
        case 0x349454u: goto label_349454;
        case 0x349458u: goto label_349458;
        case 0x34945cu: goto label_34945c;
        case 0x349460u: goto label_349460;
        case 0x349464u: goto label_349464;
        case 0x349468u: goto label_349468;
        case 0x34946cu: goto label_34946c;
        case 0x349470u: goto label_349470;
        case 0x349474u: goto label_349474;
        case 0x349478u: goto label_349478;
        case 0x34947cu: goto label_34947c;
        case 0x349480u: goto label_349480;
        case 0x349484u: goto label_349484;
        case 0x349488u: goto label_349488;
        case 0x34948cu: goto label_34948c;
        case 0x349490u: goto label_349490;
        case 0x349494u: goto label_349494;
        case 0x349498u: goto label_349498;
        case 0x34949cu: goto label_34949c;
        case 0x3494a0u: goto label_3494a0;
        case 0x3494a4u: goto label_3494a4;
        case 0x3494a8u: goto label_3494a8;
        case 0x3494acu: goto label_3494ac;
        case 0x3494b0u: goto label_3494b0;
        case 0x3494b4u: goto label_3494b4;
        case 0x3494b8u: goto label_3494b8;
        case 0x3494bcu: goto label_3494bc;
        case 0x3494c0u: goto label_3494c0;
        case 0x3494c4u: goto label_3494c4;
        case 0x3494c8u: goto label_3494c8;
        case 0x3494ccu: goto label_3494cc;
        case 0x3494d0u: goto label_3494d0;
        case 0x3494d4u: goto label_3494d4;
        case 0x3494d8u: goto label_3494d8;
        case 0x3494dcu: goto label_3494dc;
        case 0x3494e0u: goto label_3494e0;
        case 0x3494e4u: goto label_3494e4;
        case 0x3494e8u: goto label_3494e8;
        case 0x3494ecu: goto label_3494ec;
        case 0x3494f0u: goto label_3494f0;
        case 0x3494f4u: goto label_3494f4;
        case 0x3494f8u: goto label_3494f8;
        case 0x3494fcu: goto label_3494fc;
        case 0x349500u: goto label_349500;
        case 0x349504u: goto label_349504;
        case 0x349508u: goto label_349508;
        case 0x34950cu: goto label_34950c;
        case 0x349510u: goto label_349510;
        case 0x349514u: goto label_349514;
        case 0x349518u: goto label_349518;
        case 0x34951cu: goto label_34951c;
        case 0x349520u: goto label_349520;
        case 0x349524u: goto label_349524;
        case 0x349528u: goto label_349528;
        case 0x34952cu: goto label_34952c;
        case 0x349530u: goto label_349530;
        case 0x349534u: goto label_349534;
        case 0x349538u: goto label_349538;
        case 0x34953cu: goto label_34953c;
        case 0x349540u: goto label_349540;
        case 0x349544u: goto label_349544;
        case 0x349548u: goto label_349548;
        case 0x34954cu: goto label_34954c;
        case 0x349550u: goto label_349550;
        case 0x349554u: goto label_349554;
        case 0x349558u: goto label_349558;
        case 0x34955cu: goto label_34955c;
        case 0x349560u: goto label_349560;
        case 0x349564u: goto label_349564;
        case 0x349568u: goto label_349568;
        case 0x34956cu: goto label_34956c;
        case 0x349570u: goto label_349570;
        case 0x349574u: goto label_349574;
        case 0x349578u: goto label_349578;
        case 0x34957cu: goto label_34957c;
        case 0x349580u: goto label_349580;
        case 0x349584u: goto label_349584;
        case 0x349588u: goto label_349588;
        case 0x34958cu: goto label_34958c;
        case 0x349590u: goto label_349590;
        case 0x349594u: goto label_349594;
        case 0x349598u: goto label_349598;
        case 0x34959cu: goto label_34959c;
        case 0x3495a0u: goto label_3495a0;
        case 0x3495a4u: goto label_3495a4;
        case 0x3495a8u: goto label_3495a8;
        case 0x3495acu: goto label_3495ac;
        case 0x3495b0u: goto label_3495b0;
        case 0x3495b4u: goto label_3495b4;
        case 0x3495b8u: goto label_3495b8;
        case 0x3495bcu: goto label_3495bc;
        case 0x3495c0u: goto label_3495c0;
        case 0x3495c4u: goto label_3495c4;
        case 0x3495c8u: goto label_3495c8;
        case 0x3495ccu: goto label_3495cc;
        case 0x3495d0u: goto label_3495d0;
        case 0x3495d4u: goto label_3495d4;
        case 0x3495d8u: goto label_3495d8;
        case 0x3495dcu: goto label_3495dc;
        case 0x3495e0u: goto label_3495e0;
        case 0x3495e4u: goto label_3495e4;
        case 0x3495e8u: goto label_3495e8;
        case 0x3495ecu: goto label_3495ec;
        case 0x3495f0u: goto label_3495f0;
        case 0x3495f4u: goto label_3495f4;
        case 0x3495f8u: goto label_3495f8;
        case 0x3495fcu: goto label_3495fc;
        case 0x349600u: goto label_349600;
        case 0x349604u: goto label_349604;
        case 0x349608u: goto label_349608;
        case 0x34960cu: goto label_34960c;
        case 0x349610u: goto label_349610;
        case 0x349614u: goto label_349614;
        case 0x349618u: goto label_349618;
        case 0x34961cu: goto label_34961c;
        case 0x349620u: goto label_349620;
        case 0x349624u: goto label_349624;
        case 0x349628u: goto label_349628;
        case 0x34962cu: goto label_34962c;
        case 0x349630u: goto label_349630;
        case 0x349634u: goto label_349634;
        case 0x349638u: goto label_349638;
        case 0x34963cu: goto label_34963c;
        case 0x349640u: goto label_349640;
        case 0x349644u: goto label_349644;
        case 0x349648u: goto label_349648;
        case 0x34964cu: goto label_34964c;
        case 0x349650u: goto label_349650;
        case 0x349654u: goto label_349654;
        case 0x349658u: goto label_349658;
        case 0x34965cu: goto label_34965c;
        case 0x349660u: goto label_349660;
        case 0x349664u: goto label_349664;
        case 0x349668u: goto label_349668;
        case 0x34966cu: goto label_34966c;
        case 0x349670u: goto label_349670;
        case 0x349674u: goto label_349674;
        case 0x349678u: goto label_349678;
        case 0x34967cu: goto label_34967c;
        case 0x349680u: goto label_349680;
        case 0x349684u: goto label_349684;
        case 0x349688u: goto label_349688;
        case 0x34968cu: goto label_34968c;
        case 0x349690u: goto label_349690;
        case 0x349694u: goto label_349694;
        case 0x349698u: goto label_349698;
        case 0x34969cu: goto label_34969c;
        case 0x3496a0u: goto label_3496a0;
        case 0x3496a4u: goto label_3496a4;
        case 0x3496a8u: goto label_3496a8;
        case 0x3496acu: goto label_3496ac;
        case 0x3496b0u: goto label_3496b0;
        case 0x3496b4u: goto label_3496b4;
        case 0x3496b8u: goto label_3496b8;
        case 0x3496bcu: goto label_3496bc;
        case 0x3496c0u: goto label_3496c0;
        case 0x3496c4u: goto label_3496c4;
        case 0x3496c8u: goto label_3496c8;
        case 0x3496ccu: goto label_3496cc;
        case 0x3496d0u: goto label_3496d0;
        case 0x3496d4u: goto label_3496d4;
        case 0x3496d8u: goto label_3496d8;
        case 0x3496dcu: goto label_3496dc;
        case 0x3496e0u: goto label_3496e0;
        case 0x3496e4u: goto label_3496e4;
        case 0x3496e8u: goto label_3496e8;
        case 0x3496ecu: goto label_3496ec;
        case 0x3496f0u: goto label_3496f0;
        case 0x3496f4u: goto label_3496f4;
        case 0x3496f8u: goto label_3496f8;
        case 0x3496fcu: goto label_3496fc;
        case 0x349700u: goto label_349700;
        case 0x349704u: goto label_349704;
        case 0x349708u: goto label_349708;
        case 0x34970cu: goto label_34970c;
        case 0x349710u: goto label_349710;
        case 0x349714u: goto label_349714;
        case 0x349718u: goto label_349718;
        case 0x34971cu: goto label_34971c;
        case 0x349720u: goto label_349720;
        case 0x349724u: goto label_349724;
        case 0x349728u: goto label_349728;
        case 0x34972cu: goto label_34972c;
        case 0x349730u: goto label_349730;
        case 0x349734u: goto label_349734;
        case 0x349738u: goto label_349738;
        case 0x34973cu: goto label_34973c;
        case 0x349740u: goto label_349740;
        case 0x349744u: goto label_349744;
        case 0x349748u: goto label_349748;
        case 0x34974cu: goto label_34974c;
        case 0x349750u: goto label_349750;
        case 0x349754u: goto label_349754;
        case 0x349758u: goto label_349758;
        case 0x34975cu: goto label_34975c;
        case 0x349760u: goto label_349760;
        case 0x349764u: goto label_349764;
        default: break;
    }

    ctx->pc = 0x349430u;

label_349430:
    // 0x349430: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x349430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_349434:
    // 0x349434: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x349434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_349438:
    // 0x349438: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x349438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_34943c:
    // 0x34943c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34943cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349440:
    // 0x349440: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x349440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_349444:
    // 0x349444: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x349444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_349448:
    // 0x349448: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x349448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_34944c:
    // 0x34944c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x34944cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_349450:
    // 0x349450: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x349450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_349454:
    // 0x349454: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x349454u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_349458:
    // 0x349458: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x349458u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_34945c:
    // 0x34945c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x34945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_349460:
    // 0x349460: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x349460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_349464:
    // 0x349464: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x349464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_349468:
    // 0x349468: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x349468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_34946c:
    // 0x34946c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349470:
    // 0x349470: 0xc0db298  jal         func_36CA60
label_349474:
    if (ctx->pc == 0x349474u) {
        ctx->pc = 0x349474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349470u;
        // 0x349474: 0x2612001c  addiu       $s2, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349478u;
        goto label_349478;
    }
    ctx->pc = 0x349470u;
    SET_GPR_U32(ctx, 31, 0x349478u);
    ctx->pc = 0x349474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349470u;
    // 0x349474: 0x2612001c  addiu       $s2, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CA60u, 0x349470u, 0x349478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349478u;
label_349478:
    // 0x349478: 0x26140030  addiu       $s4, $s0, 0x30
    ctx->pc = 0x349478u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_34947c:
    // 0x34947c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34947cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_349480:
    // 0x349480: 0x24428548  addiu       $v0, $v0, -0x7AB8
    ctx->pc = 0x349480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935880));
label_349484:
    // 0x349484: 0xc117194  jal         func_45C650
label_349488:
    if (ctx->pc == 0x349488u) {
        ctx->pc = 0x349488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349484u;
        // 0x349488: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34948Cu;
        goto label_34948c;
    }
    ctx->pc = 0x349484u;
    SET_GPR_U32(ctx, 31, 0x34948Cu);
    ctx->pc = 0x349488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349484u;
    // 0x349488: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x349484u, 0x34948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34948Cu;
label_34948c:
    // 0x34948c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34948cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349490:
    // 0x349490: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x349490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_349494:
    // 0x349494: 0xc117ac4  jal         func_45EB10
label_349498:
    if (ctx->pc == 0x349498u) {
        ctx->pc = 0x349498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349494u;
        // 0x349498: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34949Cu;
        goto label_34949c;
    }
    ctx->pc = 0x349494u;
    SET_GPR_U32(ctx, 31, 0x34949Cu);
    ctx->pc = 0x349498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349494u;
    // 0x349498: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x349494u, 0x34949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34949Cu;
label_34949c:
    // 0x34949c: 0xc117194  jal         func_45C650
label_3494a0:
    if (ctx->pc == 0x3494A0u) {
        ctx->pc = 0x3494A4u;
        goto label_3494a4;
    }
    ctx->pc = 0x34949Cu;
    SET_GPR_U32(ctx, 31, 0x3494A4u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x34949Cu, 0x3494A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3494A4u;
label_3494a4:
    // 0x3494a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3494a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3494a8:
    // 0x3494a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3494a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3494ac:
    // 0x3494ac: 0xc117ac4  jal         func_45EB10
label_3494b0:
    if (ctx->pc == 0x3494B0u) {
        ctx->pc = 0x3494B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3494ACu;
        // 0x3494b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3494B4u;
        goto label_3494b4;
    }
    ctx->pc = 0x3494ACu;
    SET_GPR_U32(ctx, 31, 0x3494B4u);
    ctx->pc = 0x3494B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3494ACu;
    // 0x3494b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3494ACu, 0x3494B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3494B4u;
label_3494b4:
    // 0x3494b4: 0xc117194  jal         func_45C650
label_3494b8:
    if (ctx->pc == 0x3494B8u) {
        ctx->pc = 0x3494BCu;
        goto label_3494bc;
    }
    ctx->pc = 0x3494B4u;
    SET_GPR_U32(ctx, 31, 0x3494BCu);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3494B4u, 0x3494BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3494BCu;
label_3494bc:
    // 0x3494bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3494bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3494c0:
    // 0x3494c0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3494c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3494c4:
    // 0x3494c4: 0xc117ac4  jal         func_45EB10
label_3494c8:
    if (ctx->pc == 0x3494C8u) {
        ctx->pc = 0x3494C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3494C4u;
        // 0x3494c8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3494CCu;
        goto label_3494cc;
    }
    ctx->pc = 0x3494C4u;
    SET_GPR_U32(ctx, 31, 0x3494CCu);
    ctx->pc = 0x3494C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3494C4u;
    // 0x3494c8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3494C4u, 0x3494CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3494CCu;
label_3494cc:
    // 0x3494cc: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3494ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3494d0:
    // 0x3494d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3494d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3494d4:
    // 0x3494d4: 0xc115d5a  jal         func_457568
label_3494d8:
    if (ctx->pc == 0x3494D8u) {
        ctx->pc = 0x3494D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3494D4u;
        // 0x3494d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3494DCu;
        goto label_3494dc;
    }
    ctx->pc = 0x3494D4u;
    SET_GPR_U32(ctx, 31, 0x3494DCu);
    ctx->pc = 0x3494D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3494D4u;
    // 0x3494d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3494D4u, 0x3494DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3494DCu;
label_3494dc:
    // 0x3494dc: 0xae160044  sw          $s6, 0x44($s0)
    ctx->pc = 0x3494dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 22));
label_3494e0:
    // 0x3494e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3494e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3494e4:
    // 0x3494e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3494e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3494e8:
    // 0x3494e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3494e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3494ec:
    // 0x3494ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3494ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3494f0:
    // 0x3494f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3494f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3494f4:
    // 0x3494f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3494f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3494f8:
    // 0x3494f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3494f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3494fc:
    // 0x3494fc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3494fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349500:
    // 0x349500: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x349500u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349504:
    // 0x349504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349508:
    // 0x349508: 0x3e00008  jr          $ra
label_34950c:
    if (ctx->pc == 0x34950Cu) {
        ctx->pc = 0x34950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349508u;
        // 0x34950c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349510u;
        goto label_349510;
    }
    ctx->pc = 0x349508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349508u;
        // 0x34950c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349510u;
label_349510:
    // 0x349510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_349514:
    // 0x349514: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x349514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_349518:
    // 0x349518: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x349518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34951c:
    // 0x34951c: 0x24428548  addiu       $v0, $v0, -0x7AB8
    ctx->pc = 0x34951cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935880));
label_349520:
    // 0x349520: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_349524:
    // 0x349524: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x349524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349528:
    // 0x349528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34952c:
    // 0x34952c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34952cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_349530:
    // 0x349530: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x349530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_349534:
    // 0x349534: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_349538:
    if (ctx->pc == 0x349538u) {
        ctx->pc = 0x349538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349534u;
        // 0x349538: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34953Cu;
        goto label_34953c;
    }
    ctx->pc = 0x349534u;
    {
        const bool branch_taken_0x349534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x349538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349534u;
        // 0x349538: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349534) {
            ctx->pc = 0x349544u;
            goto label_349544;
        }
    }
    ctx->pc = 0x34953Cu;
label_34953c:
    // 0x34953c: 0xc115d3c  jal         func_4574F0
label_349540:
    if (ctx->pc == 0x349540u) {
        ctx->pc = 0x349544u;
        goto label_349544;
    }
    ctx->pc = 0x34953Cu;
    SET_GPR_U32(ctx, 31, 0x349544u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34953Cu, 0x349544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349544u;
label_349544:
    // 0x349544: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x349544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_349548:
    // 0x349548: 0xc117b14  jal         func_45EC50
label_34954c:
    if (ctx->pc == 0x34954Cu) {
        ctx->pc = 0x34954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349548u;
        // 0x34954c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349550u;
        goto label_349550;
    }
    ctx->pc = 0x349548u;
    SET_GPR_U32(ctx, 31, 0x349550u);
    ctx->pc = 0x34954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349548u;
    // 0x34954c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x349548u, 0x349550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349550u;
label_349550:
    // 0x349550: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x349550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_349554:
    // 0x349554: 0xc117b14  jal         func_45EC50
label_349558:
    if (ctx->pc == 0x349558u) {
        ctx->pc = 0x349558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349554u;
        // 0x349558: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34955Cu;
        goto label_34955c;
    }
    ctx->pc = 0x349554u;
    SET_GPR_U32(ctx, 31, 0x34955Cu);
    ctx->pc = 0x349558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349554u;
    // 0x349558: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x349554u, 0x34955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34955Cu;
label_34955c:
    // 0x34955c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x34955cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_349560:
    // 0x349560: 0xc117b14  jal         func_45EC50
label_349564:
    if (ctx->pc == 0x349564u) {
        ctx->pc = 0x349564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349560u;
        // 0x349564: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349568u;
        goto label_349568;
    }
    ctx->pc = 0x349560u;
    SET_GPR_U32(ctx, 31, 0x349568u);
    ctx->pc = 0x349564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349560u;
    // 0x349564: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x349560u, 0x349568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349568u;
label_349568:
    // 0x349568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34956c:
    // 0x34956c: 0xc0db2a6  jal         func_36CA98
label_349570:
    if (ctx->pc == 0x349570u) {
        ctx->pc = 0x349570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34956Cu;
        // 0x349570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349574u;
        goto label_349574;
    }
    ctx->pc = 0x34956Cu;
    SET_GPR_U32(ctx, 31, 0x349574u);
    ctx->pc = 0x349570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34956Cu;
    // 0x349570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CA98u, 0x34956Cu, 0x349574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349574u;
label_349574:
    // 0x349574: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x349574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_349578:
    // 0x349578: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_34957c:
    if (ctx->pc == 0x34957Cu) {
        ctx->pc = 0x34957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349578u;
        // 0x34957c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349580u;
        goto label_349580;
    }
    ctx->pc = 0x349578u;
    {
        const bool branch_taken_0x349578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349578) {
            ctx->pc = 0x34957Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349578u;
            // 0x34957c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34958Cu;
            goto label_34958c;
        }
    }
    ctx->pc = 0x349580u;
label_349580:
    // 0x349580: 0xc115cfa  jal         func_4573E8
label_349584:
    if (ctx->pc == 0x349584u) {
        ctx->pc = 0x349584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349580u;
        // 0x349584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349588u;
        goto label_349588;
    }
    ctx->pc = 0x349580u;
    SET_GPR_U32(ctx, 31, 0x349588u);
    ctx->pc = 0x349584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349580u;
    // 0x349584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x349580u, 0x349588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349588u;
label_349588:
    // 0x349588: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x349588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34958c:
    // 0x34958c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34958cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349590:
    // 0x349590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349594:
    // 0x349594: 0x3e00008  jr          $ra
label_349598:
    if (ctx->pc == 0x349598u) {
        ctx->pc = 0x349598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349594u;
        // 0x349598: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34959Cu;
        goto label_34959c;
    }
    ctx->pc = 0x349594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349594u;
        // 0x349598: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34959Cu;
label_34959c:
    // 0x34959c: 0x0  nop
    ctx->pc = 0x34959cu;
    // NOP
label_3495a0:
    // 0x3495a0: 0x3e00008  jr          $ra
label_3495a4:
    if (ctx->pc == 0x3495A4u) {
        ctx->pc = 0x3495A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495A0u;
        // 0x3495a4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3495A8u;
        goto label_3495a8;
    }
    ctx->pc = 0x3495A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3495A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495A0u;
        // 0x3495a4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3495A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3495A8u;
label_3495a8:
    // 0x3495a8: 0x3e00008  jr          $ra
label_3495ac:
    if (ctx->pc == 0x3495ACu) {
        ctx->pc = 0x3495ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495A8u;
        // 0x3495ac: 0x2482001c  addiu       $v0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3495B0u;
        goto label_3495b0;
    }
    ctx->pc = 0x3495A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3495ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495A8u;
        // 0x3495ac: 0x2482001c  addiu       $v0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3495A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3495B0u;
label_3495b0:
    // 0x3495b0: 0x3e00008  jr          $ra
label_3495b4:
    if (ctx->pc == 0x3495B4u) {
        ctx->pc = 0x3495B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495B0u;
        // 0x3495b4: 0x24820030  addiu       $v0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3495B8u;
        goto label_3495b8;
    }
    ctx->pc = 0x3495B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3495B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495B0u;
        // 0x3495b4: 0x24820030  addiu       $v0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3495B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3495B8u;
label_3495b8:
    // 0x3495b8: 0x3e00008  jr          $ra
label_3495bc:
    if (ctx->pc == 0x3495BCu) {
        ctx->pc = 0x3495BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495B8u;
        // 0x3495bc: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3495C0u;
        goto label_3495c0;
    }
    ctx->pc = 0x3495B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3495BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495B8u;
        // 0x3495bc: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3495B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3495C0u;
label_3495c0:
    // 0x3495c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3495c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3495c4:
    // 0x3495c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3495c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3495c8:
    // 0x3495c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3495c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3495cc:
    // 0x3495cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3495ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3495d0:
    // 0x3495d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3495d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3495d4:
    // 0x3495d4: 0xc0dbb70  jal         func_36EDC0
label_3495d8:
    if (ctx->pc == 0x3495D8u) {
        ctx->pc = 0x3495D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495D4u;
        // 0x3495d8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3495DCu;
        goto label_3495dc;
    }
    ctx->pc = 0x3495D4u;
    SET_GPR_U32(ctx, 31, 0x3495DCu);
    ctx->pc = 0x3495D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3495D4u;
    // 0x3495d8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36EDC0u, 0x3495D4u, 0x3495DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3495DCu;
label_3495dc:
    // 0x3495dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3495dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3495e0:
    // 0x3495e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3495e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3495e4:
    // 0x3495e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3495e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3495e8:
    // 0x3495e8: 0xc116f22  jal         func_45BC88
label_3495ec:
    if (ctx->pc == 0x3495ECu) {
        ctx->pc = 0x3495ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3495E8u;
        // 0x3495ec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3495F0u;
        goto label_3495f0;
    }
    ctx->pc = 0x3495E8u;
    SET_GPR_U32(ctx, 31, 0x3495F0u);
    ctx->pc = 0x3495ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3495E8u;
    // 0x3495ec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3495E8u, 0x3495F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3495F0u;
label_3495f0:
    // 0x3495f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3495f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3495f4:
    // 0x3495f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3495f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3495f8:
    // 0x3495f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3495f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3495fc:
    // 0x3495fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3495fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349600:
    // 0x349600: 0x3e00008  jr          $ra
label_349604:
    if (ctx->pc == 0x349604u) {
        ctx->pc = 0x349604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349600u;
        // 0x349604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349608u;
        goto label_349608;
    }
    ctx->pc = 0x349600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349600u;
        // 0x349604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349608u;
label_349608:
    // 0x349608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x349608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34960c:
    // 0x34960c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_349610:
    // 0x349610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x349610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_349614:
    // 0x349614: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x349614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349618:
    // 0x349618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x349618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34961c:
    // 0x34961c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34961cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349620:
    // 0x349620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x349620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_349624:
    // 0x349624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349628:
    // 0x349628: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x349628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34962c:
    // 0x34962c: 0x8c520014  lw          $s2, 0x14($v0)
    ctx->pc = 0x34962cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_349630:
    // 0x349630: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
label_349634:
    if (ctx->pc == 0x349634u) {
        ctx->pc = 0x349634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349630u;
        // 0x349634: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349638u;
        goto label_349638;
    }
    ctx->pc = 0x349630u;
    {
        const bool branch_taken_0x349630 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x349634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349630u;
        // 0x349634: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349630) {
            ctx->pc = 0x349698u;
            goto label_349698;
        }
    }
    ctx->pc = 0x349638u;
label_349638:
    // 0x349638: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x349638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34963c:
    // 0x34963c: 0x0  nop
    ctx->pc = 0x34963cu;
    // NOP
label_349640:
    // 0x349640: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349644:
    // 0x349644: 0xc116efa  jal         func_45BBE8
label_349648:
    if (ctx->pc == 0x349648u) {
        ctx->pc = 0x349648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349644u;
        // 0x349648: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34964Cu;
        goto label_34964c;
    }
    ctx->pc = 0x349644u;
    SET_GPR_U32(ctx, 31, 0x34964Cu);
    ctx->pc = 0x349648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349644u;
    // 0x349648: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x349644u, 0x34964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34964Cu;
label_34964c:
    // 0x34964c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34964cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_349650:
    // 0x349650: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x349650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_349654:
    // 0x349654: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x349654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_349658:
    // 0x349658: 0xa0f809  jalr        $a1
label_34965c:
    if (ctx->pc == 0x34965Cu) {
        ctx->pc = 0x34965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349658u;
        // 0x34965c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349660u;
        goto label_349660;
    }
    ctx->pc = 0x349658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x349660u);
        ctx->pc = 0x34965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349658u;
        // 0x34965c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349658u, 0x349660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349660u;
label_349660:
    // 0x349660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x349660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349664:
    // 0x349664: 0xc1eb932  jal         func_7AE4C8
label_349668:
    if (ctx->pc == 0x349668u) {
        ctx->pc = 0x349668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349664u;
        // 0x349668: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34966Cu;
        goto label_34966c;
    }
    ctx->pc = 0x349664u;
    SET_GPR_U32(ctx, 31, 0x34966Cu);
    ctx->pc = 0x349668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349664u;
    // 0x349668: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x349664u, 0x34966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34966Cu;
label_34966c:
    // 0x34966c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_349670:
    if (ctx->pc == 0x349670u) {
        ctx->pc = 0x349670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34966Cu;
        // 0x349670: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349674u;
        goto label_349674;
    }
    ctx->pc = 0x34966Cu;
    {
        const bool branch_taken_0x34966c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34966c) {
            ctx->pc = 0x349670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34966Cu;
            // 0x349670: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34968Cu;
            goto label_34968c;
        }
    }
    ctx->pc = 0x349674u;
label_349674:
    // 0x349674: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x349674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_349678:
    // 0x349678: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34967c:
    // 0x34967c: 0xc116fbc  jal         func_45BEF0
label_349680:
    if (ctx->pc == 0x349680u) {
        ctx->pc = 0x349680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34967Cu;
        // 0x349680: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349684u;
        goto label_349684;
    }
    ctx->pc = 0x34967Cu;
    SET_GPR_U32(ctx, 31, 0x349684u);
    ctx->pc = 0x349680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34967Cu;
    // 0x349680: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x34967Cu, 0x349684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349684u;
label_349684:
    // 0x349684: 0x10000005  b           . + 4 + (0x5 << 2)
label_349688:
    if (ctx->pc == 0x349688u) {
        ctx->pc = 0x349688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349684u;
        // 0x349688: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34968Cu;
        goto label_34968c;
    }
    ctx->pc = 0x349684u;
    {
        const bool branch_taken_0x349684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349684u;
        // 0x349688: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349684) {
            ctx->pc = 0x34969Cu;
            goto label_34969c;
        }
    }
    ctx->pc = 0x34968Cu;
label_34968c:
    // 0x34968c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34968cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_349690:
    // 0x349690: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_349694:
    if (ctx->pc == 0x349694u) {
        ctx->pc = 0x349694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349690u;
        // 0x349694: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349698u;
        goto label_349698;
    }
    ctx->pc = 0x349690u;
    {
        const bool branch_taken_0x349690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x349690) {
            ctx->pc = 0x349694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349690u;
            // 0x349694: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_349640;
        }
    }
    ctx->pc = 0x349698u;
label_349698:
    // 0x349698: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x349698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34969c:
    // 0x34969c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34969cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3496a0:
    // 0x3496a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3496a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3496a4:
    // 0x3496a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3496a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3496a8:
    // 0x3496a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3496a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3496ac:
    // 0x3496ac: 0x3e00008  jr          $ra
label_3496b0:
    if (ctx->pc == 0x3496B0u) {
        ctx->pc = 0x3496B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496ACu;
        // 0x3496b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3496B4u;
        goto label_3496b4;
    }
    ctx->pc = 0x3496ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3496B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496ACu;
        // 0x3496b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3496ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3496B4u;
label_3496b4:
    // 0x3496b4: 0x0  nop
    ctx->pc = 0x3496b4u;
    // NOP
label_3496b8:
    // 0x3496b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3496b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3496bc:
    // 0x3496bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3496bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3496c0:
    // 0x3496c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3496c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3496c4:
    // 0x3496c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3496c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3496c8:
    // 0x3496c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3496c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3496cc:
    // 0x3496cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3496ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3496d0:
    // 0x3496d0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3496d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3496d4:
    // 0x3496d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3496d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3496d8:
    // 0x3496d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3496d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3496dc:
    // 0x3496dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3496dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3496e0:
    // 0x3496e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3496e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3496e4:
    // 0x3496e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3496e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3496e8:
    // 0x3496e8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3496e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3496ec:
    // 0x3496ec: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x3496ecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3496f0:
    // 0x3496f0: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x3496f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3496f4:
    // 0x3496f4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3496f8:
    if (ctx->pc == 0x3496F8u) {
        ctx->pc = 0x3496F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496F4u;
        // 0x3496f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3496FCu;
        goto label_3496fc;
    }
    ctx->pc = 0x3496F4u;
    {
        const bool branch_taken_0x3496f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3496F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496F4u;
        // 0x3496f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3496f4) {
            ctx->pc = 0x349740u;
            goto label_349740;
        }
    }
    ctx->pc = 0x3496FCu;
label_3496fc:
    // 0x3496fc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3496fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_349700:
    // 0x349700: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x349700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349704:
    // 0x349704: 0xc116efa  jal         func_45BBE8
label_349708:
    if (ctx->pc == 0x349708u) {
        ctx->pc = 0x349708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349704u;
        // 0x349708: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34970Cu;
        goto label_34970c;
    }
    ctx->pc = 0x349704u;
    SET_GPR_U32(ctx, 31, 0x34970Cu);
    ctx->pc = 0x349708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349704u;
    // 0x349708: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x349704u, 0x34970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34970Cu;
label_34970c:
    // 0x34970c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34970cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349710:
    // 0x349710: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x349710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_349714:
    // 0x349714: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x349714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_349718:
    // 0x349718: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x349718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34971c:
    // 0x34971c: 0x40f809  jalr        $v0
label_349720:
    if (ctx->pc == 0x349720u) {
        ctx->pc = 0x349720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34971Cu;
        // 0x349720: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349724u;
        goto label_349724;
    }
    ctx->pc = 0x34971Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x349724u);
        ctx->pc = 0x349720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34971Cu;
        // 0x349720: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34971Cu, 0x349724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349724u;
label_349724:
    // 0x349724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x349724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349728:
    // 0x349728: 0xc1eb932  jal         func_7AE4C8
label_34972c:
    if (ctx->pc == 0x34972Cu) {
        ctx->pc = 0x34972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349728u;
        // 0x34972c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349730u;
        goto label_349730;
    }
    ctx->pc = 0x349728u;
    SET_GPR_U32(ctx, 31, 0x349730u);
    ctx->pc = 0x34972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349728u;
    // 0x34972c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x349728u, 0x349730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349730u;
label_349730:
    // 0x349730: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_349734:
    if (ctx->pc == 0x349734u) {
        ctx->pc = 0x349734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349730u;
        // 0x349734: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349738u;
        goto label_349738;
    }
    ctx->pc = 0x349730u;
    {
        const bool branch_taken_0x349730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349730u;
        // 0x349734: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349730) {
            ctx->pc = 0x3496F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3496f0;
        }
    }
    ctx->pc = 0x349738u;
label_349738:
    // 0x349738: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x349738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34973c:
    // 0x34973c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x34973cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_349740:
    // 0x349740: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x349740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_349744:
    // 0x349744: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x349744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_349748:
    // 0x349748: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x349748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34974c:
    // 0x34974c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34974cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_349750:
    // 0x349750: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x349750u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349754:
    // 0x349754: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x349754u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349758:
    // 0x349758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34975c:
    // 0x34975c: 0x3e00008  jr          $ra
label_349760:
    if (ctx->pc == 0x349760u) {
        ctx->pc = 0x349760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34975Cu;
        // 0x349760: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349764u;
        goto label_349764;
    }
    ctx->pc = 0x34975Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34975Cu;
        // 0x349760: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34975Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349764u;
label_349764:
    // 0x349764: 0x0  nop
    ctx->pc = 0x349764u;
    // NOP
}
