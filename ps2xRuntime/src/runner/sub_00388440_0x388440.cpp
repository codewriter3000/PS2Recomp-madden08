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

// Function: sub_00388440
// Address: 0x388440 - 0x388728
void sub_00388440_0x388440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00388440_0x388440");
#endif

    switch (ctx->pc) {
        case 0x388440u: goto label_388440;
        case 0x388444u: goto label_388444;
        case 0x388448u: goto label_388448;
        case 0x38844cu: goto label_38844c;
        case 0x388450u: goto label_388450;
        case 0x388454u: goto label_388454;
        case 0x388458u: goto label_388458;
        case 0x38845cu: goto label_38845c;
        case 0x388460u: goto label_388460;
        case 0x388464u: goto label_388464;
        case 0x388468u: goto label_388468;
        case 0x38846cu: goto label_38846c;
        case 0x388470u: goto label_388470;
        case 0x388474u: goto label_388474;
        case 0x388478u: goto label_388478;
        case 0x38847cu: goto label_38847c;
        case 0x388480u: goto label_388480;
        case 0x388484u: goto label_388484;
        case 0x388488u: goto label_388488;
        case 0x38848cu: goto label_38848c;
        case 0x388490u: goto label_388490;
        case 0x388494u: goto label_388494;
        case 0x388498u: goto label_388498;
        case 0x38849cu: goto label_38849c;
        case 0x3884a0u: goto label_3884a0;
        case 0x3884a4u: goto label_3884a4;
        case 0x3884a8u: goto label_3884a8;
        case 0x3884acu: goto label_3884ac;
        case 0x3884b0u: goto label_3884b0;
        case 0x3884b4u: goto label_3884b4;
        case 0x3884b8u: goto label_3884b8;
        case 0x3884bcu: goto label_3884bc;
        case 0x3884c0u: goto label_3884c0;
        case 0x3884c4u: goto label_3884c4;
        case 0x3884c8u: goto label_3884c8;
        case 0x3884ccu: goto label_3884cc;
        case 0x3884d0u: goto label_3884d0;
        case 0x3884d4u: goto label_3884d4;
        case 0x3884d8u: goto label_3884d8;
        case 0x3884dcu: goto label_3884dc;
        case 0x3884e0u: goto label_3884e0;
        case 0x3884e4u: goto label_3884e4;
        case 0x3884e8u: goto label_3884e8;
        case 0x3884ecu: goto label_3884ec;
        case 0x3884f0u: goto label_3884f0;
        case 0x3884f4u: goto label_3884f4;
        case 0x3884f8u: goto label_3884f8;
        case 0x3884fcu: goto label_3884fc;
        case 0x388500u: goto label_388500;
        case 0x388504u: goto label_388504;
        case 0x388508u: goto label_388508;
        case 0x38850cu: goto label_38850c;
        case 0x388510u: goto label_388510;
        case 0x388514u: goto label_388514;
        case 0x388518u: goto label_388518;
        case 0x38851cu: goto label_38851c;
        case 0x388520u: goto label_388520;
        case 0x388524u: goto label_388524;
        case 0x388528u: goto label_388528;
        case 0x38852cu: goto label_38852c;
        case 0x388530u: goto label_388530;
        case 0x388534u: goto label_388534;
        case 0x388538u: goto label_388538;
        case 0x38853cu: goto label_38853c;
        case 0x388540u: goto label_388540;
        case 0x388544u: goto label_388544;
        case 0x388548u: goto label_388548;
        case 0x38854cu: goto label_38854c;
        case 0x388550u: goto label_388550;
        case 0x388554u: goto label_388554;
        case 0x388558u: goto label_388558;
        case 0x38855cu: goto label_38855c;
        case 0x388560u: goto label_388560;
        case 0x388564u: goto label_388564;
        case 0x388568u: goto label_388568;
        case 0x38856cu: goto label_38856c;
        case 0x388570u: goto label_388570;
        case 0x388574u: goto label_388574;
        case 0x388578u: goto label_388578;
        case 0x38857cu: goto label_38857c;
        case 0x388580u: goto label_388580;
        case 0x388584u: goto label_388584;
        case 0x388588u: goto label_388588;
        case 0x38858cu: goto label_38858c;
        case 0x388590u: goto label_388590;
        case 0x388594u: goto label_388594;
        case 0x388598u: goto label_388598;
        case 0x38859cu: goto label_38859c;
        case 0x3885a0u: goto label_3885a0;
        case 0x3885a4u: goto label_3885a4;
        case 0x3885a8u: goto label_3885a8;
        case 0x3885acu: goto label_3885ac;
        case 0x3885b0u: goto label_3885b0;
        case 0x3885b4u: goto label_3885b4;
        case 0x3885b8u: goto label_3885b8;
        case 0x3885bcu: goto label_3885bc;
        case 0x3885c0u: goto label_3885c0;
        case 0x3885c4u: goto label_3885c4;
        case 0x3885c8u: goto label_3885c8;
        case 0x3885ccu: goto label_3885cc;
        case 0x3885d0u: goto label_3885d0;
        case 0x3885d4u: goto label_3885d4;
        case 0x3885d8u: goto label_3885d8;
        case 0x3885dcu: goto label_3885dc;
        case 0x3885e0u: goto label_3885e0;
        case 0x3885e4u: goto label_3885e4;
        case 0x3885e8u: goto label_3885e8;
        case 0x3885ecu: goto label_3885ec;
        case 0x3885f0u: goto label_3885f0;
        case 0x3885f4u: goto label_3885f4;
        case 0x3885f8u: goto label_3885f8;
        case 0x3885fcu: goto label_3885fc;
        case 0x388600u: goto label_388600;
        case 0x388604u: goto label_388604;
        case 0x388608u: goto label_388608;
        case 0x38860cu: goto label_38860c;
        case 0x388610u: goto label_388610;
        case 0x388614u: goto label_388614;
        case 0x388618u: goto label_388618;
        case 0x38861cu: goto label_38861c;
        case 0x388620u: goto label_388620;
        case 0x388624u: goto label_388624;
        case 0x388628u: goto label_388628;
        case 0x38862cu: goto label_38862c;
        case 0x388630u: goto label_388630;
        case 0x388634u: goto label_388634;
        case 0x388638u: goto label_388638;
        case 0x38863cu: goto label_38863c;
        case 0x388640u: goto label_388640;
        case 0x388644u: goto label_388644;
        case 0x388648u: goto label_388648;
        case 0x38864cu: goto label_38864c;
        case 0x388650u: goto label_388650;
        case 0x388654u: goto label_388654;
        case 0x388658u: goto label_388658;
        case 0x38865cu: goto label_38865c;
        case 0x388660u: goto label_388660;
        case 0x388664u: goto label_388664;
        case 0x388668u: goto label_388668;
        case 0x38866cu: goto label_38866c;
        case 0x388670u: goto label_388670;
        case 0x388674u: goto label_388674;
        case 0x388678u: goto label_388678;
        case 0x38867cu: goto label_38867c;
        case 0x388680u: goto label_388680;
        case 0x388684u: goto label_388684;
        case 0x388688u: goto label_388688;
        case 0x38868cu: goto label_38868c;
        case 0x388690u: goto label_388690;
        case 0x388694u: goto label_388694;
        case 0x388698u: goto label_388698;
        case 0x38869cu: goto label_38869c;
        case 0x3886a0u: goto label_3886a0;
        case 0x3886a4u: goto label_3886a4;
        case 0x3886a8u: goto label_3886a8;
        case 0x3886acu: goto label_3886ac;
        case 0x3886b0u: goto label_3886b0;
        case 0x3886b4u: goto label_3886b4;
        case 0x3886b8u: goto label_3886b8;
        case 0x3886bcu: goto label_3886bc;
        case 0x3886c0u: goto label_3886c0;
        case 0x3886c4u: goto label_3886c4;
        case 0x3886c8u: goto label_3886c8;
        case 0x3886ccu: goto label_3886cc;
        case 0x3886d0u: goto label_3886d0;
        case 0x3886d4u: goto label_3886d4;
        case 0x3886d8u: goto label_3886d8;
        case 0x3886dcu: goto label_3886dc;
        case 0x3886e0u: goto label_3886e0;
        case 0x3886e4u: goto label_3886e4;
        case 0x3886e8u: goto label_3886e8;
        case 0x3886ecu: goto label_3886ec;
        case 0x3886f0u: goto label_3886f0;
        case 0x3886f4u: goto label_3886f4;
        case 0x3886f8u: goto label_3886f8;
        case 0x3886fcu: goto label_3886fc;
        case 0x388700u: goto label_388700;
        case 0x388704u: goto label_388704;
        case 0x388708u: goto label_388708;
        case 0x38870cu: goto label_38870c;
        case 0x388710u: goto label_388710;
        case 0x388714u: goto label_388714;
        case 0x388718u: goto label_388718;
        case 0x38871cu: goto label_38871c;
        case 0x388720u: goto label_388720;
        case 0x388724u: goto label_388724;
        default: break;
    }

    ctx->pc = 0x388440u;

label_388440:
    // 0x388440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x388440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_388444:
    // 0x388444: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x388444u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_388448:
    // 0x388448: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x388448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38844c:
    // 0x38844c: 0x24c608f0  addiu       $a2, $a2, 0x8F0
    ctx->pc = 0x38844cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2288));
label_388450:
    // 0x388450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x388450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_388454:
    // 0x388454: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x388454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_388458:
    // 0x388458: 0xc0e3caa  jal         func_38F2A8
label_38845c:
    if (ctx->pc == 0x38845Cu) {
        ctx->pc = 0x38845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388458u;
        // 0x38845c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388460u;
        goto label_388460;
    }
    ctx->pc = 0x388458u;
    SET_GPR_U32(ctx, 31, 0x388460u);
    ctx->pc = 0x38845Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388458u;
    // 0x38845c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x388458u, 0x388460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388460u;
label_388460:
    // 0x388460: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x388460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_388464:
    // 0x388464: 0xc0de552  jal         func_379548
label_388468:
    if (ctx->pc == 0x388468u) {
        ctx->pc = 0x388468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388464u;
        // 0x388468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38846Cu;
        goto label_38846c;
    }
    ctx->pc = 0x388464u;
    SET_GPR_U32(ctx, 31, 0x38846Cu);
    ctx->pc = 0x388468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388464u;
    // 0x388468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379548u, 0x388464u, 0x38846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38846Cu;
label_38846c:
    // 0x38846c: 0xc0de51c  jal         func_379470
label_388470:
    if (ctx->pc == 0x388470u) {
        ctx->pc = 0x388470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38846Cu;
        // 0x388470: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388474u;
        goto label_388474;
    }
    ctx->pc = 0x38846Cu;
    SET_GPR_U32(ctx, 31, 0x388474u);
    ctx->pc = 0x388470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38846Cu;
    // 0x388470: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379470u, 0x38846Cu, 0x388474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388474u;
label_388474:
    // 0x388474: 0xc0de52e  jal         func_3794B8
label_388478:
    if (ctx->pc == 0x388478u) {
        ctx->pc = 0x388478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388474u;
        // 0x388478: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38847Cu;
        goto label_38847c;
    }
    ctx->pc = 0x388474u;
    SET_GPR_U32(ctx, 31, 0x38847Cu);
    ctx->pc = 0x388478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388474u;
    // 0x388478: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794B8u, 0x388474u, 0x38847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38847Cu;
label_38847c:
    // 0x38847c: 0xc0de540  jal         func_379500
label_388480:
    if (ctx->pc == 0x388480u) {
        ctx->pc = 0x388480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38847Cu;
        // 0x388480: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388484u;
        goto label_388484;
    }
    ctx->pc = 0x38847Cu;
    SET_GPR_U32(ctx, 31, 0x388484u);
    ctx->pc = 0x388480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38847Cu;
    // 0x388480: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379500u, 0x38847Cu, 0x388484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388484u;
label_388484:
    // 0x388484: 0xc0de62a  jal         func_3798A8
label_388488:
    if (ctx->pc == 0x388488u) {
        ctx->pc = 0x388488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388484u;
        // 0x388488: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38848Cu;
        goto label_38848c;
    }
    ctx->pc = 0x388484u;
    SET_GPR_U32(ctx, 31, 0x38848Cu);
    ctx->pc = 0x388488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388484u;
    // 0x388488: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798A8u, 0x388484u, 0x38848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38848Cu;
label_38848c:
    // 0x38848c: 0xc0de49e  jal         func_379278
label_388490:
    if (ctx->pc == 0x388490u) {
        ctx->pc = 0x388490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38848Cu;
        // 0x388490: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388494u;
        goto label_388494;
    }
    ctx->pc = 0x38848Cu;
    SET_GPR_U32(ctx, 31, 0x388494u);
    ctx->pc = 0x388490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38848Cu;
    // 0x388490: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379278u, 0x38848Cu, 0x388494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388494u;
label_388494:
    // 0x388494: 0xc0de6ba  jal         func_379AE8
label_388498:
    if (ctx->pc == 0x388498u) {
        ctx->pc = 0x388498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388494u;
        // 0x388498: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38849Cu;
        goto label_38849c;
    }
    ctx->pc = 0x388494u;
    SET_GPR_U32(ctx, 31, 0x38849Cu);
    ctx->pc = 0x388498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388494u;
    // 0x388498: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379AE8u, 0x388494u, 0x38849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38849Cu;
label_38849c:
    // 0x38849c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38849cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3884a0:
    // 0x3884a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3884a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3884a4:
    // 0x3884a4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3884a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3884a8:
    // 0x3884a8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3884a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3884ac:
    // 0x3884ac: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3884acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3884b0:
    // 0x3884b0: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3884b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3884b4:
    // 0x3884b4: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3884b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3884b8:
    // 0x3884b8: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x3884b8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_3884bc:
    // 0x3884bc: 0x2484e280  addiu       $a0, $a0, -0x1D80
    ctx->pc = 0x3884bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959744));
label_3884c0:
    // 0x3884c0: 0x2463e2c0  addiu       $v1, $v1, -0x1D40
    ctx->pc = 0x3884c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959808));
label_3884c4:
    // 0x3884c4: 0x2442e2a0  addiu       $v0, $v0, -0x1D60
    ctx->pc = 0x3884c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959776));
label_3884c8:
    // 0x3884c8: 0x24a5e260  addiu       $a1, $a1, -0x1DA0
    ctx->pc = 0x3884c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959712));
label_3884cc:
    // 0x3884cc: 0x24c6e240  addiu       $a2, $a2, -0x1DC0
    ctx->pc = 0x3884ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959680));
label_3884d0:
    // 0x3884d0: 0x24e7e220  addiu       $a3, $a3, -0x1DE0
    ctx->pc = 0x3884d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959648));
label_3884d4:
    // 0x3884d4: 0x2508e200  addiu       $t0, $t0, -0x1E00
    ctx->pc = 0x3884d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959616));
label_3884d8:
    // 0x3884d8: 0x2529e2e8  addiu       $t1, $t1, -0x1D18
    ctx->pc = 0x3884d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959848));
label_3884dc:
    // 0x3884dc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3884dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3884e0:
    // 0x3884e0: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3884e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3884e4:
    // 0x3884e4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3884e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3884e8:
    // 0x3884e8: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x3884e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
label_3884ec:
    // 0x3884ec: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x3884ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
label_3884f0:
    // 0x3884f0: 0xae07002c  sw          $a3, 0x2C($s0)
    ctx->pc = 0x3884f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 7));
label_3884f4:
    // 0x3884f4: 0xae080030  sw          $t0, 0x30($s0)
    ctx->pc = 0x3884f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 8));
label_3884f8:
    // 0x3884f8: 0xae090004  sw          $t1, 0x4($s0)
    ctx->pc = 0x3884f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 9));
label_3884fc:
    // 0x3884fc: 0x8f845a98  lw          $a0, 0x5A98($gp)
    ctx->pc = 0x3884fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23192)));
label_388500:
    // 0x388500: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_388504:
    if (ctx->pc == 0x388504u) {
        ctx->pc = 0x388504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388500u;
        // 0x388504: 0xae040034  sw          $a0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388508u;
        goto label_388508;
    }
    ctx->pc = 0x388500u;
    {
        const bool branch_taken_0x388500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x388504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388500u;
        // 0x388504: 0xae040034  sw          $a0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388500) {
            ctx->pc = 0x388510u;
            goto label_388510;
        }
    }
    ctx->pc = 0x388508u;
label_388508:
    // 0x388508: 0xc115d28  jal         func_4574A0
label_38850c:
    if (ctx->pc == 0x38850Cu) {
        ctx->pc = 0x388510u;
        goto label_388510;
    }
    ctx->pc = 0x388508u;
    SET_GPR_U32(ctx, 31, 0x388510u);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x388508u, 0x388510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388510u;
label_388510:
    // 0x388510: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x388510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_388514:
    // 0x388514: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x388514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_388518:
    // 0x388518: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x388518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_38851c:
    // 0x38851c: 0xc115ad6  jal         func_456B58
label_388520:
    if (ctx->pc == 0x388520u) {
        ctx->pc = 0x388520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38851Cu;
        // 0x388520: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388524u;
        goto label_388524;
    }
    ctx->pc = 0x38851Cu;
    SET_GPR_U32(ctx, 31, 0x388524u);
    ctx->pc = 0x388520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38851Cu;
    // 0x388520: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38851Cu, 0x388524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388524u;
label_388524:
    // 0x388524: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x388524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_388528:
    // 0x388528: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x388528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_38852c:
    // 0x38852c: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x38852cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_388530:
    // 0x388530: 0xa0f809  jalr        $a1
label_388534:
    if (ctx->pc == 0x388534u) {
        ctx->pc = 0x388534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388530u;
        // 0x388534: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388538u;
        goto label_388538;
    }
    ctx->pc = 0x388530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388538u);
        ctx->pc = 0x388534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388530u;
        // 0x388534: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388530u, 0x388538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388538u;
label_388538:
    // 0x388538: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x388538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38853c:
    // 0x38853c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x38853cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_388540:
    // 0x388540: 0xc117028  jal         func_45C0A0
label_388544:
    if (ctx->pc == 0x388544u) {
        ctx->pc = 0x388544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388540u;
        // 0x388544: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388548u;
        goto label_388548;
    }
    ctx->pc = 0x388540u;
    SET_GPR_U32(ctx, 31, 0x388548u);
    ctx->pc = 0x388544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388540u;
    // 0x388544: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x388540u, 0x388548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388548u;
label_388548:
    // 0x388548: 0x8f845a98  lw          $a0, 0x5A98($gp)
    ctx->pc = 0x388548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23192)));
label_38854c:
    // 0x38854c: 0xc115d5a  jal         func_457568
label_388550:
    if (ctx->pc == 0x388550u) {
        ctx->pc = 0x388550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38854Cu;
        // 0x388550: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388554u;
        goto label_388554;
    }
    ctx->pc = 0x38854Cu;
    SET_GPR_U32(ctx, 31, 0x388554u);
    ctx->pc = 0x388550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38854Cu;
    // 0x388550: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38854Cu, 0x388554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388554u;
label_388554:
    // 0x388554: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x388554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388558:
    // 0x388558: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x388558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38855c:
    // 0x38855c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38855cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_388560:
    // 0x388560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x388560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_388564:
    // 0x388564: 0xaf805a98  sw          $zero, 0x5A98($gp)
    ctx->pc = 0x388564u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23192), GPR_U32(ctx, 0));
label_388568:
    // 0x388568: 0x3e00008  jr          $ra
label_38856c:
    if (ctx->pc == 0x38856Cu) {
        ctx->pc = 0x38856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388568u;
        // 0x38856c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388570u;
        goto label_388570;
    }
    ctx->pc = 0x388568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388568u;
        // 0x38856c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388570u;
label_388570:
    // 0x388570: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x388570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_388574:
    // 0x388574: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x388574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_388578:
    // 0x388578: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x388578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38857c:
    // 0x38857c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38857cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_388580:
    // 0x388580: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x388580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_388584:
    // 0x388584: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x388584u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_388588:
    // 0x388588: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x388588u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_38858c:
    // 0x38858c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x38858cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_388590:
    // 0x388590: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x388590u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_388594:
    // 0x388594: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x388594u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_388598:
    // 0x388598: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38859c:
    // 0x38859c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3885a0:
    // 0x3885a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3885a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3885a4:
    // 0x3885a4: 0x24c6e280  addiu       $a2, $a2, -0x1D80
    ctx->pc = 0x3885a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
label_3885a8:
    // 0x3885a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3885a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3885ac:
    // 0x3885ac: 0x24e7e260  addiu       $a3, $a3, -0x1DA0
    ctx->pc = 0x3885acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959712));
label_3885b0:
    // 0x3885b0: 0x2508e240  addiu       $t0, $t0, -0x1DC0
    ctx->pc = 0x3885b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959680));
label_3885b4:
    // 0x3885b4: 0x2529e220  addiu       $t1, $t1, -0x1DE0
    ctx->pc = 0x3885b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959648));
label_3885b8:
    // 0x3885b8: 0x254ae200  addiu       $t2, $t2, -0x1E00
    ctx->pc = 0x3885b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959616));
label_3885bc:
    // 0x3885bc: 0x256be2e8  addiu       $t3, $t3, -0x1D18
    ctx->pc = 0x3885bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294959848));
label_3885c0:
    // 0x3885c0: 0x2463e2a0  addiu       $v1, $v1, -0x1D60
    ctx->pc = 0x3885c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959776));
label_3885c4:
    // 0x3885c4: 0x2442e2c0  addiu       $v0, $v0, -0x1D40
    ctx->pc = 0x3885c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959808));
label_3885c8:
    // 0x3885c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3885c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3885cc:
    // 0x3885cc: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x3885ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_3885d0:
    // 0x3885d0: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x3885d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_3885d4:
    // 0x3885d4: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x3885d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3885d8:
    // 0x3885d8: 0xae080028  sw          $t0, 0x28($s0)
    ctx->pc = 0x3885d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 8));
label_3885dc:
    // 0x3885dc: 0xae09002c  sw          $t1, 0x2C($s0)
    ctx->pc = 0x3885dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 9));
label_3885e0:
    // 0x3885e0: 0xae0a0030  sw          $t2, 0x30($s0)
    ctx->pc = 0x3885e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 10));
label_3885e4:
    // 0x3885e4: 0xae0b0004  sw          $t3, 0x4($s0)
    ctx->pc = 0x3885e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 11));
label_3885e8:
    // 0x3885e8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3885e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3885ec:
    // 0x3885ec: 0xc115ad6  jal         func_456B58
label_3885f0:
    if (ctx->pc == 0x3885F0u) {
        ctx->pc = 0x3885F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3885ECu;
        // 0x3885f0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3885F4u;
        goto label_3885f4;
    }
    ctx->pc = 0x3885ECu;
    SET_GPR_U32(ctx, 31, 0x3885F4u);
    ctx->pc = 0x3885F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3885ECu;
    // 0x3885f0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3885ECu, 0x3885F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3885F4u;
label_3885f4:
    // 0x3885f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3885f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3885f8:
    // 0x3885f8: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x3885f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_3885fc:
    // 0x3885fc: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x3885fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_388600:
    // 0x388600: 0xa0f809  jalr        $a1
label_388604:
    if (ctx->pc == 0x388604u) {
        ctx->pc = 0x388604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388600u;
        // 0x388604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388608u;
        goto label_388608;
    }
    ctx->pc = 0x388600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388608u);
        ctx->pc = 0x388604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388600u;
        // 0x388604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388600u, 0x388608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388608u;
label_388608:
    // 0x388608: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x388608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38860c:
    // 0x38860c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38860cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_388610:
    // 0x388610: 0xc11703a  jal         func_45C0E8
label_388614:
    if (ctx->pc == 0x388614u) {
        ctx->pc = 0x388614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388610u;
        // 0x388614: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388618u;
        goto label_388618;
    }
    ctx->pc = 0x388610u;
    SET_GPR_U32(ctx, 31, 0x388618u);
    ctx->pc = 0x388614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388610u;
    // 0x388614: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x388610u, 0x388618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388618u;
label_388618:
    // 0x388618: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x388618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_38861c:
    // 0x38861c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_388620:
    if (ctx->pc == 0x388620u) {
        ctx->pc = 0x388620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38861Cu;
        // 0x388620: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388624u;
        goto label_388624;
    }
    ctx->pc = 0x38861Cu;
    {
        const bool branch_taken_0x38861c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38861c) {
            ctx->pc = 0x388620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38861Cu;
            // 0x388620: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38863Cu;
            goto label_38863c;
        }
    }
    ctx->pc = 0x388624u;
label_388624:
    // 0x388624: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x388624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388628:
    // 0x388628: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x388628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38862c:
    // 0x38862c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38862cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_388630:
    // 0x388630: 0x60f809  jalr        $v1
label_388634:
    if (ctx->pc == 0x388634u) {
        ctx->pc = 0x388634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388630u;
        // 0x388634: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388638u;
        goto label_388638;
    }
    ctx->pc = 0x388630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388638u);
        ctx->pc = 0x388634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388630u;
        // 0x388634: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388630u, 0x388638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388638u;
label_388638:
    // 0x388638: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x388638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_38863c:
    // 0x38863c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_388640:
    if (ctx->pc == 0x388640u) {
        ctx->pc = 0x388640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38863Cu;
        // 0x388640: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388644u;
        goto label_388644;
    }
    ctx->pc = 0x38863Cu;
    {
        const bool branch_taken_0x38863c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38863c) {
            ctx->pc = 0x388640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38863Cu;
            // 0x388640: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388650u;
            goto label_388650;
        }
    }
    ctx->pc = 0x388644u;
label_388644:
    // 0x388644: 0xc115d3c  jal         func_4574F0
label_388648:
    if (ctx->pc == 0x388648u) {
        ctx->pc = 0x38864Cu;
        goto label_38864c;
    }
    ctx->pc = 0x388644u;
    SET_GPR_U32(ctx, 31, 0x38864Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x388644u, 0x38864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38864Cu;
label_38864c:
    // 0x38864c: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x38864cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_388650:
    // 0x388650: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_388654:
    if (ctx->pc == 0x388654u) {
        ctx->pc = 0x388654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388650u;
        // 0x388654: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388658u;
        goto label_388658;
    }
    ctx->pc = 0x388650u;
    {
        const bool branch_taken_0x388650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x388650) {
            ctx->pc = 0x388654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388650u;
            // 0x388654: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388664u;
            goto label_388664;
        }
    }
    ctx->pc = 0x388658u;
label_388658:
    // 0x388658: 0xc115d3c  jal         func_4574F0
label_38865c:
    if (ctx->pc == 0x38865Cu) {
        ctx->pc = 0x388660u;
        goto label_388660;
    }
    ctx->pc = 0x388658u;
    SET_GPR_U32(ctx, 31, 0x388660u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x388658u, 0x388660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388660u;
label_388660:
    // 0x388660: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x388660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_388664:
    // 0x388664: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_388668:
    if (ctx->pc == 0x388668u) {
        ctx->pc = 0x388668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388664u;
        // 0x388668: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38866Cu;
        goto label_38866c;
    }
    ctx->pc = 0x388664u;
    {
        const bool branch_taken_0x388664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x388664) {
            ctx->pc = 0x388668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388664u;
            // 0x388668: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388678u;
            goto label_388678;
        }
    }
    ctx->pc = 0x38866Cu;
label_38866c:
    // 0x38866c: 0xc115d3c  jal         func_4574F0
label_388670:
    if (ctx->pc == 0x388670u) {
        ctx->pc = 0x388674u;
        goto label_388674;
    }
    ctx->pc = 0x38866Cu;
    SET_GPR_U32(ctx, 31, 0x388674u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38866Cu, 0x388674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388674u;
label_388674:
    // 0x388674: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x388674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_388678:
    // 0x388678: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38867c:
    if (ctx->pc == 0x38867Cu) {
        ctx->pc = 0x38867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388678u;
        // 0x38867c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388680u;
        goto label_388680;
    }
    ctx->pc = 0x388678u;
    {
        const bool branch_taken_0x388678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x388678) {
            ctx->pc = 0x38867Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388678u;
            // 0x38867c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38868Cu;
            goto label_38868c;
        }
    }
    ctx->pc = 0x388680u;
label_388680:
    // 0x388680: 0xc115d3c  jal         func_4574F0
label_388684:
    if (ctx->pc == 0x388684u) {
        ctx->pc = 0x388688u;
        goto label_388688;
    }
    ctx->pc = 0x388680u;
    SET_GPR_U32(ctx, 31, 0x388688u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x388680u, 0x388688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388688u;
label_388688:
    // 0x388688: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x388688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38868c:
    // 0x38868c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_388690:
    if (ctx->pc == 0x388690u) {
        ctx->pc = 0x388690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38868Cu;
        // 0x388690: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388694u;
        goto label_388694;
    }
    ctx->pc = 0x38868Cu;
    {
        const bool branch_taken_0x38868c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38868c) {
            ctx->pc = 0x388690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38868Cu;
            // 0x388690: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3886A0u;
            goto label_3886a0;
        }
    }
    ctx->pc = 0x388694u;
label_388694:
    // 0x388694: 0xc115d3c  jal         func_4574F0
label_388698:
    if (ctx->pc == 0x388698u) {
        ctx->pc = 0x38869Cu;
        goto label_38869c;
    }
    ctx->pc = 0x388694u;
    SET_GPR_U32(ctx, 31, 0x38869Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x388694u, 0x38869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38869Cu;
label_38869c:
    // 0x38869c: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x38869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_3886a0:
    // 0x3886a0: 0xc0de6c0  jal         func_379B00
label_3886a4:
    if (ctx->pc == 0x3886A4u) {
        ctx->pc = 0x3886A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886A0u;
        // 0x3886a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886A8u;
        goto label_3886a8;
    }
    ctx->pc = 0x3886A0u;
    SET_GPR_U32(ctx, 31, 0x3886A8u);
    ctx->pc = 0x3886A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886A0u;
    // 0x3886a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B00u, 0x3886A0u, 0x3886A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886A8u;
label_3886a8:
    // 0x3886a8: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x3886a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_3886ac:
    // 0x3886ac: 0xc0de4a4  jal         func_379290
label_3886b0:
    if (ctx->pc == 0x3886B0u) {
        ctx->pc = 0x3886B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886ACu;
        // 0x3886b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886B4u;
        goto label_3886b4;
    }
    ctx->pc = 0x3886ACu;
    SET_GPR_U32(ctx, 31, 0x3886B4u);
    ctx->pc = 0x3886B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886ACu;
    // 0x3886b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379290u, 0x3886ACu, 0x3886B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886B4u;
label_3886b4:
    // 0x3886b4: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x3886b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3886b8:
    // 0x3886b8: 0xc0de630  jal         func_3798C0
label_3886bc:
    if (ctx->pc == 0x3886BCu) {
        ctx->pc = 0x3886BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886B8u;
        // 0x3886bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886C0u;
        goto label_3886c0;
    }
    ctx->pc = 0x3886B8u;
    SET_GPR_U32(ctx, 31, 0x3886C0u);
    ctx->pc = 0x3886BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886B8u;
    // 0x3886bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798C0u, 0x3886B8u, 0x3886C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886C0u;
label_3886c0:
    // 0x3886c0: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x3886c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_3886c4:
    // 0x3886c4: 0xc0de546  jal         func_379518
label_3886c8:
    if (ctx->pc == 0x3886C8u) {
        ctx->pc = 0x3886C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886C4u;
        // 0x3886c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886CCu;
        goto label_3886cc;
    }
    ctx->pc = 0x3886C4u;
    SET_GPR_U32(ctx, 31, 0x3886CCu);
    ctx->pc = 0x3886C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886C4u;
    // 0x3886c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379518u, 0x3886C4u, 0x3886CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886CCu;
label_3886cc:
    // 0x3886cc: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3886ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3886d0:
    // 0x3886d0: 0xc0de534  jal         func_3794D0
label_3886d4:
    if (ctx->pc == 0x3886D4u) {
        ctx->pc = 0x3886D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886D0u;
        // 0x3886d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886D8u;
        goto label_3886d8;
    }
    ctx->pc = 0x3886D0u;
    SET_GPR_U32(ctx, 31, 0x3886D8u);
    ctx->pc = 0x3886D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886D0u;
    // 0x3886d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794D0u, 0x3886D0u, 0x3886D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886D8u;
label_3886d8:
    // 0x3886d8: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3886d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3886dc:
    // 0x3886dc: 0xc0de522  jal         func_379488
label_3886e0:
    if (ctx->pc == 0x3886E0u) {
        ctx->pc = 0x3886E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886DCu;
        // 0x3886e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886E4u;
        goto label_3886e4;
    }
    ctx->pc = 0x3886DCu;
    SET_GPR_U32(ctx, 31, 0x3886E4u);
    ctx->pc = 0x3886E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886DCu;
    // 0x3886e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379488u, 0x3886DCu, 0x3886E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886E4u;
label_3886e4:
    // 0x3886e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3886e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3886e8:
    // 0x3886e8: 0xc0de558  jal         func_379560
label_3886ec:
    if (ctx->pc == 0x3886ECu) {
        ctx->pc = 0x3886ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886E8u;
        // 0x3886ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886F0u;
        goto label_3886f0;
    }
    ctx->pc = 0x3886E8u;
    SET_GPR_U32(ctx, 31, 0x3886F0u);
    ctx->pc = 0x3886ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886E8u;
    // 0x3886ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379560u, 0x3886E8u, 0x3886F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886F0u;
label_3886f0:
    // 0x3886f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3886f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3886f4:
    // 0x3886f4: 0xc0e3ccc  jal         func_38F330
label_3886f8:
    if (ctx->pc == 0x3886F8u) {
        ctx->pc = 0x3886F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886F4u;
        // 0x3886f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3886FCu;
        goto label_3886fc;
    }
    ctx->pc = 0x3886F4u;
    SET_GPR_U32(ctx, 31, 0x3886FCu);
    ctx->pc = 0x3886F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3886F4u;
    // 0x3886f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3886F4u, 0x3886FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3886FCu;
label_3886fc:
    // 0x3886fc: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3886fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_388700:
    // 0x388700: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_388704:
    if (ctx->pc == 0x388704u) {
        ctx->pc = 0x388704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388700u;
        // 0x388704: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388708u;
        goto label_388708;
    }
    ctx->pc = 0x388700u;
    {
        const bool branch_taken_0x388700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x388700) {
            ctx->pc = 0x388704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388700u;
            // 0x388704: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388714u;
            goto label_388714;
        }
    }
    ctx->pc = 0x388708u;
label_388708:
    // 0x388708: 0xc115cfa  jal         func_4573E8
label_38870c:
    if (ctx->pc == 0x38870Cu) {
        ctx->pc = 0x38870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388708u;
        // 0x38870c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388710u;
        goto label_388710;
    }
    ctx->pc = 0x388708u;
    SET_GPR_U32(ctx, 31, 0x388710u);
    ctx->pc = 0x38870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388708u;
    // 0x38870c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x388708u, 0x388710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388710u;
label_388710:
    // 0x388710: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x388710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_388714:
    // 0x388714: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x388714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_388718:
    // 0x388718: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x388718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38871c:
    // 0x38871c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38871cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_388720:
    // 0x388720: 0x3e00008  jr          $ra
label_388724:
    if (ctx->pc == 0x388724u) {
        ctx->pc = 0x388724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388720u;
        // 0x388724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388728u;
        goto label_fallthrough_0x388720;
    }
    ctx->pc = 0x388720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388720u;
        // 0x388724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388720:
    ctx->pc = 0x388728u;
}
