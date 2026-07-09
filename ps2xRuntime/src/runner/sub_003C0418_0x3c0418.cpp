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

// Function: sub_003C0418
// Address: 0x3c0418 - 0x3c0680
void sub_003C0418_0x3c0418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C0418_0x3c0418");
#endif

    switch (ctx->pc) {
        case 0x3c0418u: goto label_3c0418;
        case 0x3c041cu: goto label_3c041c;
        case 0x3c0420u: goto label_3c0420;
        case 0x3c0424u: goto label_3c0424;
        case 0x3c0428u: goto label_3c0428;
        case 0x3c042cu: goto label_3c042c;
        case 0x3c0430u: goto label_3c0430;
        case 0x3c0434u: goto label_3c0434;
        case 0x3c0438u: goto label_3c0438;
        case 0x3c043cu: goto label_3c043c;
        case 0x3c0440u: goto label_3c0440;
        case 0x3c0444u: goto label_3c0444;
        case 0x3c0448u: goto label_3c0448;
        case 0x3c044cu: goto label_3c044c;
        case 0x3c0450u: goto label_3c0450;
        case 0x3c0454u: goto label_3c0454;
        case 0x3c0458u: goto label_3c0458;
        case 0x3c045cu: goto label_3c045c;
        case 0x3c0460u: goto label_3c0460;
        case 0x3c0464u: goto label_3c0464;
        case 0x3c0468u: goto label_3c0468;
        case 0x3c046cu: goto label_3c046c;
        case 0x3c0470u: goto label_3c0470;
        case 0x3c0474u: goto label_3c0474;
        case 0x3c0478u: goto label_3c0478;
        case 0x3c047cu: goto label_3c047c;
        case 0x3c0480u: goto label_3c0480;
        case 0x3c0484u: goto label_3c0484;
        case 0x3c0488u: goto label_3c0488;
        case 0x3c048cu: goto label_3c048c;
        case 0x3c0490u: goto label_3c0490;
        case 0x3c0494u: goto label_3c0494;
        case 0x3c0498u: goto label_3c0498;
        case 0x3c049cu: goto label_3c049c;
        case 0x3c04a0u: goto label_3c04a0;
        case 0x3c04a4u: goto label_3c04a4;
        case 0x3c04a8u: goto label_3c04a8;
        case 0x3c04acu: goto label_3c04ac;
        case 0x3c04b0u: goto label_3c04b0;
        case 0x3c04b4u: goto label_3c04b4;
        case 0x3c04b8u: goto label_3c04b8;
        case 0x3c04bcu: goto label_3c04bc;
        case 0x3c04c0u: goto label_3c04c0;
        case 0x3c04c4u: goto label_3c04c4;
        case 0x3c04c8u: goto label_3c04c8;
        case 0x3c04ccu: goto label_3c04cc;
        case 0x3c04d0u: goto label_3c04d0;
        case 0x3c04d4u: goto label_3c04d4;
        case 0x3c04d8u: goto label_3c04d8;
        case 0x3c04dcu: goto label_3c04dc;
        case 0x3c04e0u: goto label_3c04e0;
        case 0x3c04e4u: goto label_3c04e4;
        case 0x3c04e8u: goto label_3c04e8;
        case 0x3c04ecu: goto label_3c04ec;
        case 0x3c04f0u: goto label_3c04f0;
        case 0x3c04f4u: goto label_3c04f4;
        case 0x3c04f8u: goto label_3c04f8;
        case 0x3c04fcu: goto label_3c04fc;
        case 0x3c0500u: goto label_3c0500;
        case 0x3c0504u: goto label_3c0504;
        case 0x3c0508u: goto label_3c0508;
        case 0x3c050cu: goto label_3c050c;
        case 0x3c0510u: goto label_3c0510;
        case 0x3c0514u: goto label_3c0514;
        case 0x3c0518u: goto label_3c0518;
        case 0x3c051cu: goto label_3c051c;
        case 0x3c0520u: goto label_3c0520;
        case 0x3c0524u: goto label_3c0524;
        case 0x3c0528u: goto label_3c0528;
        case 0x3c052cu: goto label_3c052c;
        case 0x3c0530u: goto label_3c0530;
        case 0x3c0534u: goto label_3c0534;
        case 0x3c0538u: goto label_3c0538;
        case 0x3c053cu: goto label_3c053c;
        case 0x3c0540u: goto label_3c0540;
        case 0x3c0544u: goto label_3c0544;
        case 0x3c0548u: goto label_3c0548;
        case 0x3c054cu: goto label_3c054c;
        case 0x3c0550u: goto label_3c0550;
        case 0x3c0554u: goto label_3c0554;
        case 0x3c0558u: goto label_3c0558;
        case 0x3c055cu: goto label_3c055c;
        case 0x3c0560u: goto label_3c0560;
        case 0x3c0564u: goto label_3c0564;
        case 0x3c0568u: goto label_3c0568;
        case 0x3c056cu: goto label_3c056c;
        case 0x3c0570u: goto label_3c0570;
        case 0x3c0574u: goto label_3c0574;
        case 0x3c0578u: goto label_3c0578;
        case 0x3c057cu: goto label_3c057c;
        case 0x3c0580u: goto label_3c0580;
        case 0x3c0584u: goto label_3c0584;
        case 0x3c0588u: goto label_3c0588;
        case 0x3c058cu: goto label_3c058c;
        case 0x3c0590u: goto label_3c0590;
        case 0x3c0594u: goto label_3c0594;
        case 0x3c0598u: goto label_3c0598;
        case 0x3c059cu: goto label_3c059c;
        case 0x3c05a0u: goto label_3c05a0;
        case 0x3c05a4u: goto label_3c05a4;
        case 0x3c05a8u: goto label_3c05a8;
        case 0x3c05acu: goto label_3c05ac;
        case 0x3c05b0u: goto label_3c05b0;
        case 0x3c05b4u: goto label_3c05b4;
        case 0x3c05b8u: goto label_3c05b8;
        case 0x3c05bcu: goto label_3c05bc;
        case 0x3c05c0u: goto label_3c05c0;
        case 0x3c05c4u: goto label_3c05c4;
        case 0x3c05c8u: goto label_3c05c8;
        case 0x3c05ccu: goto label_3c05cc;
        case 0x3c05d0u: goto label_3c05d0;
        case 0x3c05d4u: goto label_3c05d4;
        case 0x3c05d8u: goto label_3c05d8;
        case 0x3c05dcu: goto label_3c05dc;
        case 0x3c05e0u: goto label_3c05e0;
        case 0x3c05e4u: goto label_3c05e4;
        case 0x3c05e8u: goto label_3c05e8;
        case 0x3c05ecu: goto label_3c05ec;
        case 0x3c05f0u: goto label_3c05f0;
        case 0x3c05f4u: goto label_3c05f4;
        case 0x3c05f8u: goto label_3c05f8;
        case 0x3c05fcu: goto label_3c05fc;
        case 0x3c0600u: goto label_3c0600;
        case 0x3c0604u: goto label_3c0604;
        case 0x3c0608u: goto label_3c0608;
        case 0x3c060cu: goto label_3c060c;
        case 0x3c0610u: goto label_3c0610;
        case 0x3c0614u: goto label_3c0614;
        case 0x3c0618u: goto label_3c0618;
        case 0x3c061cu: goto label_3c061c;
        case 0x3c0620u: goto label_3c0620;
        case 0x3c0624u: goto label_3c0624;
        case 0x3c0628u: goto label_3c0628;
        case 0x3c062cu: goto label_3c062c;
        case 0x3c0630u: goto label_3c0630;
        case 0x3c0634u: goto label_3c0634;
        case 0x3c0638u: goto label_3c0638;
        case 0x3c063cu: goto label_3c063c;
        case 0x3c0640u: goto label_3c0640;
        case 0x3c0644u: goto label_3c0644;
        case 0x3c0648u: goto label_3c0648;
        case 0x3c064cu: goto label_3c064c;
        case 0x3c0650u: goto label_3c0650;
        case 0x3c0654u: goto label_3c0654;
        case 0x3c0658u: goto label_3c0658;
        case 0x3c065cu: goto label_3c065c;
        case 0x3c0660u: goto label_3c0660;
        case 0x3c0664u: goto label_3c0664;
        case 0x3c0668u: goto label_3c0668;
        case 0x3c066cu: goto label_3c066c;
        case 0x3c0670u: goto label_3c0670;
        case 0x3c0674u: goto label_3c0674;
        case 0x3c0678u: goto label_3c0678;
        case 0x3c067cu: goto label_3c067c;
        default: break;
    }

    ctx->pc = 0x3c0418u;

label_3c0418:
    // 0x3c0418: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3c0418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3c041c:
    // 0x3c041c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3c041cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3c0420:
    // 0x3c0420: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3c0420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3c0424:
    // 0x3c0424: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3c0424u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c0428:
    // 0x3c0428: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3c0428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3c042c:
    // 0x3c042c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c042cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0430:
    // 0x3c0430: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3c0430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c0434:
    // 0x3c0434: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c0434u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c0438:
    // 0x3c0438: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3c0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3c043c:
    // 0x3c043c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3c043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3c0440:
    // 0x3c0440: 0x24c69920  addiu       $a2, $a2, -0x66E0
    ctx->pc = 0x3c0440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940960));
label_3c0444:
    // 0x3c0444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0448:
    // 0x3c0448: 0xc0e3caa  jal         func_38F2A8
label_3c044c:
    if (ctx->pc == 0x3C044Cu) {
        ctx->pc = 0x3C044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0448u;
        // 0x3c044c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0450u;
        goto label_3c0450;
    }
    ctx->pc = 0x3C0448u;
    SET_GPR_U32(ctx, 31, 0x3C0450u);
    ctx->pc = 0x3C044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0448u;
    // 0x3c044c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3C0448u, 0x3C0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0450u;
label_3c0450:
    // 0x3c0450: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c0450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c0454:
    // 0x3c0454: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c0458:
    // 0x3c0458: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c0458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c045c:
    // 0x3c045c: 0x24632d80  addiu       $v1, $v1, 0x2D80
    ctx->pc = 0x3c045cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11648));
label_3c0460:
    // 0x3c0460: 0x24422d58  addiu       $v0, $v0, 0x2D58
    ctx->pc = 0x3c0460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11608));
label_3c0464:
    // 0x3c0464: 0x24842da0  addiu       $a0, $a0, 0x2DA0
    ctx->pc = 0x3c0464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11680));
label_3c0468:
    // 0x3c0468: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x3c0468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_3c046c:
    // 0x3c046c: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3c046cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_3c0470:
    // 0x3c0470: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3c0470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3c0474:
    // 0x3c0474: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3c0474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3c0478:
    // 0x3c0478: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x3c0478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_3c047c:
    // 0x3c047c: 0xc115ad6  jal         func_456B58
label_3c0480:
    if (ctx->pc == 0x3C0480u) {
        ctx->pc = 0x3C0480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C047Cu;
        // 0x3c0480: 0xae240004  sw          $a0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0484u;
        goto label_3c0484;
    }
    ctx->pc = 0x3C047Cu;
    SET_GPR_U32(ctx, 31, 0x3C0484u);
    ctx->pc = 0x3C0480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C047Cu;
    // 0x3c0480: 0xae240004  sw          $a0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C047Cu, 0x3C0484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0484u;
label_3c0484:
    // 0x3c0484: 0x8f905ac8  lw          $s0, 0x5AC8($gp)
    ctx->pc = 0x3c0484u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
label_3c0488:
    // 0x3c0488: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_3c048c:
    if (ctx->pc == 0x3C048Cu) {
        ctx->pc = 0x3C048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0488u;
        // 0x3c048c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0490u;
        goto label_3c0490;
    }
    ctx->pc = 0x3C0488u;
    {
        const bool branch_taken_0x3c0488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0488u;
        // 0x3c048c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0488) {
            ctx->pc = 0x3C04B8u;
            goto label_3c04b8;
        }
    }
    ctx->pc = 0x3C0490u;
label_3c0490:
    // 0x3c0490: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3c0490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3c0494:
    // 0x3c0494: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c0494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0498:
    // 0x3c0498: 0xc115d5a  jal         func_457568
label_3c049c:
    if (ctx->pc == 0x3C049Cu) {
        ctx->pc = 0x3C049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0498u;
        // 0x3c049c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C04A0u;
        goto label_3c04a0;
    }
    ctx->pc = 0x3C0498u;
    SET_GPR_U32(ctx, 31, 0x3C04A0u);
    ctx->pc = 0x3C049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0498u;
    // 0x3c049c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0498u, 0x3C04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C04A0u;
label_3c04a0:
    // 0x3c04a0: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3c04a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_3c04a4:
    // 0x3c04a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c04a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c04a8:
    // 0x3c04a8: 0xc115d5a  jal         func_457568
label_3c04ac:
    if (ctx->pc == 0x3C04ACu) {
        ctx->pc = 0x3C04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04A8u;
        // 0x3c04ac: 0x8f845ac8  lw          $a0, 0x5AC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C04B0u;
        goto label_3c04b0;
    }
    ctx->pc = 0x3C04A8u;
    SET_GPR_U32(ctx, 31, 0x3C04B0u);
    ctx->pc = 0x3C04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C04A8u;
    // 0x3c04ac: 0x8f845ac8  lw          $a0, 0x5AC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C04A8u, 0x3C04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C04B0u;
label_3c04b0:
    // 0x3c04b0: 0x10000023  b           . + 4 + (0x23 << 2)
label_3c04b4:
    if (ctx->pc == 0x3C04B4u) {
        ctx->pc = 0x3C04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04B0u;
        // 0x3c04b4: 0xaf805ac8  sw          $zero, 0x5AC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C04B8u;
        goto label_3c04b8;
    }
    ctx->pc = 0x3C04B0u;
    {
        const bool branch_taken_0x3c04b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04B0u;
        // 0x3c04b4: 0xaf805ac8  sw          $zero, 0x5AC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c04b0) {
            ctx->pc = 0x3C0540u;
            goto label_3c0540;
        }
    }
    ctx->pc = 0x3C04B8u;
label_3c04b8:
    // 0x3c04b8: 0x52600013  beql        $s3, $zero, . + 4 + (0x13 << 2)
label_3c04bc:
    if (ctx->pc == 0x3C04BCu) {
        ctx->pc = 0x3C04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04B8u;
        // 0x3c04bc: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C04C0u;
        goto label_3c04c0;
    }
    ctx->pc = 0x3C04B8u;
    {
        const bool branch_taken_0x3c04b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c04b8) {
            ctx->pc = 0x3C04BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C04B8u;
            // 0x3c04bc: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0508u;
            goto label_3c0508;
        }
    }
    ctx->pc = 0x3C04C0u;
label_3c04c0:
    // 0x3c04c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c04c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c04c4:
    // 0x3c04c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c04c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c04c8:
    // 0x3c04c8: 0xc1eb932  jal         func_7AE4C8
label_3c04cc:
    if (ctx->pc == 0x3C04CCu) {
        ctx->pc = 0x3C04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04C8u;
        // 0x3c04cc: 0x24a520c8  addiu       $a1, $a1, 0x20C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C04D0u;
        goto label_3c04d0;
    }
    ctx->pc = 0x3C04C8u;
    SET_GPR_U32(ctx, 31, 0x3C04D0u);
    ctx->pc = 0x3C04CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C04C8u;
    // 0x3c04cc: 0x24a520c8  addiu       $a1, $a1, 0x20C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C04C8u, 0x3C04D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C04D0u;
label_3c04d0:
    // 0x3c04d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3c04d4:
    if (ctx->pc == 0x3C04D4u) {
        ctx->pc = 0x3C04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04D0u;
        // 0x3c04d4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C04D8u;
        goto label_3c04d8;
    }
    ctx->pc = 0x3C04D0u;
    {
        const bool branch_taken_0x3c04d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04D0u;
        // 0x3c04d4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c04d0) {
            ctx->pc = 0x3C0508u;
            goto label_3c0508;
        }
    }
    ctx->pc = 0x3C04D8u;
label_3c04d8:
    // 0x3c04d8: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3c04d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3c04dc:
    // 0x3c04dc: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x3c04dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3c04e0:
    // 0x3c04e0: 0x40f809  jalr        $v0
label_3c04e4:
    if (ctx->pc == 0x3C04E4u) {
        ctx->pc = 0x3C04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04E0u;
        // 0x3c04e4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C04E8u;
        goto label_3c04e8;
    }
    ctx->pc = 0x3C04E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C04E8u);
        ctx->pc = 0x3C04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04E0u;
        // 0x3c04e4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C04E0u, 0x3C04E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C04E8u;
label_3c04e8:
    // 0x3c04e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c04e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c04ec:
    // 0x3c04ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c04ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c04f0:
    // 0x3c04f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c04f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c04f4:
    // 0x3c04f4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3c04f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c04f8:
    // 0x3c04f8: 0xc0f809  jalr        $a2
label_3c04fc:
    if (ctx->pc == 0x3C04FCu) {
        ctx->pc = 0x3C04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04F8u;
        // 0x3c04fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0500u;
        goto label_3c0500;
    }
    ctx->pc = 0x3C04F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C0500u);
        ctx->pc = 0x3C04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C04F8u;
        // 0x3c04fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C04F8u, 0x3C0500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0500u;
label_3c0500:
    // 0x3c0500: 0x1000000b  b           . + 4 + (0xB << 2)
label_3c0504:
    if (ctx->pc == 0x3C0504u) {
        ctx->pc = 0x3C0504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0500u;
        // 0x3c0504: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0508u;
        goto label_3c0508;
    }
    ctx->pc = 0x3C0500u;
    {
        const bool branch_taken_0x3c0500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0500u;
        // 0x3c0504: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0500) {
            ctx->pc = 0x3C0530u;
            goto label_3c0530;
        }
    }
    ctx->pc = 0x3C0508u;
label_3c0508:
    // 0x3c0508: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c0508u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c050c:
    // 0x3c050c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3c050cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c0510:
    // 0x3c0510: 0x40f809  jalr        $v0
label_3c0514:
    if (ctx->pc == 0x3C0514u) {
        ctx->pc = 0x3C0514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0510u;
        // 0x3c0514: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0518u;
        goto label_3c0518;
    }
    ctx->pc = 0x3C0510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0518u);
        ctx->pc = 0x3C0514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0510u;
        // 0x3c0514: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0510u, 0x3C0518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0518u;
label_3c0518:
    // 0x3c0518: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c051c:
    // 0x3c051c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3c051cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3c0520:
    // 0x3c0520: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3c0520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3c0524:
    // 0x3c0524: 0xa0f809  jalr        $a1
label_3c0528:
    if (ctx->pc == 0x3C0528u) {
        ctx->pc = 0x3C0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0524u;
        // 0x3c0528: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C052Cu;
        goto label_3c052c;
    }
    ctx->pc = 0x3C0524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C052Cu);
        ctx->pc = 0x3C0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0524u;
        // 0x3c0528: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0524u, 0x3C052Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C052Cu;
label_3c052c:
    // 0x3c052c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c052cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0530:
    // 0x3c0530: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3c0530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3c0534:
    // 0x3c0534: 0xc115d5a  jal         func_457568
label_3c0538:
    if (ctx->pc == 0x3C0538u) {
        ctx->pc = 0x3C0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0534u;
        // 0x3c0538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C053Cu;
        goto label_3c053c;
    }
    ctx->pc = 0x3C0534u;
    SET_GPR_U32(ctx, 31, 0x3C053Cu);
    ctx->pc = 0x3C0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0534u;
    // 0x3c0538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0534u, 0x3C053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C053Cu;
label_3c053c:
    // 0x3c053c: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3c053cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_3c0540:
    // 0x3c0540: 0xc0ef86a  jal         func_3BE1A8
label_3c0544:
    if (ctx->pc == 0x3C0544u) {
        ctx->pc = 0x3C0548u;
        goto label_3c0548;
    }
    ctx->pc = 0x3C0540u;
    SET_GPR_U32(ctx, 31, 0x3C0548u);
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C0540u, 0x3C0548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0548u;
label_3c0548:
    // 0x3c0548: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c054c:
    // 0x3c054c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c054cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0550:
    // 0x3c0550: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c0550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0554:
    // 0x3c0554: 0xa0f809  jalr        $a1
label_3c0558:
    if (ctx->pc == 0x3C0558u) {
        ctx->pc = 0x3C0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0554u;
        // 0x3c0558: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C055Cu;
        goto label_3c055c;
    }
    ctx->pc = 0x3C0554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C055Cu);
        ctx->pc = 0x3C0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0554u;
        // 0x3c0558: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0554u, 0x3C055Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C055Cu;
label_3c055c:
    // 0x3c055c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x3c055cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0560:
    // 0x3c0560: 0x26270018  addiu       $a3, $s1, 0x18
    ctx->pc = 0x3c0560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3c0564:
    // 0x3c0564: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x3c0564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3c0568:
    // 0x3c0568: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3c0568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3c056c:
    // 0x3c056c: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x3c056cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_3c0570:
    // 0x3c0570: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x3c0570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_3c0574:
    // 0x3c0574: 0x60f809  jalr        $v1
label_3c0578:
    if (ctx->pc == 0x3C0578u) {
        ctx->pc = 0x3C0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0574u;
        // 0x3c0578: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C057Cu;
        goto label_3c057c;
    }
    ctx->pc = 0x3C0574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C057Cu);
        ctx->pc = 0x3C0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0574u;
        // 0x3c0578: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0574u, 0x3C057Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C057Cu;
label_3c057c:
    // 0x3c057c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c057cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0580:
    // 0x3c0580: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c0580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c0584:
    // 0x3c0584: 0xc115d5a  jal         func_457568
label_3c0588:
    if (ctx->pc == 0x3C0588u) {
        ctx->pc = 0x3C0588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0584u;
        // 0x3c0588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C058Cu;
        goto label_3c058c;
    }
    ctx->pc = 0x3C0584u;
    SET_GPR_U32(ctx, 31, 0x3C058Cu);
    ctx->pc = 0x3C0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0584u;
    // 0x3c0588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0584u, 0x3C058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C058Cu;
label_3c058c:
    // 0x3c058c: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3c058cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3c0590:
    // 0x3c0590: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3c0590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c0594:
    // 0x3c0594: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3c0594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c0598:
    // 0x3c0598: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3c0598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c059c:
    // 0x3c059c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3c059cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c05a0:
    // 0x3c05a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3c05a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c05a4:
    // 0x3c05a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3c05a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c05a8:
    // 0x3c05a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c05a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c05ac:
    // 0x3c05ac: 0x3e00008  jr          $ra
label_3c05b0:
    if (ctx->pc == 0x3C05B0u) {
        ctx->pc = 0x3C05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C05ACu;
        // 0x3c05b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C05B4u;
        goto label_3c05b4;
    }
    ctx->pc = 0x3C05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C05ACu;
        // 0x3c05b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C05ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C05B4u;
label_3c05b4:
    // 0x3c05b4: 0x0  nop
    ctx->pc = 0x3c05b4u;
    // NOP
label_3c05b8:
    // 0x3c05b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c05b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c05bc:
    // 0x3c05bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c05c0:
    // 0x3c05c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c05c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c05c4:
    // 0x3c05c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c05c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c05c8:
    // 0x3c05c8: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c05c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c05cc:
    // 0x3c05cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c05ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c05d0:
    // 0x3c05d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c05d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c05d4:
    // 0x3c05d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c05d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c05d8:
    // 0x3c05d8: 0x24422d80  addiu       $v0, $v0, 0x2D80
    ctx->pc = 0x3c05d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11648));
label_3c05dc:
    // 0x3c05dc: 0x24632d58  addiu       $v1, $v1, 0x2D58
    ctx->pc = 0x3c05dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11608));
label_3c05e0:
    // 0x3c05e0: 0x24c62da0  addiu       $a2, $a2, 0x2DA0
    ctx->pc = 0x3c05e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11680));
label_3c05e4:
    // 0x3c05e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c05e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c05e8:
    // 0x3c05e8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c05e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3c05ec:
    // 0x3c05ec: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3c05ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3c05f0:
    // 0x3c05f0: 0xc0f0312  jal         func_3C0C48
label_3c05f4:
    if (ctx->pc == 0x3C05F4u) {
        ctx->pc = 0x3C05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C05F0u;
        // 0x3c05f4: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C05F8u;
        goto label_3c05f8;
    }
    ctx->pc = 0x3C05F0u;
    SET_GPR_U32(ctx, 31, 0x3C05F8u);
    ctx->pc = 0x3C05F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C05F0u;
    // 0x3c05f4: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0C48u, 0x3C05F0u, 0x3C05F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C05F8u;
label_3c05f8:
    // 0x3c05f8: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3c05f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c05fc:
    // 0x3c05fc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c0600:
    if (ctx->pc == 0x3C0600u) {
        ctx->pc = 0x3C0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C05FCu;
        // 0x3c0600: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0604u;
        goto label_3c0604;
    }
    ctx->pc = 0x3C05FCu;
    {
        const bool branch_taken_0x3c05fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c05fc) {
            ctx->pc = 0x3C0600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C05FCu;
            // 0x3c0600: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0610u;
            goto label_3c0610;
        }
    }
    ctx->pc = 0x3C0604u;
label_3c0604:
    // 0x3c0604: 0xc115d3c  jal         func_4574F0
label_3c0608:
    if (ctx->pc == 0x3C0608u) {
        ctx->pc = 0x3C060Cu;
        goto label_3c060c;
    }
    ctx->pc = 0x3C0604u;
    SET_GPR_U32(ctx, 31, 0x3C060Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C0604u, 0x3C060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C060Cu;
label_3c060c:
    // 0x3c060c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c060cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c0610:
    // 0x3c0610: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c0614:
    if (ctx->pc == 0x3C0614u) {
        ctx->pc = 0x3C0614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0610u;
        // 0x3c0614: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0618u;
        goto label_3c0618;
    }
    ctx->pc = 0x3C0610u;
    {
        const bool branch_taken_0x3c0610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c0610) {
            ctx->pc = 0x3C0614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C0610u;
            // 0x3c0614: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0624u;
            goto label_3c0624;
        }
    }
    ctx->pc = 0x3C0618u;
label_3c0618:
    // 0x3c0618: 0xc115d3c  jal         func_4574F0
label_3c061c:
    if (ctx->pc == 0x3C061Cu) {
        ctx->pc = 0x3C0620u;
        goto label_3c0620;
    }
    ctx->pc = 0x3C0618u;
    SET_GPR_U32(ctx, 31, 0x3C0620u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C0618u, 0x3C0620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0620u;
label_3c0620:
    // 0x3c0620: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c0620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c0624:
    // 0x3c0624: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c0628:
    if (ctx->pc == 0x3C0628u) {
        ctx->pc = 0x3C0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0624u;
        // 0x3c0628: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C062Cu;
        goto label_3c062c;
    }
    ctx->pc = 0x3C0624u;
    {
        const bool branch_taken_0x3c0624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0624u;
        // 0x3c0628: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0624) {
            ctx->pc = 0x3C0638u;
            goto label_3c0638;
        }
    }
    ctx->pc = 0x3C062Cu;
label_3c062c:
    // 0x3c062c: 0xc115d3c  jal         func_4574F0
label_3c0630:
    if (ctx->pc == 0x3C0630u) {
        ctx->pc = 0x3C0634u;
        goto label_3c0634;
    }
    ctx->pc = 0x3C062Cu;
    SET_GPR_U32(ctx, 31, 0x3C0634u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C062Cu, 0x3C0634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0634u;
label_3c0634:
    // 0x3c0634: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c0638:
    // 0x3c0638: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c0638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c063c:
    // 0x3c063c: 0x24422db8  addiu       $v0, $v0, 0x2DB8
    ctx->pc = 0x3c063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11704));
label_3c0640:
    // 0x3c0640: 0x24632de0  addiu       $v1, $v1, 0x2DE0
    ctx->pc = 0x3c0640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11744));
label_3c0644:
    // 0x3c0644: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3c0644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3c0648:
    // 0x3c0648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c064c:
    // 0x3c064c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c064cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c0650:
    // 0x3c0650: 0xc0e3ccc  jal         func_38F330
label_3c0654:
    if (ctx->pc == 0x3C0654u) {
        ctx->pc = 0x3C0654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0650u;
        // 0x3c0654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0658u;
        goto label_3c0658;
    }
    ctx->pc = 0x3C0650u;
    SET_GPR_U32(ctx, 31, 0x3C0658u);
    ctx->pc = 0x3C0654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0650u;
    // 0x3c0654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C0650u, 0x3C0658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0658u;
label_3c0658:
    // 0x3c0658: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c0658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c065c:
    // 0x3c065c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c0660:
    if (ctx->pc == 0x3C0660u) {
        ctx->pc = 0x3C0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C065Cu;
        // 0x3c0660: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0664u;
        goto label_3c0664;
    }
    ctx->pc = 0x3C065Cu;
    {
        const bool branch_taken_0x3c065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c065c) {
            ctx->pc = 0x3C0660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C065Cu;
            // 0x3c0660: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0670u;
            goto label_3c0670;
        }
    }
    ctx->pc = 0x3C0664u;
label_3c0664:
    // 0x3c0664: 0xc115cfa  jal         func_4573E8
label_3c0668:
    if (ctx->pc == 0x3C0668u) {
        ctx->pc = 0x3C0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0664u;
        // 0x3c0668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C066Cu;
        goto label_3c066c;
    }
    ctx->pc = 0x3C0664u;
    SET_GPR_U32(ctx, 31, 0x3C066Cu);
    ctx->pc = 0x3C0668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0664u;
    // 0x3c0668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C0664u, 0x3C066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C066Cu;
label_3c066c:
    // 0x3c066c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c066cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0670:
    // 0x3c0670: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0674:
    // 0x3c0674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0678:
    // 0x3c0678: 0x3e00008  jr          $ra
label_3c067c:
    if (ctx->pc == 0x3C067Cu) {
        ctx->pc = 0x3C067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0678u;
        // 0x3c067c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0680u;
        goto label_fallthrough_0x3c0678;
    }
    ctx->pc = 0x3C0678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0678u;
        // 0x3c067c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0678:
    ctx->pc = 0x3C0680u;
}
