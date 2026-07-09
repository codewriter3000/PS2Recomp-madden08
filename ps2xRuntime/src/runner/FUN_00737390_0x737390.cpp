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

// Function: FUN_00737390
// Address: 0x737390 - 0x737708
void FUN_00737390_0x737390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00737390_0x737390");
#endif

    switch (ctx->pc) {
        case 0x737390u: goto label_737390;
        case 0x737394u: goto label_737394;
        case 0x737398u: goto label_737398;
        case 0x73739cu: goto label_73739c;
        case 0x7373a0u: goto label_7373a0;
        case 0x7373a4u: goto label_7373a4;
        case 0x7373a8u: goto label_7373a8;
        case 0x7373acu: goto label_7373ac;
        case 0x7373b0u: goto label_7373b0;
        case 0x7373b4u: goto label_7373b4;
        case 0x7373b8u: goto label_7373b8;
        case 0x7373bcu: goto label_7373bc;
        case 0x7373c0u: goto label_7373c0;
        case 0x7373c4u: goto label_7373c4;
        case 0x7373c8u: goto label_7373c8;
        case 0x7373ccu: goto label_7373cc;
        case 0x7373d0u: goto label_7373d0;
        case 0x7373d4u: goto label_7373d4;
        case 0x7373d8u: goto label_7373d8;
        case 0x7373dcu: goto label_7373dc;
        case 0x7373e0u: goto label_7373e0;
        case 0x7373e4u: goto label_7373e4;
        case 0x7373e8u: goto label_7373e8;
        case 0x7373ecu: goto label_7373ec;
        case 0x7373f0u: goto label_7373f0;
        case 0x7373f4u: goto label_7373f4;
        case 0x7373f8u: goto label_7373f8;
        case 0x7373fcu: goto label_7373fc;
        case 0x737400u: goto label_737400;
        case 0x737404u: goto label_737404;
        case 0x737408u: goto label_737408;
        case 0x73740cu: goto label_73740c;
        case 0x737410u: goto label_737410;
        case 0x737414u: goto label_737414;
        case 0x737418u: goto label_737418;
        case 0x73741cu: goto label_73741c;
        case 0x737420u: goto label_737420;
        case 0x737424u: goto label_737424;
        case 0x737428u: goto label_737428;
        case 0x73742cu: goto label_73742c;
        case 0x737430u: goto label_737430;
        case 0x737434u: goto label_737434;
        case 0x737438u: goto label_737438;
        case 0x73743cu: goto label_73743c;
        case 0x737440u: goto label_737440;
        case 0x737444u: goto label_737444;
        case 0x737448u: goto label_737448;
        case 0x73744cu: goto label_73744c;
        case 0x737450u: goto label_737450;
        case 0x737454u: goto label_737454;
        case 0x737458u: goto label_737458;
        case 0x73745cu: goto label_73745c;
        case 0x737460u: goto label_737460;
        case 0x737464u: goto label_737464;
        case 0x737468u: goto label_737468;
        case 0x73746cu: goto label_73746c;
        case 0x737470u: goto label_737470;
        case 0x737474u: goto label_737474;
        case 0x737478u: goto label_737478;
        case 0x73747cu: goto label_73747c;
        case 0x737480u: goto label_737480;
        case 0x737484u: goto label_737484;
        case 0x737488u: goto label_737488;
        case 0x73748cu: goto label_73748c;
        case 0x737490u: goto label_737490;
        case 0x737494u: goto label_737494;
        case 0x737498u: goto label_737498;
        case 0x73749cu: goto label_73749c;
        case 0x7374a0u: goto label_7374a0;
        case 0x7374a4u: goto label_7374a4;
        case 0x7374a8u: goto label_7374a8;
        case 0x7374acu: goto label_7374ac;
        case 0x7374b0u: goto label_7374b0;
        case 0x7374b4u: goto label_7374b4;
        case 0x7374b8u: goto label_7374b8;
        case 0x7374bcu: goto label_7374bc;
        case 0x7374c0u: goto label_7374c0;
        case 0x7374c4u: goto label_7374c4;
        case 0x7374c8u: goto label_7374c8;
        case 0x7374ccu: goto label_7374cc;
        case 0x7374d0u: goto label_7374d0;
        case 0x7374d4u: goto label_7374d4;
        case 0x7374d8u: goto label_7374d8;
        case 0x7374dcu: goto label_7374dc;
        case 0x7374e0u: goto label_7374e0;
        case 0x7374e4u: goto label_7374e4;
        case 0x7374e8u: goto label_7374e8;
        case 0x7374ecu: goto label_7374ec;
        case 0x7374f0u: goto label_7374f0;
        case 0x7374f4u: goto label_7374f4;
        case 0x7374f8u: goto label_7374f8;
        case 0x7374fcu: goto label_7374fc;
        case 0x737500u: goto label_737500;
        case 0x737504u: goto label_737504;
        case 0x737508u: goto label_737508;
        case 0x73750cu: goto label_73750c;
        case 0x737510u: goto label_737510;
        case 0x737514u: goto label_737514;
        case 0x737518u: goto label_737518;
        case 0x73751cu: goto label_73751c;
        case 0x737520u: goto label_737520;
        case 0x737524u: goto label_737524;
        case 0x737528u: goto label_737528;
        case 0x73752cu: goto label_73752c;
        case 0x737530u: goto label_737530;
        case 0x737534u: goto label_737534;
        case 0x737538u: goto label_737538;
        case 0x73753cu: goto label_73753c;
        case 0x737540u: goto label_737540;
        case 0x737544u: goto label_737544;
        case 0x737548u: goto label_737548;
        case 0x73754cu: goto label_73754c;
        case 0x737550u: goto label_737550;
        case 0x737554u: goto label_737554;
        case 0x737558u: goto label_737558;
        case 0x73755cu: goto label_73755c;
        case 0x737560u: goto label_737560;
        case 0x737564u: goto label_737564;
        case 0x737568u: goto label_737568;
        case 0x73756cu: goto label_73756c;
        case 0x737570u: goto label_737570;
        case 0x737574u: goto label_737574;
        case 0x737578u: goto label_737578;
        case 0x73757cu: goto label_73757c;
        case 0x737580u: goto label_737580;
        case 0x737584u: goto label_737584;
        case 0x737588u: goto label_737588;
        case 0x73758cu: goto label_73758c;
        case 0x737590u: goto label_737590;
        case 0x737594u: goto label_737594;
        case 0x737598u: goto label_737598;
        case 0x73759cu: goto label_73759c;
        case 0x7375a0u: goto label_7375a0;
        case 0x7375a4u: goto label_7375a4;
        case 0x7375a8u: goto label_7375a8;
        case 0x7375acu: goto label_7375ac;
        case 0x7375b0u: goto label_7375b0;
        case 0x7375b4u: goto label_7375b4;
        case 0x7375b8u: goto label_7375b8;
        case 0x7375bcu: goto label_7375bc;
        case 0x7375c0u: goto label_7375c0;
        case 0x7375c4u: goto label_7375c4;
        case 0x7375c8u: goto label_7375c8;
        case 0x7375ccu: goto label_7375cc;
        case 0x7375d0u: goto label_7375d0;
        case 0x7375d4u: goto label_7375d4;
        case 0x7375d8u: goto label_7375d8;
        case 0x7375dcu: goto label_7375dc;
        case 0x7375e0u: goto label_7375e0;
        case 0x7375e4u: goto label_7375e4;
        case 0x7375e8u: goto label_7375e8;
        case 0x7375ecu: goto label_7375ec;
        case 0x7375f0u: goto label_7375f0;
        case 0x7375f4u: goto label_7375f4;
        case 0x7375f8u: goto label_7375f8;
        case 0x7375fcu: goto label_7375fc;
        case 0x737600u: goto label_737600;
        case 0x737604u: goto label_737604;
        case 0x737608u: goto label_737608;
        case 0x73760cu: goto label_73760c;
        case 0x737610u: goto label_737610;
        case 0x737614u: goto label_737614;
        case 0x737618u: goto label_737618;
        case 0x73761cu: goto label_73761c;
        case 0x737620u: goto label_737620;
        case 0x737624u: goto label_737624;
        case 0x737628u: goto label_737628;
        case 0x73762cu: goto label_73762c;
        case 0x737630u: goto label_737630;
        case 0x737634u: goto label_737634;
        case 0x737638u: goto label_737638;
        case 0x73763cu: goto label_73763c;
        case 0x737640u: goto label_737640;
        case 0x737644u: goto label_737644;
        case 0x737648u: goto label_737648;
        case 0x73764cu: goto label_73764c;
        case 0x737650u: goto label_737650;
        case 0x737654u: goto label_737654;
        case 0x737658u: goto label_737658;
        case 0x73765cu: goto label_73765c;
        case 0x737660u: goto label_737660;
        case 0x737664u: goto label_737664;
        case 0x737668u: goto label_737668;
        case 0x73766cu: goto label_73766c;
        case 0x737670u: goto label_737670;
        case 0x737674u: goto label_737674;
        case 0x737678u: goto label_737678;
        case 0x73767cu: goto label_73767c;
        case 0x737680u: goto label_737680;
        case 0x737684u: goto label_737684;
        case 0x737688u: goto label_737688;
        case 0x73768cu: goto label_73768c;
        case 0x737690u: goto label_737690;
        case 0x737694u: goto label_737694;
        case 0x737698u: goto label_737698;
        case 0x73769cu: goto label_73769c;
        case 0x7376a0u: goto label_7376a0;
        case 0x7376a4u: goto label_7376a4;
        case 0x7376a8u: goto label_7376a8;
        case 0x7376acu: goto label_7376ac;
        case 0x7376b0u: goto label_7376b0;
        case 0x7376b4u: goto label_7376b4;
        case 0x7376b8u: goto label_7376b8;
        case 0x7376bcu: goto label_7376bc;
        case 0x7376c0u: goto label_7376c0;
        case 0x7376c4u: goto label_7376c4;
        case 0x7376c8u: goto label_7376c8;
        case 0x7376ccu: goto label_7376cc;
        case 0x7376d0u: goto label_7376d0;
        case 0x7376d4u: goto label_7376d4;
        case 0x7376d8u: goto label_7376d8;
        case 0x7376dcu: goto label_7376dc;
        case 0x7376e0u: goto label_7376e0;
        case 0x7376e4u: goto label_7376e4;
        case 0x7376e8u: goto label_7376e8;
        case 0x7376ecu: goto label_7376ec;
        case 0x7376f0u: goto label_7376f0;
        case 0x7376f4u: goto label_7376f4;
        case 0x7376f8u: goto label_7376f8;
        case 0x7376fcu: goto label_7376fc;
        case 0x737700u: goto label_737700;
        case 0x737704u: goto label_737704;
        default: break;
    }

    ctx->pc = 0x737390u;

label_737390:
    // 0x737390: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x737390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_737394:
    // 0x737394: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x737394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_737398:
    // 0x737398: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x737398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_73739c:
    // 0x73739c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x73739cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7373a0:
    // 0x7373a0: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x7373a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_7373a4:
    // 0x7373a4: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x7373a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_7373a8:
    // 0x7373a8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x7373a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_7373ac:
    // 0x7373ac: 0xe7b40190  swc1        $f20, 0x190($sp)
    ctx->pc = 0x7373acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
label_7373b0:
    // 0x7373b0: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x7373b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_7373b4:
    // 0x7373b4: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x7373b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_7373b8:
    // 0x7373b8: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x7373b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_7373bc:
    // 0x7373bc: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x7373bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
label_7373c0:
    // 0x7373c0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x7373c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
label_7373c4:
    // 0x7373c4: 0xc1782b0  jal         func_5E0AC0
label_7373c8:
    if (ctx->pc == 0x7373C8u) {
        ctx->pc = 0x7373C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7373C4u;
        // 0x7373c8: 0x2672002c  addiu       $s2, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7373CCu;
        goto label_7373cc;
    }
    ctx->pc = 0x7373C4u;
    SET_GPR_U32(ctx, 31, 0x7373CCu);
    ctx->pc = 0x7373C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7373C4u;
    // 0x7373c8: 0x2672002c  addiu       $s2, $s3, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7373C4u, 0x7373CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7373CCu;
label_7373cc:
    // 0x7373cc: 0xc1c8b2c  jal         func_722CB0
label_7373d0:
    if (ctx->pc == 0x7373D0u) {
        ctx->pc = 0x7373D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7373CCu;
        // 0x7373d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7373D4u;
        goto label_7373d4;
    }
    ctx->pc = 0x7373CCu;
    SET_GPR_U32(ctx, 31, 0x7373D4u);
    ctx->pc = 0x7373D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7373CCu;
    // 0x7373d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x7373CCu, 0x7373D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7373D4u;
label_7373d4:
    // 0x7373d4: 0xc1caace  jal         func_72AB38
label_7373d8:
    if (ctx->pc == 0x7373D8u) {
        ctx->pc = 0x7373D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7373D4u;
        // 0x7373d8: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7373DCu;
        goto label_7373dc;
    }
    ctx->pc = 0x7373D4u;
    SET_GPR_U32(ctx, 31, 0x7373DCu);
    ctx->pc = 0x7373D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7373D4u;
    // 0x7373d8: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x7373D4u, 0x7373DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7373DCu;
label_7373dc:
    // 0x7373dc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x7373dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_7373e0:
    // 0x7373e0: 0xc1cad00  jal         func_72B400
label_7373e4:
    if (ctx->pc == 0x7373E4u) {
        ctx->pc = 0x7373E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7373E0u;
        // 0x7373e4: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7373E8u;
        goto label_7373e8;
    }
    ctx->pc = 0x7373E0u;
    SET_GPR_U32(ctx, 31, 0x7373E8u);
    ctx->pc = 0x7373E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7373E0u;
    // 0x7373e4: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x7373E0u, 0x7373E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7373E8u;
label_7373e8:
    // 0x7373e8: 0xc1d054a  jal         func_741528
label_7373ec:
    if (ctx->pc == 0x7373ECu) {
        ctx->pc = 0x7373ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7373E8u;
        // 0x7373ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7373F0u;
        goto label_7373f0;
    }
    ctx->pc = 0x7373E8u;
    SET_GPR_U32(ctx, 31, 0x7373F0u);
    ctx->pc = 0x7373ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7373E8u;
    // 0x7373ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741528u, 0x7373E8u, 0x7373F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7373F0u;
label_7373f0:
    // 0x7373f0: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x7373f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
label_7373f4:
    // 0x7373f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7373f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7373f8:
    // 0x7373f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7373f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7373fc:
    // 0x7373fc: 0x27a400a4  addiu       $a0, $sp, 0xA4
    ctx->pc = 0x7373fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_737400:
    // 0x737400: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x737400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_737404:
    // 0x737404: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x737404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_737408:
    // 0x737408: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x737408u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_73740c:
    // 0x73740c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x73740cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_737410:
    // 0x737410: 0xc1ca928  jal         func_72A4A0
label_737414:
    if (ctx->pc == 0x737414u) {
        ctx->pc = 0x737414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737410u;
        // 0x737414: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737418u;
        goto label_737418;
    }
    ctx->pc = 0x737410u;
    SET_GPR_U32(ctx, 31, 0x737418u);
    ctx->pc = 0x737414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737410u;
    // 0x737414: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x737410u, 0x737418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737418u;
label_737418:
    // 0x737418: 0xc1c597c  jal         func_7165F0
label_73741c:
    if (ctx->pc == 0x73741Cu) {
        ctx->pc = 0x737420u;
        goto label_737420;
    }
    ctx->pc = 0x737418u;
    SET_GPR_U32(ctx, 31, 0x737420u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x737418u, 0x737420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737420u;
label_737420:
    // 0x737420: 0xc17819c  jal         func_5E0670
label_737424:
    if (ctx->pc == 0x737424u) {
        ctx->pc = 0x737424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737420u;
        // 0x737424: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737428u;
        goto label_737428;
    }
    ctx->pc = 0x737420u;
    SET_GPR_U32(ctx, 31, 0x737428u);
    ctx->pc = 0x737424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737420u;
    // 0x737424: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x737420u, 0x737428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737428u;
label_737428:
    // 0x737428: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x737428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73742c:
    // 0x73742c: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x73742cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_737430:
    // 0x737430: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x737430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_737434:
    // 0x737434: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x737434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_737438:
    // 0x737438: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x737438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_73743c:
    // 0x73743c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73743cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737440:
    // 0x737440: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x737440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_737444:
    // 0x737444: 0xc6010088  lwc1        $f1, 0x88($s0)
    ctx->pc = 0x737444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_737448:
    // 0x737448: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x737448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73744c:
    // 0x73744c: 0x46010501  sub.s       $f20, $f0, $f1
    ctx->pc = 0x73744cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_737450:
    // 0x737450: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x737450u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_737454:
    // 0x737454: 0xc1ca988  jal         func_72A620
label_737458:
    if (ctx->pc == 0x737458u) {
        ctx->pc = 0x737458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737454u;
        // 0x737458: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73745Cu;
        goto label_73745c;
    }
    ctx->pc = 0x737454u;
    SET_GPR_U32(ctx, 31, 0x73745Cu);
    ctx->pc = 0x737458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737454u;
    // 0x737458: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x737454u, 0x73745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73745Cu;
label_73745c:
    // 0x73745c: 0xc1cb9dc  jal         func_72E770
label_737460:
    if (ctx->pc == 0x737460u) {
        ctx->pc = 0x737460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73745Cu;
        // 0x737460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737464u;
        goto label_737464;
    }
    ctx->pc = 0x73745Cu;
    SET_GPR_U32(ctx, 31, 0x737464u);
    ctx->pc = 0x737460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73745Cu;
    // 0x737460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x73745Cu, 0x737464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737464u;
label_737464:
    // 0x737464: 0xc1cbbe4  jal         func_72EF90
label_737468:
    if (ctx->pc == 0x737468u) {
        ctx->pc = 0x737468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737464u;
        // 0x737468: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73746Cu;
        goto label_73746c;
    }
    ctx->pc = 0x737464u;
    SET_GPR_U32(ctx, 31, 0x73746Cu);
    ctx->pc = 0x737468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737464u;
    // 0x737468: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EF90u, 0x737464u, 0x73746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73746Cu;
label_73746c:
    // 0x73746c: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x73746cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_737470:
    // 0x737470: 0xc1cab5e  jal         func_72AD78
label_737474:
    if (ctx->pc == 0x737474u) {
        ctx->pc = 0x737474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737470u;
        // 0x737474: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737478u;
        goto label_737478;
    }
    ctx->pc = 0x737470u;
    SET_GPR_U32(ctx, 31, 0x737478u);
    ctx->pc = 0x737474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737470u;
    // 0x737474: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x737470u, 0x737478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737478u;
label_737478:
    // 0x737478: 0xc14df20  jal         func_537C80
label_73747c:
    if (ctx->pc == 0x73747Cu) {
        ctx->pc = 0x73747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737478u;
        // 0x73747c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737480u;
        goto label_737480;
    }
    ctx->pc = 0x737478u;
    SET_GPR_U32(ctx, 31, 0x737480u);
    ctx->pc = 0x73747Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737478u;
    // 0x73747c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737478u, 0x737480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737480u;
label_737480:
    // 0x737480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x737480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737484:
    // 0x737484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x737484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737488:
    // 0x737488: 0xc1cb414  jal         func_72D050
label_73748c:
    if (ctx->pc == 0x73748Cu) {
        ctx->pc = 0x73748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737488u;
        // 0x73748c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737490u;
        goto label_737490;
    }
    ctx->pc = 0x737488u;
    SET_GPR_U32(ctx, 31, 0x737490u);
    ctx->pc = 0x73748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737488u;
    // 0x73748c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D050u, 0x737488u, 0x737490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737490u;
label_737490:
    // 0x737490: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x737490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
label_737494:
    // 0x737494: 0xc1caf56  jal         func_72BD58
label_737498:
    if (ctx->pc == 0x737498u) {
        ctx->pc = 0x737498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737494u;
        // 0x737498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73749Cu;
        goto label_73749c;
    }
    ctx->pc = 0x737494u;
    SET_GPR_U32(ctx, 31, 0x73749Cu);
    ctx->pc = 0x737498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737494u;
    // 0x737498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x737494u, 0x73749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73749Cu;
label_73749c:
    // 0x73749c: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x73749cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_7374a0:
    // 0x7374a0: 0xc1caf7a  jal         func_72BDE8
label_7374a4:
    if (ctx->pc == 0x7374A4u) {
        ctx->pc = 0x7374A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7374A0u;
        // 0x7374a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7374A8u;
        goto label_7374a8;
    }
    ctx->pc = 0x7374A0u;
    SET_GPR_U32(ctx, 31, 0x7374A8u);
    ctx->pc = 0x7374A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7374A0u;
    // 0x7374a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x7374A0u, 0x7374A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7374A8u;
label_7374a8:
    // 0x7374a8: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x7374a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
label_7374ac:
    // 0x7374ac: 0xc1cca32  jal         func_7328C8
label_7374b0:
    if (ctx->pc == 0x7374B0u) {
        ctx->pc = 0x7374B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7374ACu;
        // 0x7374b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7374B4u;
        goto label_7374b4;
    }
    ctx->pc = 0x7374ACu;
    SET_GPR_U32(ctx, 31, 0x7374B4u);
    ctx->pc = 0x7374B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7374ACu;
    // 0x7374b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7328C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7328C8u, 0x7374ACu, 0x7374B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7374B4u;
label_7374b4:
    // 0x7374b4: 0xc1cc428  jal         func_7310A0
label_7374b8:
    if (ctx->pc == 0x7374B8u) {
        ctx->pc = 0x7374B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7374B4u;
        // 0x7374b8: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7374BCu;
        goto label_7374bc;
    }
    ctx->pc = 0x7374B4u;
    SET_GPR_U32(ctx, 31, 0x7374BCu);
    ctx->pc = 0x7374B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7374B4u;
    // 0x7374b8: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7310A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7310A0u, 0x7374B4u, 0x7374BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7374BCu;
label_7374bc:
    // 0x7374bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7374bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7374c0:
    // 0x7374c0: 0xc1cb27c  jal         func_72C9F0
label_7374c4:
    if (ctx->pc == 0x7374C4u) {
        ctx->pc = 0x7374C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7374C0u;
        // 0x7374c4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7374C8u;
        goto label_7374c8;
    }
    ctx->pc = 0x7374C0u;
    SET_GPR_U32(ctx, 31, 0x7374C8u);
    ctx->pc = 0x7374C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7374C0u;
    // 0x7374c4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x7374C0u, 0x7374C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7374C8u;
label_7374c8:
    // 0x7374c8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7374c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7374cc:
    // 0x7374cc: 0xc14df20  jal         func_537C80
label_7374d0:
    if (ctx->pc == 0x7374D0u) {
        ctx->pc = 0x7374D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7374CCu;
        // 0x7374d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7374D4u;
        goto label_7374d4;
    }
    ctx->pc = 0x7374CCu;
    SET_GPR_U32(ctx, 31, 0x7374D4u);
    ctx->pc = 0x7374D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7374CCu;
    // 0x7374d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7374CCu, 0x7374D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7374D4u;
label_7374d4:
    // 0x7374d4: 0xc4410b18  lwc1        $f1, 0xB18($v0)
    ctx->pc = 0x7374d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7374d8:
    // 0x7374d8: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x7374d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
label_7374dc:
    // 0x7374dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7374dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7374e0:
    // 0x7374e0: 0x0  nop
    ctx->pc = 0x7374e0u;
    // NOP
label_7374e4:
    // 0x7374e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7374e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7374e8:
    // 0x7374e8: 0x0  nop
    ctx->pc = 0x7374e8u;
    // NOP
label_7374ec:
    // 0x7374ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_7374f0:
    if (ctx->pc == 0x7374F0u) {
        ctx->pc = 0x7374F4u;
        goto label_7374f4;
    }
    ctx->pc = 0x7374ECu;
    {
        const bool branch_taken_0x7374ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7374ec) {
            ctx->pc = 0x7374FCu;
            goto label_7374fc;
        }
    }
    ctx->pc = 0x7374F4u;
label_7374f4:
    // 0x7374f4: 0x10000008  b           . + 4 + (0x8 << 2)
label_7374f8:
    if (ctx->pc == 0x7374F8u) {
        ctx->pc = 0x7374F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7374F4u;
        // 0x7374f8: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7374FCu;
        goto label_7374fc;
    }
    ctx->pc = 0x7374F4u;
    {
        const bool branch_taken_0x7374f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7374F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7374F4u;
        // 0x7374f8: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7374f4) {
            ctx->pc = 0x737518u;
            goto label_737518;
        }
    }
    ctx->pc = 0x7374FCu;
label_7374fc:
    // 0x7374fc: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x7374fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_737500:
    // 0x737500: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x737500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_737504:
    // 0x737504: 0x0  nop
    ctx->pc = 0x737504u;
    // NOP
label_737508:
    // 0x737508: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x737508u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73750c:
    // 0x73750c: 0x0  nop
    ctx->pc = 0x73750cu;
    // NOP
label_737510:
    // 0x737510: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_737514:
    if (ctx->pc == 0x737514u) {
        ctx->pc = 0x737514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737510u;
        // 0x737514: 0x24150010  addiu       $s5, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737518u;
        goto label_737518;
    }
    ctx->pc = 0x737510u;
    {
        const bool branch_taken_0x737510 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x737510) {
            ctx->pc = 0x737514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x737510u;
            // 0x737514: 0x24150010  addiu       $s5, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x737518u;
            goto label_737518;
        }
    }
    ctx->pc = 0x737518u;
label_737518:
    // 0x737518: 0x2e832710  sltiu       $v1, $s4, 0x2710
    ctx->pc = 0x737518u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_73751c:
    // 0x73751c: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x73751cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_737520:
    // 0x737520: 0x43a00a  movz        $s4, $v0, $v1
    ctx->pc = 0x737520u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_737524:
    // 0x737524: 0xc1cbd90  jal         func_72F640
label_737528:
    if (ctx->pc == 0x737528u) {
        ctx->pc = 0x737528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737524u;
        // 0x737528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73752Cu;
        goto label_73752c;
    }
    ctx->pc = 0x737524u;
    SET_GPR_U32(ctx, 31, 0x73752Cu);
    ctx->pc = 0x737528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737524u;
    // 0x737528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F640u, 0x737524u, 0x73752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73752Cu;
label_73752c:
    // 0x73752c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x73752cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
label_737530:
    // 0x737530: 0xc14df20  jal         func_537C80
label_737534:
    if (ctx->pc == 0x737534u) {
        ctx->pc = 0x737534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737530u;
        // 0x737534: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737538u;
        goto label_737538;
    }
    ctx->pc = 0x737530u;
    SET_GPR_U32(ctx, 31, 0x737538u);
    ctx->pc = 0x737534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737530u;
    // 0x737534: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737530u, 0x737538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737538u;
label_737538:
    // 0x737538: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x737538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73753c:
    // 0x73753c: 0xc1caf56  jal         func_72BD58
label_737540:
    if (ctx->pc == 0x737540u) {
        ctx->pc = 0x737540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73753Cu;
        // 0x737540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737544u;
        goto label_737544;
    }
    ctx->pc = 0x73753Cu;
    SET_GPR_U32(ctx, 31, 0x737544u);
    ctx->pc = 0x737540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73753Cu;
    // 0x737540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73753Cu, 0x737544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737544u;
label_737544:
    // 0x737544: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x737544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_737548:
    // 0x737548: 0xc1caf7a  jal         func_72BDE8
label_73754c:
    if (ctx->pc == 0x73754Cu) {
        ctx->pc = 0x73754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737548u;
        // 0x73754c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737550u;
        goto label_737550;
    }
    ctx->pc = 0x737548u;
    SET_GPR_U32(ctx, 31, 0x737550u);
    ctx->pc = 0x73754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737548u;
    // 0x73754c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x737548u, 0x737550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737550u;
label_737550:
    // 0x737550: 0x27b000b0  addiu       $s0, $sp, 0xB0
    ctx->pc = 0x737550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_737554:
    // 0x737554: 0xc1782b0  jal         func_5E0AC0
label_737558:
    if (ctx->pc == 0x737558u) {
        ctx->pc = 0x737558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737554u;
        // 0x737558: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73755Cu;
        goto label_73755c;
    }
    ctx->pc = 0x737554u;
    SET_GPR_U32(ctx, 31, 0x73755Cu);
    ctx->pc = 0x737558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737554u;
    // 0x737558: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x737554u, 0x73755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73755Cu;
label_73755c:
    // 0x73755c: 0x8666000c  lh          $a2, 0xC($s3)
    ctx->pc = 0x73755cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
label_737560:
    // 0x737560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x737560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737564:
    // 0x737564: 0xc1ca930  jal         func_72A4C0
label_737568:
    if (ctx->pc == 0x737568u) {
        ctx->pc = 0x737568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737564u;
        // 0x737568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73756Cu;
        goto label_73756c;
    }
    ctx->pc = 0x737564u;
    SET_GPR_U32(ctx, 31, 0x73756Cu);
    ctx->pc = 0x737568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737564u;
    // 0x737568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x737564u, 0x73756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73756Cu;
label_73756c:
    // 0x73756c: 0xc16c490  jal         func_5B1240
label_737570:
    if (ctx->pc == 0x737570u) {
        ctx->pc = 0x737570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73756Cu;
        // 0x737570: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737574u;
        goto label_737574;
    }
    ctx->pc = 0x73756Cu;
    SET_GPR_U32(ctx, 31, 0x737574u);
    ctx->pc = 0x737570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73756Cu;
    // 0x737570: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1240u, 0x73756Cu, 0x737574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737574u;
label_737574:
    // 0x737574: 0xc1cae76  jal         func_72B9D8
label_737578:
    if (ctx->pc == 0x737578u) {
        ctx->pc = 0x737578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737574u;
        // 0x737578: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73757Cu;
        goto label_73757c;
    }
    ctx->pc = 0x737574u;
    SET_GPR_U32(ctx, 31, 0x73757Cu);
    ctx->pc = 0x737578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737574u;
    // 0x737578: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x737574u, 0x73757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73757Cu;
label_73757c:
    // 0x73757c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73757cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_737580:
    // 0x737580: 0xc1cb9dc  jal         func_72E770
label_737584:
    if (ctx->pc == 0x737584u) {
        ctx->pc = 0x737584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737580u;
        // 0x737584: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737588u;
        goto label_737588;
    }
    ctx->pc = 0x737580u;
    SET_GPR_U32(ctx, 31, 0x737588u);
    ctx->pc = 0x737584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737580u;
    // 0x737584: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x737580u, 0x737588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737588u;
label_737588:
    // 0x737588: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x737588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
label_73758c:
    // 0x73758c: 0xc1ceb16  jal         func_73AC58
label_737590:
    if (ctx->pc == 0x737590u) {
        ctx->pc = 0x737590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73758Cu;
        // 0x737590: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737594u;
        goto label_737594;
    }
    ctx->pc = 0x73758Cu;
    SET_GPR_U32(ctx, 31, 0x737594u);
    ctx->pc = 0x737590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73758Cu;
    // 0x737590: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73AC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AC58u, 0x73758Cu, 0x737594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737594u;
label_737594:
    // 0x737594: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x737594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
label_737598:
    // 0x737598: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x737598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73759c:
    // 0x73759c: 0x0  nop
    ctx->pc = 0x73759cu;
    // NOP
label_7375a0:
    // 0x7375a0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x7375a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7375a4:
    // 0x7375a4: 0x0  nop
    ctx->pc = 0x7375a4u;
    // NOP
label_7375a8:
    // 0x7375a8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_7375ac:
    if (ctx->pc == 0x7375ACu) {
        ctx->pc = 0x7375ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7375A8u;
        // 0x7375ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7375B0u;
        goto label_7375b0;
    }
    ctx->pc = 0x7375A8u;
    {
        const bool branch_taken_0x7375a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7375ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7375A8u;
        // 0x7375ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7375a8) {
            ctx->pc = 0x7375BCu;
            goto label_7375bc;
        }
    }
    ctx->pc = 0x7375B0u;
label_7375b0:
    // 0x7375b0: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7375b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7375b4:
    // 0x7375b4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7375b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7375b8:
    // 0x7375b8: 0x24510015  addiu       $s1, $v0, 0x15
    ctx->pc = 0x7375b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
label_7375bc:
    // 0x7375bc: 0xc1cbb76  jal         func_72EDD8
label_7375c0:
    if (ctx->pc == 0x7375C0u) {
        ctx->pc = 0x7375C4u;
        goto label_7375c4;
    }
    ctx->pc = 0x7375BCu;
    SET_GPR_U32(ctx, 31, 0x7375C4u);
    ctx->pc = 0x72EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EDD8u, 0x7375BCu, 0x7375C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7375C4u;
label_7375c4:
    // 0x7375c4: 0xc1cbb88  jal         func_72EE20
label_7375c8:
    if (ctx->pc == 0x7375C8u) {
        ctx->pc = 0x7375C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7375C4u;
        // 0x7375c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7375CCu;
        goto label_7375cc;
    }
    ctx->pc = 0x7375C4u;
    SET_GPR_U32(ctx, 31, 0x7375CCu);
    ctx->pc = 0x7375C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7375C4u;
    // 0x7375c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE20u, 0x7375C4u, 0x7375CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7375CCu;
label_7375cc:
    // 0x7375cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7375ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7375d0:
    // 0x7375d0: 0xc1cc1ec  jal         func_7307B0
label_7375d4:
    if (ctx->pc == 0x7375D4u) {
        ctx->pc = 0x7375D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7375D0u;
        // 0x7375d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7375D8u;
        goto label_7375d8;
    }
    ctx->pc = 0x7375D0u;
    SET_GPR_U32(ctx, 31, 0x7375D8u);
    ctx->pc = 0x7375D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7375D0u;
    // 0x7375d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7307B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7307B0u, 0x7375D0u, 0x7375D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7375D8u;
label_7375d8:
    // 0x7375d8: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x7375d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_7375dc:
    // 0x7375dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7375dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7375e0:
    // 0x7375e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7375e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7375e4:
    // 0x7375e4: 0xc1e84ae  jal         func_7A12B8
label_7375e8:
    if (ctx->pc == 0x7375E8u) {
        ctx->pc = 0x7375E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7375E4u;
        // 0x7375e8: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7375ECu;
        goto label_7375ec;
    }
    ctx->pc = 0x7375E4u;
    SET_GPR_U32(ctx, 31, 0x7375ECu);
    ctx->pc = 0x7375E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7375E4u;
    // 0x7375e8: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7375E4u, 0x7375ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7375ECu;
label_7375ec:
    // 0x7375ec: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x7375ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_7375f0:
    // 0x7375f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7375f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7375f4:
    // 0x7375f4: 0x8fb300bc  lw          $s3, 0xBC($sp)
    ctx->pc = 0x7375f4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_7375f8:
    // 0x7375f8: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x7375f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7375fc:
    // 0x7375fc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7375fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_737600:
    // 0x737600: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x737600u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_737604:
    // 0x737604: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x737604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_737608:
    // 0x737608: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x737608u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73760c:
    // 0x73760c: 0x8fb300b8  lw          $s3, 0xB8($sp)
    ctx->pc = 0x73760cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_737610:
    // 0x737610: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x737610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_737614:
    // 0x737614: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x737614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_737618:
    // 0x737618: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x737618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_73761c:
    // 0x73761c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73761cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_737620:
    // 0x737620: 0x8fb300dc  lw          $s3, 0xDC($sp)
    ctx->pc = 0x737620u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_737624:
    // 0x737624: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x737624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_737628:
    // 0x737628: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x737628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
label_73762c:
    // 0x73762c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x73762cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_737630:
    // 0x737630: 0x8fb300e0  lw          $s3, 0xE0($sp)
    ctx->pc = 0x737630u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_737634:
    // 0x737634: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x737634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_737638:
    // 0x737638: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x737638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
label_73763c:
    // 0x73763c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x73763cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_737640:
    // 0x737640: 0x8fb300c0  lw          $s3, 0xC0($sp)
    ctx->pc = 0x737640u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_737644:
    // 0x737644: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x737644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_737648:
    // 0x737648: 0x8fac00a8  lw          $t4, 0xA8($sp)
    ctx->pc = 0x737648u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_73764c:
    // 0x73764c: 0x8f8dcd30  lw          $t5, -0x32D0($gp)
    ctx->pc = 0x73764cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954288)));
label_737650:
    // 0x737650: 0x8fae00ac  lw          $t6, 0xAC($sp)
    ctx->pc = 0x737650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_737654:
    // 0x737654: 0x8fa800b4  lw          $t0, 0xB4($sp)
    ctx->pc = 0x737654u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_737658:
    // 0x737658: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x737658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_73765c:
    // 0x73765c: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x73765cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_737660:
    // 0x737660: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x737660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_737664:
    // 0x737664: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x737664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_737668:
    // 0x737668: 0xafb20038  sw          $s2, 0x38($sp)
    ctx->pc = 0x737668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
label_73766c:
    // 0x73766c: 0xafb30060  sw          $s3, 0x60($sp)
    ctx->pc = 0x73766cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 19));
label_737670:
    // 0x737670: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x737670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_737674:
    // 0x737674: 0xafb50070  sw          $s5, 0x70($sp)
    ctx->pc = 0x737674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 21));
label_737678:
    // 0x737678: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x737678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
label_73767c:
    // 0x73767c: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x73767cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
label_737680:
    // 0x737680: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x737680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_737684:
    // 0x737684: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x737684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_737688:
    // 0x737688: 0xafae0078  sw          $t6, 0x78($sp)
    ctx->pc = 0x737688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
label_73768c:
    // 0x73768c: 0x8fb300c4  lw          $s3, 0xC4($sp)
    ctx->pc = 0x73768cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_737690:
    // 0x737690: 0xafaf0088  sw          $t7, 0x88($sp)
    ctx->pc = 0x737690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
label_737694:
    // 0x737694: 0x40f809  jalr        $v0
label_737698:
    if (ctx->pc == 0x737698u) {
        ctx->pc = 0x737698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737694u;
        // 0x737698: 0xafb30080  sw          $s3, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73769Cu;
        goto label_73769c;
    }
    ctx->pc = 0x737694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73769Cu);
        ctx->pc = 0x737698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737694u;
        // 0x737698: 0xafb30080  sw          $s3, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737694u, 0x73769Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73769Cu;
label_73769c:
    // 0x73769c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73769cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7376a0:
    // 0x7376a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7376a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7376a4:
    // 0x7376a4: 0xc1e84ae  jal         func_7A12B8
label_7376a8:
    if (ctx->pc == 0x7376A8u) {
        ctx->pc = 0x7376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7376A4u;
        // 0x7376a8: 0x24064045  addiu       $a2, $zero, 0x4045 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16453));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7376ACu;
        goto label_7376ac;
    }
    ctx->pc = 0x7376A4u;
    SET_GPR_U32(ctx, 31, 0x7376ACu);
    ctx->pc = 0x7376A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7376A4u;
    // 0x7376a8: 0x24064045  addiu       $a2, $zero, 0x4045 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16453));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7376A4u, 0x7376ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7376ACu;
label_7376ac:
    // 0x7376ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7376acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7376b0:
    // 0x7376b0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x7376b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_7376b4:
    // 0x7376b4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7376b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7376b8:
    // 0x7376b8: 0x8fa700e4  lw          $a3, 0xE4($sp)
    ctx->pc = 0x7376b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_7376bc:
    // 0x7376bc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7376bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7376c0:
    // 0x7376c0: 0x8faa00cc  lw          $t2, 0xCC($sp)
    ctx->pc = 0x7376c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_7376c4:
    // 0x7376c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7376c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7376c8:
    // 0x7376c8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7376c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7376cc:
    // 0x7376cc: 0x60f809  jalr        $v1
label_7376d0:
    if (ctx->pc == 0x7376D0u) {
        ctx->pc = 0x7376D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7376CCu;
        // 0x7376d0: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7376D4u;
        goto label_7376d4;
    }
    ctx->pc = 0x7376CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7376D4u);
        ctx->pc = 0x7376D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7376CCu;
        // 0x7376d0: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7376CCu, 0x7376D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7376D4u;
label_7376d4:
    // 0x7376d4: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x7376d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_7376d8:
    // 0x7376d8: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x7376d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_7376dc:
    // 0x7376dc: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x7376dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_7376e0:
    // 0x7376e0: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x7376e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_7376e4:
    // 0x7376e4: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x7376e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_7376e8:
    // 0x7376e8: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x7376e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7376ec:
    // 0x7376ec: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x7376ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7376f0:
    // 0x7376f0: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x7376f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7376f4:
    // 0x7376f4: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x7376f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7376f8:
    // 0x7376f8: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x7376f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_7376fc:
    // 0x7376fc: 0xc7b40190  lwc1        $f20, 0x190($sp)
    ctx->pc = 0x7376fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_737700:
    // 0x737700: 0x3e00008  jr          $ra
label_737704:
    if (ctx->pc == 0x737704u) {
        ctx->pc = 0x737704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737700u;
        // 0x737704: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737708u;
        goto label_fallthrough_0x737700;
    }
    ctx->pc = 0x737700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x737704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737700u;
        // 0x737704: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x737700:
    ctx->pc = 0x737708u;
}
