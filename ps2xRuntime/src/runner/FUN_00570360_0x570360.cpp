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

// Function: FUN_00570360
// Address: 0x570360 - 0x570e88
void FUN_00570360_0x570360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00570360_0x570360");
#endif

    switch (ctx->pc) {
        case 0x570378u: goto label_570378;
        case 0x570380u: goto label_570380;
        case 0x570388u: goto label_570388;
        case 0x570390u: goto label_570390;
        case 0x570398u: goto label_570398;
        case 0x5703b0u: goto label_5703b0;
        case 0x5703ccu: goto label_5703cc;
        case 0x5703d4u: goto label_5703d4;
        case 0x5703dcu: goto label_5703dc;
        case 0x5703e4u: goto label_5703e4;
        case 0x5703ecu: goto label_5703ec;
        case 0x5703f4u: goto label_5703f4;
        case 0x5703fcu: goto label_5703fc;
        case 0x57040cu: goto label_57040c;
        case 0x570420u: goto label_570420;
        case 0x570428u: goto label_570428;
        case 0x570430u: goto label_570430;
        case 0x570440u: goto label_570440;
        case 0x570450u: goto label_570450;
        case 0x570468u: goto label_570468;
        case 0x570484u: goto label_570484;
        case 0x5704acu: goto label_5704ac;
        case 0x5704bcu: goto label_5704bc;
        case 0x5704d0u: goto label_5704d0;
        case 0x5704e0u: goto label_5704e0;
        case 0x5704f4u: goto label_5704f4;
        case 0x570508u: goto label_570508;
        case 0x57051cu: goto label_57051c;
        case 0x57052cu: goto label_57052c;
        case 0x57053cu: goto label_57053c;
        case 0x57054cu: goto label_57054c;
        case 0x57055cu: goto label_57055c;
        case 0x57056cu: goto label_57056c;
        case 0x57057cu: goto label_57057c;
        case 0x57058cu: goto label_57058c;
        case 0x57059cu: goto label_57059c;
        case 0x5705c0u: goto label_5705c0;
        case 0x5705dcu: goto label_5705dc;
        case 0x5705ecu: goto label_5705ec;
        case 0x5705f4u: goto label_5705f4;
        case 0x570604u: goto label_570604;
        case 0x570628u: goto label_570628;
        case 0x570640u: goto label_570640;
        case 0x570658u: goto label_570658;
        case 0x570668u: goto label_570668;
        case 0x570678u: goto label_570678;
        case 0x570680u: goto label_570680;
        case 0x570688u: goto label_570688;
        case 0x570690u: goto label_570690;
        case 0x570698u: goto label_570698;
        case 0x5706acu: goto label_5706ac;
        case 0x5706c0u: goto label_5706c0;
        case 0x5706d4u: goto label_5706d4;
        case 0x5706e4u: goto label_5706e4;
        case 0x5706f4u: goto label_5706f4;
        case 0x5706fcu: goto label_5706fc;
        case 0x570704u: goto label_570704;
        case 0x57070cu: goto label_57070c;
        case 0x570714u: goto label_570714;
        case 0x57072cu: goto label_57072c;
        case 0x570748u: goto label_570748;
        case 0x570758u: goto label_570758;
        case 0x570768u: goto label_570768;
        case 0x570770u: goto label_570770;
        case 0x570778u: goto label_570778;
        case 0x570780u: goto label_570780;
        case 0x570788u: goto label_570788;
        case 0x570790u: goto label_570790;
        case 0x570798u: goto label_570798;
        case 0x5707a0u: goto label_5707a0;
        case 0x5707a8u: goto label_5707a8;
        case 0x5707b0u: goto label_5707b0;
        case 0x5707c4u: goto label_5707c4;
        case 0x5707ccu: goto label_5707cc;
        case 0x5707d4u: goto label_5707d4;
        case 0x5707ecu: goto label_5707ec;
        case 0x5707fcu: goto label_5707fc;
        case 0x570804u: goto label_570804;
        case 0x57080cu: goto label_57080c;
        case 0x570814u: goto label_570814;
        case 0x57081cu: goto label_57081c;
        case 0x570824u: goto label_570824;
        case 0x57083cu: goto label_57083c;
        case 0x570858u: goto label_570858;
        case 0x570860u: goto label_570860;
        case 0x570874u: goto label_570874;
        case 0x57087cu: goto label_57087c;
        case 0x570884u: goto label_570884;
        case 0x57088cu: goto label_57088c;
        case 0x570894u: goto label_570894;
        case 0x57089cu: goto label_57089c;
        case 0x5708a4u: goto label_5708a4;
        case 0x5708acu: goto label_5708ac;
        case 0x5708b8u: goto label_5708b8;
        case 0x5708c4u: goto label_5708c4;
        case 0x5708ccu: goto label_5708cc;
        case 0x5708d4u: goto label_5708d4;
        case 0x5708e0u: goto label_5708e0;
        case 0x570960u: goto label_570960;
        case 0x5709c4u: goto label_5709c4;
        case 0x5709ccu: goto label_5709cc;
        case 0x5709f0u: goto label_5709f0;
        case 0x5709fcu: goto label_5709fc;
        case 0x570a08u: goto label_570a08;
        case 0x570a10u: goto label_570a10;
        case 0x570a18u: goto label_570a18;
        case 0x570a20u: goto label_570a20;
        case 0x570a28u: goto label_570a28;
        case 0x570a30u: goto label_570a30;
        case 0x570a38u: goto label_570a38;
        case 0x570a4cu: goto label_570a4c;
        case 0x570a54u: goto label_570a54;
        case 0x570a5cu: goto label_570a5c;
        case 0x570a64u: goto label_570a64;
        case 0x570a6cu: goto label_570a6c;
        case 0x570a7cu: goto label_570a7c;
        case 0x570a94u: goto label_570a94;
        case 0x570aacu: goto label_570aac;
        case 0x570ac8u: goto label_570ac8;
        case 0x570adcu: goto label_570adc;
        case 0x570aecu: goto label_570aec;
        case 0x570af4u: goto label_570af4;
        case 0x570b08u: goto label_570b08;
        case 0x570b18u: goto label_570b18;
        case 0x570b28u: goto label_570b28;
        case 0x570b30u: goto label_570b30;
        case 0x570b38u: goto label_570b38;
        case 0x570b40u: goto label_570b40;
        case 0x570b48u: goto label_570b48;
        case 0x570b50u: goto label_570b50;
        case 0x570b58u: goto label_570b58;
        case 0x570b74u: goto label_570b74;
        case 0x570b9cu: goto label_570b9c;
        case 0x570bb4u: goto label_570bb4;
        case 0x570bd0u: goto label_570bd0;
        case 0x570be4u: goto label_570be4;
        case 0x570bf4u: goto label_570bf4;
        case 0x570c08u: goto label_570c08;
        case 0x570c10u: goto label_570c10;
        case 0x570c20u: goto label_570c20;
        case 0x570c28u: goto label_570c28;
        case 0x570c38u: goto label_570c38;
        case 0x570c48u: goto label_570c48;
        case 0x570c58u: goto label_570c58;
        case 0x570c68u: goto label_570c68;
        case 0x570c70u: goto label_570c70;
        case 0x570c84u: goto label_570c84;
        case 0x570c94u: goto label_570c94;
        case 0x570ca0u: goto label_570ca0;
        case 0x570cb0u: goto label_570cb0;
        case 0x570cb8u: goto label_570cb8;
        case 0x570cc0u: goto label_570cc0;
        case 0x570cc8u: goto label_570cc8;
        case 0x570cdcu: goto label_570cdc;
        case 0x570cf0u: goto label_570cf0;
        case 0x570d04u: goto label_570d04;
        case 0x570d18u: goto label_570d18;
        case 0x570d2cu: goto label_570d2c;
        case 0x570d40u: goto label_570d40;
        case 0x570d54u: goto label_570d54;
        case 0x570d64u: goto label_570d64;
        case 0x570d6cu: goto label_570d6c;
        case 0x570d74u: goto label_570d74;
        case 0x570d8cu: goto label_570d8c;
        case 0x570da8u: goto label_570da8;
        case 0x570db0u: goto label_570db0;
        case 0x570db8u: goto label_570db8;
        case 0x570dc8u: goto label_570dc8;
        case 0x570dd0u: goto label_570dd0;
        case 0x570de4u: goto label_570de4;
        case 0x570df4u: goto label_570df4;
        case 0x570e04u: goto label_570e04;
        case 0x570e14u: goto label_570e14;
        case 0x570e24u: goto label_570e24;
        case 0x570e30u: goto label_570e30;
        case 0x570e38u: goto label_570e38;
        case 0x570e44u: goto label_570e44;
        case 0x570e60u: goto label_570e60;
        case 0x570e74u: goto label_570e74;
        default: break;
    }

    ctx->pc = 0x570360u;

    // 0x570360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x570360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x570364: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x570364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x570368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x570368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57036c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57036cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x570370: 0xc1286f6  jal         func_4A1BD8
    ctx->pc = 0x570370u;
    SET_GPR_U32(ctx, 31, 0x570378u);
    ctx->pc = 0x570374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570370u;
    // 0x570374: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1BD8u, 0x570370u, 0x570378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570378u;
label_570378:
    // 0x570378: 0xc1707ca  jal         func_5C1F28
    ctx->pc = 0x570378u;
    SET_GPR_U32(ctx, 31, 0x570380u);
    ctx->pc = 0x5C1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F28u, 0x570378u, 0x570380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570380u;
label_570380:
    // 0x570380: 0xc1296d0  jal         func_4A5B40
    ctx->pc = 0x570380u;
    SET_GPR_U32(ctx, 31, 0x570388u);
    ctx->pc = 0x4A5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B40u, 0x570380u, 0x570388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570388u;
label_570388:
    // 0x570388: 0xc189aea  jal         func_626BA8
    ctx->pc = 0x570388u;
    SET_GPR_U32(ctx, 31, 0x570390u);
    ctx->pc = 0x626BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626BA8u, 0x570388u, 0x570390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570390u;
label_570390:
    // 0x570390: 0xc18674c  jal         func_619D30
    ctx->pc = 0x570390u;
    SET_GPR_U32(ctx, 31, 0x570398u);
    ctx->pc = 0x619D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D30u, 0x570390u, 0x570398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570398u;
label_570398:
    // 0x570398: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x570398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x57039c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x57039cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5703a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5703A0u;
    {
        const bool branch_taken_0x5703a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5703A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5703A0u;
        // 0x5703a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5703a0) {
            ctx->pc = 0x5703B8u;
            goto label_5703b8;
        }
    }
    ctx->pc = 0x5703A8u;
    // 0x5703a8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5703A8u;
    SET_GPR_U32(ctx, 31, 0x5703B0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5703A8u, 0x5703B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703B0u;
label_5703b0:
    // 0x5703b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5703B0u;
    {
        const bool branch_taken_0x5703b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5703B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5703B0u;
        // 0x5703b4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5703b0) {
            ctx->pc = 0x5703BCu;
            goto label_5703bc;
        }
    }
    ctx->pc = 0x5703B8u;
label_5703b8:
    // 0x5703b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5703b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5703bc:
    // 0x5703bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5703BCu;
    {
        const bool branch_taken_0x5703bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5703bc) {
            ctx->pc = 0x5703CCu;
            goto label_5703cc;
        }
    }
    ctx->pc = 0x5703C4u;
    // 0x5703c4: 0xc152ac0  jal         func_54AB00
    ctx->pc = 0x5703C4u;
    SET_GPR_U32(ctx, 31, 0x5703CCu);
    ctx->pc = 0x54AB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AB00u, 0x5703C4u, 0x5703CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703CCu;
label_5703cc:
    // 0x5703cc: 0xc1537e8  jal         func_54DFA0
    ctx->pc = 0x5703CCu;
    SET_GPR_U32(ctx, 31, 0x5703D4u);
    ctx->pc = 0x54DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DFA0u, 0x5703CCu, 0x5703D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703D4u;
label_5703d4:
    // 0x5703d4: 0xc1660cc  jal         func_598330
    ctx->pc = 0x5703D4u;
    SET_GPR_U32(ctx, 31, 0x5703DCu);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x5703D4u, 0x5703DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703DCu;
label_5703dc:
    // 0x5703dc: 0xc15bec2  jal         func_56FB08
    ctx->pc = 0x5703DCu;
    SET_GPR_U32(ctx, 31, 0x5703E4u);
    ctx->pc = 0x56FB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FB08u, 0x5703DCu, 0x5703E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703E4u;
label_5703e4:
    // 0x5703e4: 0xc1a07d0  jal         func_681F40
    ctx->pc = 0x5703E4u;
    SET_GPR_U32(ctx, 31, 0x5703ECu);
    ctx->pc = 0x5703E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5703E4u;
    // 0x5703e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681F40u, 0x5703E4u, 0x5703ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703ECu;
label_5703ec:
    // 0x5703ec: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x5703ECu;
    SET_GPR_U32(ctx, 31, 0x5703F4u);
    ctx->pc = 0x5703F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5703ECu;
    // 0x5703f0: 0x8f8491b4  lw          $a0, -0x6E4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x5703ECu, 0x5703F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703F4u;
label_5703f4:
    // 0x5703f4: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5703F4u;
    SET_GPR_U32(ctx, 31, 0x5703FCu);
    ctx->pc = 0x5703F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5703F4u;
    // 0x5703f8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5703F4u, 0x5703FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5703FCu;
label_5703fc:
    // 0x5703fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5703FCu;
    {
        const bool branch_taken_0x5703fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5703fc) {
            ctx->pc = 0x570428u;
            goto label_570428;
        }
    }
    ctx->pc = 0x570404u;
    // 0x570404: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570404u;
    SET_GPR_U32(ctx, 31, 0x57040Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570404u, 0x57040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57040Cu;
label_57040c:
    // 0x57040c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x57040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x570410: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x570410u;
    {
        const bool branch_taken_0x570410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570410) {
            ctx->pc = 0x570428u;
            goto label_570428;
        }
    }
    ctx->pc = 0x570418u;
    // 0x570418: 0xc1a506e  jal         func_6941B8
    ctx->pc = 0x570418u;
    SET_GPR_U32(ctx, 31, 0x570420u);
    ctx->pc = 0x6941B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6941B8u, 0x570418u, 0x570420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570420u;
label_570420:
    // 0x570420: 0xc1a4f7c  jal         func_693DF0
    ctx->pc = 0x570420u;
    SET_GPR_U32(ctx, 31, 0x570428u);
    ctx->pc = 0x693DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693DF0u, 0x570420u, 0x570428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570428u;
label_570428:
    // 0x570428: 0xc1a50a6  jal         func_694298
    ctx->pc = 0x570428u;
    SET_GPR_U32(ctx, 31, 0x570430u);
    ctx->pc = 0x694298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694298u, 0x570428u, 0x570430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570430u;
label_570430:
    // 0x570430: 0x1440008e  bnez        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x570430u;
    {
        const bool branch_taken_0x570430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570430u;
        // 0x570434: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570430) {
            ctx->pc = 0x57066Cu;
            goto label_57066c;
        }
    }
    ctx->pc = 0x570438u;
    // 0x570438: 0xc1a4fc8  jal         func_693F20
    ctx->pc = 0x570438u;
    SET_GPR_U32(ctx, 31, 0x570440u);
    ctx->pc = 0x693F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693F20u, 0x570438u, 0x570440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570440u;
label_570440:
    // 0x570440: 0x1440008a  bnez        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x570440u;
    {
        const bool branch_taken_0x570440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570440u;
        // 0x570444: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570440) {
            ctx->pc = 0x57066Cu;
            goto label_57066c;
        }
    }
    ctx->pc = 0x570448u;
    // 0x570448: 0xc1bd64a  jal         func_6F5928
    ctx->pc = 0x570448u;
    SET_GPR_U32(ctx, 31, 0x570450u);
    ctx->pc = 0x57044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570448u;
    // 0x57044c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5928u, 0x570448u, 0x570450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570450u;
label_570450:
    // 0x570450: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x570450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x570454: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x570454u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x570458: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570458u;
    {
        const bool branch_taken_0x570458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570458u;
        // 0x57045c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570458) {
            ctx->pc = 0x570470u;
            goto label_570470;
        }
    }
    ctx->pc = 0x570460u;
    // 0x570460: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x570460u;
    SET_GPR_U32(ctx, 31, 0x570468u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x570460u, 0x570468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570468u;
label_570468:
    // 0x570468: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x570468u;
    {
        const bool branch_taken_0x570468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570468u;
        // 0x57046c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x570468) {
            ctx->pc = 0x570474u;
            goto label_570474;
        }
    }
    ctx->pc = 0x570470u;
label_570470:
    // 0x570470: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x570470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_570474:
    // 0x570474: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x570474u;
    {
        const bool branch_taken_0x570474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570474u;
        // 0x570478: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570474) {
            ctx->pc = 0x5705B0u;
            goto label_5705b0;
        }
    }
    ctx->pc = 0x57047Cu;
    // 0x57047c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x57047Cu;
    SET_GPR_U32(ctx, 31, 0x570484u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x57047Cu, 0x570484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570484u;
label_570484:
    // 0x570484: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x570484u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x570488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57048c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57048Cu;
    {
        const bool branch_taken_0x57048c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x570490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57048Cu;
        // 0x570490: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57048c) {
            ctx->pc = 0x5704A4u;
            goto label_5704a4;
        }
    }
    ctx->pc = 0x570494u;
    // 0x570494: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x570494u;
    {
        const bool branch_taken_0x570494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x570498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570494u;
        // 0x570498: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570494) {
            ctx->pc = 0x5704A4u;
            goto label_5704a4;
        }
    }
    ctx->pc = 0x57049Cu;
    // 0x57049c: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x57049Cu;
    {
        const bool branch_taken_0x57049c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x57049c) {
            ctx->pc = 0x570534u;
            goto label_570534;
        }
    }
    ctx->pc = 0x5704A4u;
label_5704a4:
    // 0x5704a4: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x5704A4u;
    SET_GPR_U32(ctx, 31, 0x5704ACu);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x5704A4u, 0x5704ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5704ACu;
label_5704ac:
    // 0x5704ac: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5704ACu;
    {
        const bool branch_taken_0x5704ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5704B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5704ACu;
        // 0x5704b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5704ac) {
            ctx->pc = 0x570524u;
            goto label_570524;
        }
    }
    ctx->pc = 0x5704B4u;
    // 0x5704b4: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5704B4u;
    SET_GPR_U32(ctx, 31, 0x5704BCu);
    ctx->pc = 0x5704B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5704B4u;
    // 0x5704b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5704B4u, 0x5704BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5704BCu;
label_5704bc:
    // 0x5704bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5704bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5704c0: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5704C0u;
    {
        const bool branch_taken_0x5704c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5704C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5704C0u;
        // 0x5704c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5704c0) {
            ctx->pc = 0x570514u;
            goto label_570514;
        }
    }
    ctx->pc = 0x5704C8u;
    // 0x5704c8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5704C8u;
    SET_GPR_U32(ctx, 31, 0x5704D0u);
    ctx->pc = 0x5704CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5704C8u;
    // 0x5704cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5704C8u, 0x5704D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5704D0u;
label_5704d0:
    // 0x5704d0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5704D0u;
    {
        const bool branch_taken_0x5704d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5704D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5704D0u;
        // 0x5704d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5704d0) {
            ctx->pc = 0x570514u;
            goto label_570514;
        }
    }
    ctx->pc = 0x5704D8u;
    // 0x5704d8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5704D8u;
    SET_GPR_U32(ctx, 31, 0x5704E0u);
    ctx->pc = 0x5704DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5704D8u;
    // 0x5704dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5704D8u, 0x5704E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5704E0u;
label_5704e0:
    // 0x5704e0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5704e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5704e4: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5704E4u;
    {
        const bool branch_taken_0x5704e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5704E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5704E4u;
        // 0x5704e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5704e4) {
            ctx->pc = 0x570514u;
            goto label_570514;
        }
    }
    ctx->pc = 0x5704ECu;
    // 0x5704ec: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5704ECu;
    SET_GPR_U32(ctx, 31, 0x5704F4u);
    ctx->pc = 0x5704F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5704ECu;
    // 0x5704f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5704ECu, 0x5704F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5704F4u;
label_5704f4:
    // 0x5704f4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5704f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5704f8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5704F8u;
    {
        const bool branch_taken_0x5704f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5704FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5704F8u;
        // 0x5704fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5704f8) {
            ctx->pc = 0x570514u;
            goto label_570514;
        }
    }
    ctx->pc = 0x570500u;
    // 0x570500: 0xc176450  jal         func_5D9140
    ctx->pc = 0x570500u;
    SET_GPR_U32(ctx, 31, 0x570508u);
    ctx->pc = 0x570504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570500u;
    // 0x570504: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x570500u, 0x570508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570508u;
label_570508:
    // 0x570508: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x570508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x57050c: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x57050Cu;
    {
        const bool branch_taken_0x57050c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x57050c) {
            ctx->pc = 0x57054Cu;
            goto label_57054c;
        }
    }
    ctx->pc = 0x570514u;
label_570514:
    // 0x570514: 0xc1767d4  jal         func_5D9F50
    ctx->pc = 0x570514u;
    SET_GPR_U32(ctx, 31, 0x57051Cu);
    ctx->pc = 0x5D9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9F50u, 0x570514u, 0x57051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57051Cu;
label_57051c:
    // 0x57051c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x57051Cu;
    {
        const bool branch_taken_0x57051c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57051Cu;
        // 0x570520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57051c) {
            ctx->pc = 0x57054Cu;
            goto label_57054c;
        }
    }
    ctx->pc = 0x570524u;
label_570524:
    // 0x570524: 0xc1767f2  jal         func_5D9FC8
    ctx->pc = 0x570524u;
    SET_GPR_U32(ctx, 31, 0x57052Cu);
    ctx->pc = 0x5D9FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9FC8u, 0x570524u, 0x57052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57052Cu;
label_57052c:
    // 0x57052c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x57052Cu;
    {
        const bool branch_taken_0x57052c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57052c) {
            ctx->pc = 0x57054Cu;
            goto label_57054c;
        }
    }
    ctx->pc = 0x570534u;
label_570534:
    // 0x570534: 0xc1a4a74  jal         func_6929D0
    ctx->pc = 0x570534u;
    SET_GPR_U32(ctx, 31, 0x57053Cu);
    ctx->pc = 0x6929D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6929D0u, 0x570534u, 0x57053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57053Cu;
label_57053c:
    // 0x57053c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57053Cu;
    {
        const bool branch_taken_0x57053c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57053c) {
            ctx->pc = 0x57054Cu;
            goto label_57054c;
        }
    }
    ctx->pc = 0x570544u;
    // 0x570544: 0xc1a4a78  jal         func_6929E0
    ctx->pc = 0x570544u;
    SET_GPR_U32(ctx, 31, 0x57054Cu);
    ctx->pc = 0x6929E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6929E0u, 0x570544u, 0x57054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57054Cu;
label_57054c:
    // 0x57054c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x57054Cu;
    {
        const bool branch_taken_0x57054c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x570550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57054Cu;
        // 0x570550: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57054c) {
            ctx->pc = 0x5705B0u;
            goto label_5705b0;
        }
    }
    ctx->pc = 0x570554u;
    // 0x570554: 0xc1bda7e  jal         func_6F69F8
    ctx->pc = 0x570554u;
    SET_GPR_U32(ctx, 31, 0x57055Cu);
    ctx->pc = 0x6F69F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F69F8u, 0x570554u, 0x57055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57055Cu;
label_57055c:
    // 0x57055c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x57055Cu;
    {
        const bool branch_taken_0x57055c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57055c) {
            ctx->pc = 0x570560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57055Cu;
            // 0x570560: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5705A8u;
            goto label_5705a8;
        }
    }
    ctx->pc = 0x570564u;
    // 0x570564: 0xc1a6484  jal         func_699210
    ctx->pc = 0x570564u;
    SET_GPR_U32(ctx, 31, 0x57056Cu);
    ctx->pc = 0x699210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699210u, 0x570564u, 0x57056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57056Cu;
label_57056c:
    // 0x57056c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x57056Cu;
    {
        const bool branch_taken_0x57056c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57056c) {
            ctx->pc = 0x570570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57056Cu;
            // 0x570570: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5705A8u;
            goto label_5705a8;
        }
    }
    ctx->pc = 0x570574u;
    // 0x570574: 0xc1bd746  jal         func_6F5D18
    ctx->pc = 0x570574u;
    SET_GPR_U32(ctx, 31, 0x57057Cu);
    ctx->pc = 0x6F5D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5D18u, 0x570574u, 0x57057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57057Cu;
label_57057c:
    // 0x57057c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x57057Cu;
    {
        const bool branch_taken_0x57057c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57057c) {
            ctx->pc = 0x570580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57057Cu;
            // 0x570580: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5705A8u;
            goto label_5705a8;
        }
    }
    ctx->pc = 0x570584u;
    // 0x570584: 0xc1bda6a  jal         func_6F69A8
    ctx->pc = 0x570584u;
    SET_GPR_U32(ctx, 31, 0x57058Cu);
    ctx->pc = 0x6F69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F69A8u, 0x570584u, 0x57058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57058Cu;
label_57058c:
    // 0x57058c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x57058Cu;
    {
        const bool branch_taken_0x57058c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57058c) {
            ctx->pc = 0x570590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57058Cu;
            // 0x570590: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5705A8u;
            goto label_5705a8;
        }
    }
    ctx->pc = 0x570594u;
    // 0x570594: 0xc1bda92  jal         func_6F6A48
    ctx->pc = 0x570594u;
    SET_GPR_U32(ctx, 31, 0x57059Cu);
    ctx->pc = 0x6F6A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6A48u, 0x570594u, 0x57059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57059Cu;
label_57059c:
    // 0x57059c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57059Cu;
    {
        const bool branch_taken_0x57059c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5705A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57059Cu;
        // 0x5705a0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57059c) {
            ctx->pc = 0x5705B0u;
            goto label_5705b0;
        }
    }
    ctx->pc = 0x5705A4u;
    // 0x5705a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5705a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5705a8:
    // 0x5705a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5705a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5705ac: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5705acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5705b0:
    // 0x5705b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5705B0u;
    {
        const bool branch_taken_0x5705b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5705B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5705B0u;
        // 0x5705b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5705b0) {
            ctx->pc = 0x5705C8u;
            goto label_5705c8;
        }
    }
    ctx->pc = 0x5705B8u;
    // 0x5705b8: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5705B8u;
    SET_GPR_U32(ctx, 31, 0x5705C0u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5705B8u, 0x5705C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5705C0u;
label_5705c0:
    // 0x5705c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5705C0u;
    {
        const bool branch_taken_0x5705c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5705C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5705C0u;
        // 0x5705c4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5705c0) {
            ctx->pc = 0x5705CCu;
            goto label_5705cc;
        }
    }
    ctx->pc = 0x5705C8u;
label_5705c8:
    // 0x5705c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5705c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5705cc:
    // 0x5705cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5705CCu;
    {
        const bool branch_taken_0x5705cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5705cc) {
            ctx->pc = 0x5705FCu;
            goto label_5705fc;
        }
    }
    ctx->pc = 0x5705D4u;
    // 0x5705d4: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x5705D4u;
    SET_GPR_U32(ctx, 31, 0x5705DCu);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x5705D4u, 0x5705DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5705DCu;
label_5705dc:
    // 0x5705dc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5705DCu;
    {
        const bool branch_taken_0x5705dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5705dc) {
            ctx->pc = 0x5705FCu;
            goto label_5705fc;
        }
    }
    ctx->pc = 0x5705E4u;
    // 0x5705e4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5705E4u;
    SET_GPR_U32(ctx, 31, 0x5705ECu);
    ctx->pc = 0x5705E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5705E4u;
    // 0x5705e8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5705E4u, 0x5705ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5705ECu;
label_5705ec:
    // 0x5705ec: 0xc10479c  jal         func_411E70
    ctx->pc = 0x5705ECu;
    SET_GPR_U32(ctx, 31, 0x5705F4u);
    ctx->pc = 0x411E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411E70u, 0x5705ECu, 0x5705F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5705F4u;
label_5705f4:
    // 0x5705f4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5705F4u;
    {
        const bool branch_taken_0x5705f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5705F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5705F4u;
        // 0x5705f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5705f4) {
            ctx->pc = 0x57066Cu;
            goto label_57066c;
        }
    }
    ctx->pc = 0x5705FCu;
label_5705fc:
    // 0x5705fc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5705FCu;
    SET_GPR_U32(ctx, 31, 0x570604u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5705FCu, 0x570604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570604u;
label_570604:
    // 0x570604: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x570604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x570608: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x570608u;
    {
        const bool branch_taken_0x570608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x57060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570608u;
        // 0x57060c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570608) {
            ctx->pc = 0x57066Cu;
            goto label_57066c;
        }
    }
    ctx->pc = 0x570610u;
    // 0x570610: 0x56000017  bnel        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x570610u;
    {
        const bool branch_taken_0x570610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x570610) {
            ctx->pc = 0x570614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x570610u;
            // 0x570614: 0xa38091b8  sb          $zero, -0x6E48($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294939064), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x570670u;
            goto label_570670;
        }
    }
    ctx->pc = 0x570618u;
    // 0x570618: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x570618u;
    {
        const bool branch_taken_0x570618 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x57061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570618u;
        // 0x57061c: 0x938291b9  lbu         $v0, -0x6E47($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939065)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570618) {
            ctx->pc = 0x570630u;
            goto label_570630;
        }
    }
    ctx->pc = 0x570620u;
    // 0x570620: 0xc1bd64c  jal         func_6F5930
    ctx->pc = 0x570620u;
    SET_GPR_U32(ctx, 31, 0x570628u);
    ctx->pc = 0x570624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570620u;
    // 0x570624: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5930u, 0x570620u, 0x570628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570628u;
label_570628:
    // 0x570628: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x570628u;
    {
        const bool branch_taken_0x570628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570628u;
        // 0x57062c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570628) {
            ctx->pc = 0x57066Cu;
            goto label_57066c;
        }
    }
    ctx->pc = 0x570630u;
label_570630:
    // 0x570630: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570630u;
    {
        const bool branch_taken_0x570630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570630u;
        // 0x570634: 0x938291b8  lbu         $v0, -0x6E48($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570630) {
            ctx->pc = 0x570648u;
            goto label_570648;
        }
    }
    ctx->pc = 0x570638u;
    // 0x570638: 0xc11c9e6  jal         func_472798
    ctx->pc = 0x570638u;
    SET_GPR_U32(ctx, 31, 0x570640u);
    ctx->pc = 0x57063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570638u;
    // 0x57063c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472798u, 0x570638u, 0x570640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570640u;
label_570640:
    // 0x570640: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x570640u;
    {
        const bool branch_taken_0x570640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570640u;
        // 0x570644: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570640) {
            ctx->pc = 0x57066Cu;
            goto label_57066c;
        }
    }
    ctx->pc = 0x570648u;
label_570648:
    // 0x570648: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570648u;
    {
        const bool branch_taken_0x570648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570648) {
            ctx->pc = 0x570660u;
            goto label_570660;
        }
    }
    ctx->pc = 0x570650u;
    // 0x570650: 0xc1a4e8a  jal         func_693A28
    ctx->pc = 0x570650u;
    SET_GPR_U32(ctx, 31, 0x570658u);
    ctx->pc = 0x570654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570650u;
    // 0x570654: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A28u, 0x570650u, 0x570658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570658u;
label_570658:
    // 0x570658: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x570658u;
    {
        const bool branch_taken_0x570658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570658u;
        // 0x57065c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570658) {
            ctx->pc = 0x57066Cu;
            goto label_57066c;
        }
    }
    ctx->pc = 0x570660u;
label_570660:
    // 0x570660: 0xc1bd64c  jal         func_6F5930
    ctx->pc = 0x570660u;
    SET_GPR_U32(ctx, 31, 0x570668u);
    ctx->pc = 0x570664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570660u;
    // 0x570664: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5930u, 0x570660u, 0x570668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570668u;
label_570668:
    // 0x570668: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x570668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57066c:
    // 0x57066c: 0xa38091b8  sb          $zero, -0x6E48($gp)
    ctx->pc = 0x57066cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939064), (uint8_t)GPR_U32(ctx, 0));
label_570670:
    // 0x570670: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x570670u;
    SET_GPR_U32(ctx, 31, 0x570678u);
    ctx->pc = 0x570674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570670u;
    // 0x570674: 0xa38091b9  sb          $zero, -0x6E47($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939065), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x570670u, 0x570678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570678u;
label_570678:
    // 0x570678: 0xc1a09a6  jal         func_682698
    ctx->pc = 0x570678u;
    SET_GPR_U32(ctx, 31, 0x570680u);
    ctx->pc = 0x57067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570678u;
    // 0x57067c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682698u, 0x570678u, 0x570680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570680u;
label_570680:
    // 0x570680: 0xc1a007e  jal         func_6801F8
    ctx->pc = 0x570680u;
    SET_GPR_U32(ctx, 31, 0x570688u);
    ctx->pc = 0x570684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570680u;
    // 0x570684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801F8u, 0x570680u, 0x570688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570688u;
label_570688:
    // 0x570688: 0xc1a3db2  jal         func_68F6C8
    ctx->pc = 0x570688u;
    SET_GPR_U32(ctx, 31, 0x570690u);
    ctx->pc = 0x68F6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F6C8u, 0x570688u, 0x570690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570690u;
label_570690:
    // 0x570690: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x570690u;
    SET_GPR_U32(ctx, 31, 0x570698u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x570690u, 0x570698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570698u;
label_570698:
    // 0x570698: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x570698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57069c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x57069Cu;
    {
        const bool branch_taken_0x57069c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x57069c) {
            ctx->pc = 0x5706B8u;
            goto label_5706b8;
        }
    }
    ctx->pc = 0x5706A4u;
    // 0x5706a4: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5706A4u;
    SET_GPR_U32(ctx, 31, 0x5706ACu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5706A4u, 0x5706ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5706ACu;
label_5706ac:
    // 0x5706ac: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x5706acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5706b0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5706B0u;
    {
        const bool branch_taken_0x5706b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5706b0) {
            ctx->pc = 0x5706ECu;
            goto label_5706ec;
        }
    }
    ctx->pc = 0x5706B8u;
label_5706b8:
    // 0x5706b8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5706B8u;
    SET_GPR_U32(ctx, 31, 0x5706C0u);
    ctx->pc = 0x5706BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5706B8u;
    // 0x5706bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5706B8u, 0x5706C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5706C0u;
label_5706c0:
    // 0x5706c0: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5706c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x5706c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5706C4u;
    {
        const bool branch_taken_0x5706c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5706c4) {
            ctx->pc = 0x5706ECu;
            goto label_5706ec;
        }
    }
    ctx->pc = 0x5706CCu;
    // 0x5706cc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5706CCu;
    SET_GPR_U32(ctx, 31, 0x5706D4u);
    ctx->pc = 0x5706D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5706CCu;
    // 0x5706d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5706CCu, 0x5706D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5706D4u;
label_5706d4:
    // 0x5706d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5706D4u;
    {
        const bool branch_taken_0x5706d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5706d4) {
            ctx->pc = 0x5706ECu;
            goto label_5706ec;
        }
    }
    ctx->pc = 0x5706DCu;
    // 0x5706dc: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x5706DCu;
    SET_GPR_U32(ctx, 31, 0x5706E4u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x5706DCu, 0x5706E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5706E4u;
label_5706e4:
    // 0x5706e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5706E4u;
    {
        const bool branch_taken_0x5706e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5706e4) {
            ctx->pc = 0x5706F4u;
            goto label_5706f4;
        }
    }
    ctx->pc = 0x5706ECu;
label_5706ec:
    // 0x5706ec: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x5706ECu;
    SET_GPR_U32(ctx, 31, 0x5706F4u);
    ctx->pc = 0x5706F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5706ECu;
    // 0x5706f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x5706ECu, 0x5706F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5706F4u;
label_5706f4:
    // 0x5706f4: 0xc154890  jal         func_552240
    ctx->pc = 0x5706F4u;
    SET_GPR_U32(ctx, 31, 0x5706FCu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5706F4u, 0x5706FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5706FCu;
label_5706fc:
    // 0x5706fc: 0xc15cbd2  jal         func_572F48
    ctx->pc = 0x5706FCu;
    SET_GPR_U32(ctx, 31, 0x570704u);
    ctx->pc = 0x570700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5706FCu;
    // 0x570700: 0x8f8491b4  lw          $a0, -0x6E4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F48u, 0x5706FCu, 0x570704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570704u;
label_570704:
    // 0x570704: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x570704u;
    SET_GPR_U32(ctx, 31, 0x57070Cu);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x570704u, 0x57070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57070Cu;
label_57070c:
    // 0x57070c: 0xc18346c  jal         func_60D1B0
    ctx->pc = 0x57070Cu;
    SET_GPR_U32(ctx, 31, 0x570714u);
    ctx->pc = 0x60D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1B0u, 0x57070Cu, 0x570714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570714u;
label_570714:
    // 0x570714: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x570714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x570718: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x570718u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x57071c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57071Cu;
    {
        const bool branch_taken_0x57071c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57071Cu;
        // 0x570720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57071c) {
            ctx->pc = 0x570734u;
            goto label_570734;
        }
    }
    ctx->pc = 0x570724u;
    // 0x570724: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x570724u;
    SET_GPR_U32(ctx, 31, 0x57072Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x570724u, 0x57072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57072Cu;
label_57072c:
    // 0x57072c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57072Cu;
    {
        const bool branch_taken_0x57072c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57072Cu;
        // 0x570730: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57072c) {
            ctx->pc = 0x570738u;
            goto label_570738;
        }
    }
    ctx->pc = 0x570734u;
label_570734:
    // 0x570734: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x570734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_570738:
    // 0x570738: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x570738u;
    {
        const bool branch_taken_0x570738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570738) {
            ctx->pc = 0x570760u;
            goto label_570760;
        }
    }
    ctx->pc = 0x570740u;
    // 0x570740: 0xc17280e  jal         func_5CA038
    ctx->pc = 0x570740u;
    SET_GPR_U32(ctx, 31, 0x570748u);
    ctx->pc = 0x5CA038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA038u, 0x570740u, 0x570748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570748u;
label_570748:
    // 0x570748: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570748u;
    {
        const bool branch_taken_0x570748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570748) {
            ctx->pc = 0x570760u;
            goto label_570760;
        }
    }
    ctx->pc = 0x570750u;
    // 0x570750: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x570750u;
    SET_GPR_U32(ctx, 31, 0x570758u);
    ctx->pc = 0x570754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570750u;
    // 0x570754: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x570750u, 0x570758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570758u;
label_570758:
    // 0x570758: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x570758u;
    {
        const bool branch_taken_0x570758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570758) {
            ctx->pc = 0x570780u;
            goto label_570780;
        }
    }
    ctx->pc = 0x570760u;
label_570760:
    // 0x570760: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570760u;
    SET_GPR_U32(ctx, 31, 0x570768u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570760u, 0x570768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570768u;
label_570768:
    // 0x570768: 0xc172772  jal         func_5C9DC8
    ctx->pc = 0x570768u;
    SET_GPR_U32(ctx, 31, 0x570770u);
    ctx->pc = 0x57076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570768u;
    // 0x57076c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9DC8u, 0x570768u, 0x570770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570770u;
label_570770:
    // 0x570770: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x570770u;
    SET_GPR_U32(ctx, 31, 0x570778u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x570770u, 0x570778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570778u;
label_570778:
    // 0x570778: 0xc172772  jal         func_5C9DC8
    ctx->pc = 0x570778u;
    SET_GPR_U32(ctx, 31, 0x570780u);
    ctx->pc = 0x57077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570778u;
    // 0x57077c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9DC8u, 0x570778u, 0x570780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570780u;
label_570780:
    // 0x570780: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x570780u;
    SET_GPR_U32(ctx, 31, 0x570788u);
    ctx->pc = 0x570784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570780u;
    // 0x570784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x570780u, 0x570788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570788u;
label_570788:
    // 0x570788: 0xc183492  jal         func_60D248
    ctx->pc = 0x570788u;
    SET_GPR_U32(ctx, 31, 0x570790u);
    ctx->pc = 0x60D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D248u, 0x570788u, 0x570790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570790u;
label_570790:
    // 0x570790: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x570790u;
    SET_GPR_U32(ctx, 31, 0x570798u);
    ctx->pc = 0x570794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570790u;
    // 0x570794: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x570790u, 0x570798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570798u;
label_570798:
    // 0x570798: 0xc18cd6a  jal         func_6335A8
    ctx->pc = 0x570798u;
    SET_GPR_U32(ctx, 31, 0x5707A0u);
    ctx->pc = 0x57079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570798u;
    // 0x57079c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6335A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6335A8u, 0x570798u, 0x5707A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707A0u;
label_5707a0:
    // 0x5707a0: 0xc18726a  jal         func_61C9A8
    ctx->pc = 0x5707A0u;
    SET_GPR_U32(ctx, 31, 0x5707A8u);
    ctx->pc = 0x61C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C9A8u, 0x5707A0u, 0x5707A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707A8u;
label_5707a8:
    // 0x5707a8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5707A8u;
    SET_GPR_U32(ctx, 31, 0x5707B0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5707A8u, 0x5707B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707B0u;
label_5707b0:
    // 0x5707b0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5707b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5707b4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5707B4u;
    {
        const bool branch_taken_0x5707b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5707b4) {
            ctx->pc = 0x5707C4u;
            goto label_5707c4;
        }
    }
    ctx->pc = 0x5707BCu;
    // 0x5707bc: 0xc1667d4  jal         func_599F50
    ctx->pc = 0x5707BCu;
    SET_GPR_U32(ctx, 31, 0x5707C4u);
    ctx->pc = 0x599F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599F50u, 0x5707BCu, 0x5707C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707C4u;
label_5707c4:
    // 0x5707c4: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x5707C4u;
    SET_GPR_U32(ctx, 31, 0x5707CCu);
    ctx->pc = 0x5707C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5707C4u;
    // 0x5707c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x5707C4u, 0x5707CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707CCu;
label_5707cc:
    // 0x5707cc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5707CCu;
    SET_GPR_U32(ctx, 31, 0x5707D4u);
    ctx->pc = 0x5707D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5707CCu;
    // 0x5707d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5707CCu, 0x5707D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707D4u;
label_5707d4:
    // 0x5707d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5707d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5707d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5707d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5707dc: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5707DCu;
    {
        const bool branch_taken_0x5707dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5707dc) {
            ctx->pc = 0x5707F4u;
            goto label_5707f4;
        }
    }
    ctx->pc = 0x5707E4u;
    // 0x5707e4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5707E4u;
    SET_GPR_U32(ctx, 31, 0x5707ECu);
    ctx->pc = 0x5707E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5707E4u;
    // 0x5707e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5707E4u, 0x5707ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707ECu;
label_5707ec:
    // 0x5707ec: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5707ECu;
    {
        const bool branch_taken_0x5707ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5707ec) {
            ctx->pc = 0x5707FCu;
            goto label_5707fc;
        }
    }
    ctx->pc = 0x5707F4u;
label_5707f4:
    // 0x5707f4: 0xc14b026  jal         func_52C098
    ctx->pc = 0x5707F4u;
    SET_GPR_U32(ctx, 31, 0x5707FCu);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x5707F4u, 0x5707FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5707FCu;
label_5707fc:
    // 0x5707fc: 0xc149e48  jal         func_527920
    ctx->pc = 0x5707FCu;
    SET_GPR_U32(ctx, 31, 0x570804u);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x5707FCu, 0x570804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570804u;
label_570804:
    // 0x570804: 0xc15b88e  jal         func_56E238
    ctx->pc = 0x570804u;
    SET_GPR_U32(ctx, 31, 0x57080Cu);
    ctx->pc = 0x570808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570804u;
    // 0x570808: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E238u, 0x570804u, 0x57080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57080Cu;
label_57080c:
    // 0x57080c: 0xc181556  jal         func_605558
    ctx->pc = 0x57080Cu;
    SET_GPR_U32(ctx, 31, 0x570814u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x57080Cu, 0x570814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570814u;
label_570814:
    // 0x570814: 0xc17831c  jal         func_5E0C70
    ctx->pc = 0x570814u;
    SET_GPR_U32(ctx, 31, 0x57081Cu);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x570814u, 0x57081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57081Cu;
label_57081c:
    // 0x57081c: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x57081Cu;
    SET_GPR_U32(ctx, 31, 0x570824u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x57081Cu, 0x570824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570824u;
label_570824:
    // 0x570824: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x570824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x570828: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x570828u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x57082c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57082Cu;
    {
        const bool branch_taken_0x57082c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57082Cu;
        // 0x570830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57082c) {
            ctx->pc = 0x570844u;
            goto label_570844;
        }
    }
    ctx->pc = 0x570834u;
    // 0x570834: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x570834u;
    SET_GPR_U32(ctx, 31, 0x57083Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x570834u, 0x57083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57083Cu;
label_57083c:
    // 0x57083c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57083Cu;
    {
        const bool branch_taken_0x57083c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57083Cu;
        // 0x570840: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57083c) {
            ctx->pc = 0x570848u;
            goto label_570848;
        }
    }
    ctx->pc = 0x570844u;
label_570844:
    // 0x570844: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x570844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_570848:
    // 0x570848: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x570848u;
    {
        const bool branch_taken_0x570848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570848) {
            ctx->pc = 0x57086Cu;
            goto label_57086c;
        }
    }
    ctx->pc = 0x570850u;
    // 0x570850: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570850u;
    SET_GPR_U32(ctx, 31, 0x570858u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570850u, 0x570858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570858u;
label_570858:
    // 0x570858: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x570858u;
    SET_GPR_U32(ctx, 31, 0x570860u);
    ctx->pc = 0x57085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570858u;
    // 0x57085c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x570858u, 0x570860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570860u;
label_570860:
    // 0x570860: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x570860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x570864: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x570864u;
    {
        const bool branch_taken_0x570864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x570864) {
            ctx->pc = 0x570874u;
            goto label_570874;
        }
    }
    ctx->pc = 0x57086Cu;
label_57086c:
    // 0x57086c: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x57086Cu;
    SET_GPR_U32(ctx, 31, 0x570874u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x57086Cu, 0x570874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570874u;
label_570874:
    // 0x570874: 0xc16dca0  jal         func_5B7280
    ctx->pc = 0x570874u;
    SET_GPR_U32(ctx, 31, 0x57087Cu);
    ctx->pc = 0x570878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570874u;
    // 0x570878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7280u, 0x570874u, 0x57087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57087Cu;
label_57087c:
    // 0x57087c: 0xc172012  jal         func_5C8048
    ctx->pc = 0x57087Cu;
    SET_GPR_U32(ctx, 31, 0x570884u);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x57087Cu, 0x570884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570884u;
label_570884:
    // 0x570884: 0xc189d52  jal         func_627548
    ctx->pc = 0x570884u;
    SET_GPR_U32(ctx, 31, 0x57088Cu);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x570884u, 0x57088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57088Cu;
label_57088c:
    // 0x57088c: 0xc173e08  jal         func_5CF820
    ctx->pc = 0x57088Cu;
    SET_GPR_U32(ctx, 31, 0x570894u);
    ctx->pc = 0x5CF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF820u, 0x57088Cu, 0x570894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570894u;
label_570894:
    // 0x570894: 0xc151750  jal         func_545D40
    ctx->pc = 0x570894u;
    SET_GPR_U32(ctx, 31, 0x57089Cu);
    ctx->pc = 0x545D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545D40u, 0x570894u, 0x57089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57089Cu;
label_57089c:
    // 0x57089c: 0xc167286  jal         func_59CA18
    ctx->pc = 0x57089Cu;
    SET_GPR_U32(ctx, 31, 0x5708A4u);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x57089Cu, 0x5708A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5708A4u;
label_5708a4:
    // 0x5708a4: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5708A4u;
    SET_GPR_U32(ctx, 31, 0x5708ACu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5708A4u, 0x5708ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5708ACu;
label_5708ac:
    // 0x5708ac: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x5708acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x5708b0: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x5708B0u;
    SET_GPR_U32(ctx, 31, 0x5708B8u);
    ctx->pc = 0x5708B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5708B0u;
    // 0x5708b4: 0x2484d958  addiu       $a0, $a0, -0x26A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x5708B0u, 0x5708B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5708B8u;
label_5708b8:
    // 0x5708b8: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x5708b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5708bc: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x5708BCu;
    SET_GPR_U32(ctx, 31, 0x5708C4u);
    ctx->pc = 0x5708C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5708BCu;
    // 0x5708c0: 0x2484016c  addiu       $a0, $a0, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x5708BCu, 0x5708C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5708C4u;
label_5708c4:
    // 0x5708c4: 0xc15c660  jal         func_571980
    ctx->pc = 0x5708C4u;
    SET_GPR_U32(ctx, 31, 0x5708CCu);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x5708C4u, 0x5708CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5708CCu;
label_5708cc:
    // 0x5708cc: 0xc1598c4  jal         func_566310
    ctx->pc = 0x5708CCu;
    SET_GPR_U32(ctx, 31, 0x5708D4u);
    ctx->pc = 0x566310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566310u, 0x5708CCu, 0x5708D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5708D4u;
label_5708d4:
    // 0x5708d4: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x5708d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5708d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5708d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5708dc: 0x0  nop
    ctx->pc = 0x5708dcu;
    // NOP
label_5708e0:
    // 0x5708e0: 0x462018  mult        $a0, $v0, $a2
    ctx->pc = 0x5708e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5708e4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5708e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5708e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5708e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5708ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5708ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5708f0: 0x2c450002  sltiu       $a1, $v0, 0x2
    ctx->pc = 0x5708f0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5708f4: 0x24840104  addiu       $a0, $a0, 0x104
    ctx->pc = 0x5708f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
    // 0x5708f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5708f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5708fc: 0xa060001a  sb          $zero, 0x1A($v1)
    ctx->pc = 0x5708fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x570900: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x570900u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x570904: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x570904u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x570908: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x570908u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x57090c: 0xa0600015  sb          $zero, 0x15($v1)
    ctx->pc = 0x57090cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x570910: 0xa0600014  sb          $zero, 0x14($v1)
    ctx->pc = 0x570910u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x570914: 0xa0600016  sb          $zero, 0x16($v1)
    ctx->pc = 0x570914u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x570918: 0xa0600017  sb          $zero, 0x17($v1)
    ctx->pc = 0x570918u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x57091c: 0xa0600018  sb          $zero, 0x18($v1)
    ctx->pc = 0x57091cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x570920: 0xa0600019  sb          $zero, 0x19($v1)
    ctx->pc = 0x570920u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x570924: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x570924u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x570928: 0x14a0ffed  bnez        $a1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x570928u;
    {
        const bool branch_taken_0x570928 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x57092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570928u;
        // 0x57092c: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570928) {
            ctx->pc = 0x5708E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5708e0;
        }
    }
    ctx->pc = 0x570930u;
    // 0x570930: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570934: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x570934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x570938: 0xa040028b  sb          $zero, 0x28B($v0)
    ctx->pc = 0x570938u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 651), (uint8_t)GPR_U32(ctx, 0));
    // 0x57093c: 0xa440025a  sh          $zero, 0x25A($v0)
    ctx->pc = 0x57093cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 602), (uint16_t)GPR_U32(ctx, 0));
    // 0x570940: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570944: 0xa4400258  sh          $zero, 0x258($v0)
    ctx->pc = 0x570944u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 600), (uint16_t)GPR_U32(ctx, 0));
    // 0x570948: 0xa060028c  sb          $zero, 0x28C($v1)
    ctx->pc = 0x570948u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 652), (uint8_t)GPR_U32(ctx, 0));
    // 0x57094c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x57094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570950: 0xa044028d  sb          $a0, 0x28D($v0)
    ctx->pc = 0x570950u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 653), (uint8_t)GPR_U32(ctx, 4));
    // 0x570954: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570958: 0xc15bf86  jal         func_56FE18
    ctx->pc = 0x570958u;
    SET_GPR_U32(ctx, 31, 0x570960u);
    ctx->pc = 0x57095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570958u;
    // 0x57095c: 0xa0600293  sb          $zero, 0x293($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 659), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56FE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FE18u, 0x570958u, 0x570960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570960u;
label_570960:
    // 0x570960: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570964: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x570964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x570968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x570968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57096c: 0xa0620205  sb          $v0, 0x205($v1)
    ctx->pc = 0x57096cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 517), (uint8_t)GPR_U32(ctx, 2));
    // 0x570970: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570974: 0xa0400204  sb          $zero, 0x204($v0)
    ctx->pc = 0x570974u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 516), (uint8_t)GPR_U32(ctx, 0));
    // 0x570978: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57097c: 0xa0600296  sb          $zero, 0x296($v1)
    ctx->pc = 0x57097cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 662), (uint8_t)GPR_U32(ctx, 0));
    // 0x570980: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570984: 0xa0400295  sb          $zero, 0x295($v0)
    ctx->pc = 0x570984u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 661), (uint8_t)GPR_U32(ctx, 0));
    // 0x570988: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57098c: 0xa0600297  sb          $zero, 0x297($v1)
    ctx->pc = 0x57098cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 663), (uint8_t)GPR_U32(ctx, 0));
    // 0x570990: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570994: 0xa040028f  sb          $zero, 0x28F($v0)
    ctx->pc = 0x570994u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 655), (uint8_t)GPR_U32(ctx, 0));
    // 0x570998: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57099c: 0xa0600290  sb          $zero, 0x290($v1)
    ctx->pc = 0x57099cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 656), (uint8_t)GPR_U32(ctx, 0));
    // 0x5709a0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5709a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5709a4: 0xa0400291  sb          $zero, 0x291($v0)
    ctx->pc = 0x5709a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 657), (uint8_t)GPR_U32(ctx, 0));
    // 0x5709a8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5709a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5709ac: 0xa0600292  sb          $zero, 0x292($v1)
    ctx->pc = 0x5709acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 658), (uint8_t)GPR_U32(ctx, 0));
    // 0x5709b0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5709b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5709b4: 0x2444020c  addiu       $a0, $v0, 0x20C
    ctx->pc = 0x5709b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 524));
    // 0x5709b8: 0xac400208  sw          $zero, 0x208($v0)
    ctx->pc = 0x5709b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 520), GPR_U32(ctx, 0));
    // 0x5709bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5709BCu;
    SET_GPR_U32(ctx, 31, 0x5709C4u);
    ctx->pc = 0x5709C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5709BCu;
    // 0x5709c0: 0xac400248  sw          $zero, 0x248($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 584), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5709BCu, 0x5709C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5709C4u;
label_5709c4:
    // 0x5709c4: 0xc15bdfc  jal         func_56F7F0
    ctx->pc = 0x5709C4u;
    SET_GPR_U32(ctx, 31, 0x5709CCu);
    ctx->pc = 0x56F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F7F0u, 0x5709C4u, 0x5709CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5709CCu;
label_5709cc:
    // 0x5709cc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5709ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5709d0: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x5709d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5709d4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5709d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5709d8: 0xa040028e  sb          $zero, 0x28E($v0)
    ctx->pc = 0x5709d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 654), (uint8_t)GPR_U32(ctx, 0));
    // 0x5709dc: 0xac440250  sw          $a0, 0x250($v0)
    ctx->pc = 0x5709dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 592), GPR_U32(ctx, 4));
    // 0x5709e0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5709e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5709e4: 0xac450168  sw          $a1, 0x168($v0)
    ctx->pc = 0x5709e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 360), GPR_U32(ctx, 5));
    // 0x5709e8: 0xc15be46  jal         func_56F918
    ctx->pc = 0x5709E8u;
    SET_GPR_U32(ctx, 31, 0x5709F0u);
    ctx->pc = 0x5709ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5709E8u;
    // 0x5709ec: 0xa060029a  sb          $zero, 0x29A($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 666), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F918u, 0x5709E8u, 0x5709F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5709F0u;
label_5709f0:
    // 0x5709f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5709f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5709f4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5709F4u;
    SET_GPR_U32(ctx, 31, 0x5709FCu);
    ctx->pc = 0x5709F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5709F4u;
    // 0x5709f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5709F4u, 0x5709FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5709FCu;
label_5709fc:
    // 0x5709fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5709fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x570a00: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x570A00u;
    SET_GPR_U32(ctx, 31, 0x570A08u);
    ctx->pc = 0x570A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570A00u;
    // 0x570a04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x570A00u, 0x570A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A08u;
label_570a08:
    // 0x570a08: 0xc154994  jal         func_552650
    ctx->pc = 0x570A08u;
    SET_GPR_U32(ctx, 31, 0x570A10u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x570A08u, 0x570A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A10u;
label_570a10:
    // 0x570a10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570A10u;
    SET_GPR_U32(ctx, 31, 0x570A18u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570A10u, 0x570A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A18u;
label_570a18:
    // 0x570a18: 0xc15bee0  jal         func_56FB80
    ctx->pc = 0x570A18u;
    SET_GPR_U32(ctx, 31, 0x570A20u);
    ctx->pc = 0x570A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570A18u;
    // 0x570a1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56FB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FB80u, 0x570A18u, 0x570A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A20u;
label_570a20:
    // 0x570a20: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x570A20u;
    SET_GPR_U32(ctx, 31, 0x570A28u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x570A20u, 0x570A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A28u;
label_570a28:
    // 0x570a28: 0xc15bee0  jal         func_56FB80
    ctx->pc = 0x570A28u;
    SET_GPR_U32(ctx, 31, 0x570A30u);
    ctx->pc = 0x570A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570A28u;
    // 0x570a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56FB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FB80u, 0x570A28u, 0x570A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A30u;
label_570a30:
    // 0x570a30: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x570A30u;
    SET_GPR_U32(ctx, 31, 0x570A38u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x570A30u, 0x570A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A38u;
label_570a38:
    // 0x570a38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x570a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x570a3c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x570A3Cu;
    {
        const bool branch_taken_0x570a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x570a3c) {
            ctx->pc = 0x570A54u;
            goto label_570a54;
        }
    }
    ctx->pc = 0x570A44u;
    // 0x570a44: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570A44u;
    SET_GPR_U32(ctx, 31, 0x570A4Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570A44u, 0x570A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A4Cu;
label_570a4c:
    // 0x570a4c: 0xc15a1ec  jal         func_5687B0
    ctx->pc = 0x570A4Cu;
    SET_GPR_U32(ctx, 31, 0x570A54u);
    ctx->pc = 0x570A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570A4Cu;
    // 0x570a50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5687B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5687B0u, 0x570A4Cu, 0x570A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A54u;
label_570a54:
    // 0x570a54: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x570A54u;
    SET_GPR_U32(ctx, 31, 0x570A5Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x570A54u, 0x570A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A5Cu;
label_570a5c:
    // 0x570a5c: 0xc15a1ec  jal         func_5687B0
    ctx->pc = 0x570A5Cu;
    SET_GPR_U32(ctx, 31, 0x570A64u);
    ctx->pc = 0x570A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570A5Cu;
    // 0x570a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5687B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5687B0u, 0x570A5Cu, 0x570A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A64u;
label_570a64:
    // 0x570a64: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x570A64u;
    SET_GPR_U32(ctx, 31, 0x570A6Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x570A64u, 0x570A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A6Cu;
label_570a6c:
    // 0x570a6c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x570A6Cu;
    {
        const bool branch_taken_0x570a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570A6Cu;
        // 0x570a70: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570a6c) {
            ctx->pc = 0x570A9Cu;
            goto label_570a9c;
        }
    }
    ctx->pc = 0x570A74u;
    // 0x570a74: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x570A74u;
    SET_GPR_U32(ctx, 31, 0x570A7Cu);
    ctx->pc = 0x570A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570A74u;
    // 0x570a78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x570A74u, 0x570A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A7Cu;
label_570a7c:
    // 0x570a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x570a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570a80: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x570a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x570a84: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x570A84u;
    {
        const bool branch_taken_0x570a84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x570a84) {
            ctx->pc = 0x570AC0u;
            goto label_570ac0;
        }
    }
    ctx->pc = 0x570A8Cu;
    // 0x570a8c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x570A8Cu;
    SET_GPR_U32(ctx, 31, 0x570A94u);
    ctx->pc = 0x570A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570A8Cu;
    // 0x570a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x570A8Cu, 0x570A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570A94u;
label_570a94:
    // 0x570a94: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x570A94u;
    {
        const bool branch_taken_0x570a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x570A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570A94u;
        // 0x570a98: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570a94) {
            ctx->pc = 0x570AC0u;
            goto label_570ac0;
        }
    }
    ctx->pc = 0x570A9Cu;
label_570a9c:
    // 0x570a9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570A9Cu;
    {
        const bool branch_taken_0x570a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570A9Cu;
        // 0x570aa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570a9c) {
            ctx->pc = 0x570AB4u;
            goto label_570ab4;
        }
    }
    ctx->pc = 0x570AA4u;
    // 0x570aa4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x570AA4u;
    SET_GPR_U32(ctx, 31, 0x570AACu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x570AA4u, 0x570AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570AACu;
label_570aac:
    // 0x570aac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x570AACu;
    {
        const bool branch_taken_0x570aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570AACu;
        // 0x570ab0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x570aac) {
            ctx->pc = 0x570AB8u;
            goto label_570ab8;
        }
    }
    ctx->pc = 0x570AB4u;
label_570ab4:
    // 0x570ab4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x570ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_570ab8:
    // 0x570ab8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x570AB8u;
    {
        const bool branch_taken_0x570ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570ab8) {
            ctx->pc = 0x570AECu;
            goto label_570aec;
        }
    }
    ctx->pc = 0x570AC0u;
label_570ac0:
    // 0x570ac0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570AC0u;
    SET_GPR_U32(ctx, 31, 0x570AC8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570AC0u, 0x570AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570AC8u;
label_570ac8:
    // 0x570ac8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x570ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x570acc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x570ACCu;
    {
        const bool branch_taken_0x570acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x570acc) {
            ctx->pc = 0x570AE4u;
            goto label_570ae4;
        }
    }
    ctx->pc = 0x570AD4u;
    // 0x570ad4: 0xc1038b4  jal         func_40E2D0
    ctx->pc = 0x570AD4u;
    SET_GPR_U32(ctx, 31, 0x570ADCu);
    ctx->pc = 0x40E2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E2D0u, 0x570AD4u, 0x570ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570ADCu;
label_570adc:
    // 0x570adc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x570ADCu;
    {
        const bool branch_taken_0x570adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570adc) {
            ctx->pc = 0x570AECu;
            goto label_570aec;
        }
    }
    ctx->pc = 0x570AE4u;
label_570ae4:
    // 0x570ae4: 0xc15a09c  jal         func_568270
    ctx->pc = 0x570AE4u;
    SET_GPR_U32(ctx, 31, 0x570AECu);
    ctx->pc = 0x568270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568270u, 0x570AE4u, 0x570AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570AECu;
label_570aec:
    // 0x570aec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570AECu;
    SET_GPR_U32(ctx, 31, 0x570AF4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570AECu, 0x570AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570AF4u;
label_570af4:
    // 0x570af4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x570af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x570af8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x570AF8u;
    {
        const bool branch_taken_0x570af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x570af8) {
            ctx->pc = 0x570B28u;
            goto label_570b28;
        }
    }
    ctx->pc = 0x570B00u;
    // 0x570b00: 0xc103c90  jal         func_40F240
    ctx->pc = 0x570B00u;
    SET_GPR_U32(ctx, 31, 0x570B08u);
    ctx->pc = 0x40F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F240u, 0x570B00u, 0x570B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B08u;
label_570b08:
    // 0x570b08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570B08u;
    {
        const bool branch_taken_0x570b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570b08) {
            ctx->pc = 0x570B20u;
            goto label_570b20;
        }
    }
    ctx->pc = 0x570B10u;
    // 0x570b10: 0xc15bc8c  jal         func_56F230
    ctx->pc = 0x570B10u;
    SET_GPR_U32(ctx, 31, 0x570B18u);
    ctx->pc = 0x570B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570B10u;
    // 0x570b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F230u, 0x570B10u, 0x570B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B18u;
label_570b18:
    // 0x570b18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x570B18u;
    {
        const bool branch_taken_0x570b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x570b18) {
            ctx->pc = 0x570B28u;
            goto label_570b28;
        }
    }
    ctx->pc = 0x570B20u;
label_570b20:
    // 0x570b20: 0xc103c90  jal         func_40F240
    ctx->pc = 0x570B20u;
    SET_GPR_U32(ctx, 31, 0x570B28u);
    ctx->pc = 0x40F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F240u, 0x570B20u, 0x570B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B28u;
label_570b28:
    // 0x570b28: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x570B28u;
    SET_GPR_U32(ctx, 31, 0x570B30u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x570B28u, 0x570B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B30u;
label_570b30:
    // 0x570b30: 0xc15bf36  jal         func_56FCD8
    ctx->pc = 0x570B30u;
    SET_GPR_U32(ctx, 31, 0x570B38u);
    ctx->pc = 0x56FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FCD8u, 0x570B30u, 0x570B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B38u;
label_570b38:
    // 0x570b38: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x570B38u;
    SET_GPR_U32(ctx, 31, 0x570B40u);
    ctx->pc = 0x570B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570B38u;
    // 0x570b3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x570B38u, 0x570B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B40u;
label_570b40:
    // 0x570b40: 0xc184f4e  jal         func_613D38
    ctx->pc = 0x570B40u;
    SET_GPR_U32(ctx, 31, 0x570B48u);
    ctx->pc = 0x613D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613D38u, 0x570B40u, 0x570B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B48u;
label_570b48:
    // 0x570b48: 0xc16e9fc  jal         func_5BA7F0
    ctx->pc = 0x570B48u;
    SET_GPR_U32(ctx, 31, 0x570B50u);
    ctx->pc = 0x5BA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA7F0u, 0x570B48u, 0x570B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B50u;
label_570b50:
    // 0x570b50: 0xc1bdeaa  jal         func_6F7AA8
    ctx->pc = 0x570B50u;
    SET_GPR_U32(ctx, 31, 0x570B58u);
    ctx->pc = 0x6F7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7AA8u, 0x570B50u, 0x570B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B58u;
label_570b58:
    // 0x570b58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x570b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x570b5c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x570b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x570b60: 0xa38091b0  sb          $zero, -0x6E50($gp)
    ctx->pc = 0x570b60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939056), (uint8_t)GPR_U32(ctx, 0));
    // 0x570b64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570B64u;
    {
        const bool branch_taken_0x570b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570B64u;
        // 0x570b68: 0xa38091b1  sb          $zero, -0x6E4F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939057), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570b64) {
            ctx->pc = 0x570B7Cu;
            goto label_570b7c;
        }
    }
    ctx->pc = 0x570B6Cu;
    // 0x570b6c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x570B6Cu;
    SET_GPR_U32(ctx, 31, 0x570B74u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x570B6Cu, 0x570B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B74u;
label_570b74:
    // 0x570b74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x570B74u;
    {
        const bool branch_taken_0x570b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570B74u;
        // 0x570b78: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x570b74) {
            ctx->pc = 0x570B84u;
            goto label_570b84;
        }
    }
    ctx->pc = 0x570B7Cu;
label_570b7c:
    // 0x570b7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x570b7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570b80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x570b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_570b84:
    // 0x570b84: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x570B84u;
    {
        const bool branch_taken_0x570b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570B84u;
        // 0x570b88: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570b84) {
            ctx->pc = 0x570CB8u;
            goto label_570cb8;
        }
    }
    ctx->pc = 0x570B8Cu;
    // 0x570b8c: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x570B8Cu;
    {
        const bool branch_taken_0x570b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570b8c) {
            ctx->pc = 0x570CB8u;
            goto label_570cb8;
        }
    }
    ctx->pc = 0x570B94u;
    // 0x570b94: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x570B94u;
    SET_GPR_U32(ctx, 31, 0x570B9Cu);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x570B94u, 0x570B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570B9Cu;
label_570b9c:
    // 0x570b9c: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x570B9Cu;
    {
        const bool branch_taken_0x570b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570B9Cu;
        // 0x570ba0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570b9c) {
            ctx->pc = 0x570CB8u;
            goto label_570cb8;
        }
    }
    ctx->pc = 0x570BA4u;
    // 0x570ba4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570BA4u;
    {
        const bool branch_taken_0x570ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570BA4u;
        // 0x570ba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570ba4) {
            ctx->pc = 0x570BBCu;
            goto label_570bbc;
        }
    }
    ctx->pc = 0x570BACu;
    // 0x570bac: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x570BACu;
    SET_GPR_U32(ctx, 31, 0x570BB4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x570BACu, 0x570BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570BB4u;
label_570bb4:
    // 0x570bb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x570BB4u;
    {
        const bool branch_taken_0x570bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570BB4u;
        // 0x570bb8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x570bb4) {
            ctx->pc = 0x570BC0u;
            goto label_570bc0;
        }
    }
    ctx->pc = 0x570BBCu;
label_570bbc:
    // 0x570bbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x570bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_570bc0:
    // 0x570bc0: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x570BC0u;
    {
        const bool branch_taken_0x570bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570bc0) {
            ctx->pc = 0x570CB8u;
            goto label_570cb8;
        }
    }
    ctx->pc = 0x570BC8u;
    // 0x570bc8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x570BC8u;
    SET_GPR_U32(ctx, 31, 0x570BD0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x570BC8u, 0x570BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570BD0u;
label_570bd0:
    // 0x570bd0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x570bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x570bd4: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x570BD4u;
    {
        const bool branch_taken_0x570bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x570bd4) {
            ctx->pc = 0x570C60u;
            goto label_570c60;
        }
    }
    ctx->pc = 0x570BDCu;
    // 0x570bdc: 0xc158724  jal         func_561C90
    ctx->pc = 0x570BDCu;
    SET_GPR_U32(ctx, 31, 0x570BE4u);
    ctx->pc = 0x561C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C90u, 0x570BDCu, 0x570BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570BE4u;
label_570be4:
    // 0x570be4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x570BE4u;
    {
        const bool branch_taken_0x570be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570be4) {
            ctx->pc = 0x570C60u;
            goto label_570c60;
        }
    }
    ctx->pc = 0x570BECu;
    // 0x570bec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570BECu;
    SET_GPR_U32(ctx, 31, 0x570BF4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570BECu, 0x570BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570BF4u;
label_570bf4:
    // 0x570bf4: 0x838391ba  lb          $v1, -0x6E46($gp)
    ctx->pc = 0x570bf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939066)));
    // 0x570bf8: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x570BF8u;
    {
        const bool branch_taken_0x570bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570bf8) {
            ctx->pc = 0x570C98u;
            goto label_570c98;
        }
    }
    ctx->pc = 0x570C00u;
    // 0x570c00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570C00u;
    SET_GPR_U32(ctx, 31, 0x570C08u);
    ctx->pc = 0x570C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570C00u;
    // 0x570c04: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570C00u, 0x570C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C08u;
label_570c08:
    // 0x570c08: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x570C08u;
    SET_GPR_U32(ctx, 31, 0x570C10u);
    ctx->pc = 0x570C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570C08u;
    // 0x570c0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x570C08u, 0x570C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C10u;
label_570c10:
    // 0x570c10: 0x10500007  beq         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x570C10u;
    {
        const bool branch_taken_0x570c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x570c10) {
            ctx->pc = 0x570C30u;
            goto label_570c30;
        }
    }
    ctx->pc = 0x570C18u;
    // 0x570c18: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x570C18u;
    SET_GPR_U32(ctx, 31, 0x570C20u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x570C18u, 0x570C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C20u;
label_570c20:
    // 0x570c20: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x570C20u;
    SET_GPR_U32(ctx, 31, 0x570C28u);
    ctx->pc = 0x570C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570C20u;
    // 0x570c24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x570C20u, 0x570C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C28u;
label_570c28:
    // 0x570c28: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570C28u;
    {
        const bool branch_taken_0x570c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x570C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570C28u;
        // 0x570c2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570c28) {
            ctx->pc = 0x570C40u;
            goto label_570c40;
        }
    }
    ctx->pc = 0x570C30u;
label_570c30:
    // 0x570c30: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x570C30u;
    SET_GPR_U32(ctx, 31, 0x570C38u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x570C30u, 0x570C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C38u;
label_570c38:
    // 0x570c38: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x570C38u;
    {
        const bool branch_taken_0x570c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570C38u;
        // 0x570c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570c38) {
            ctx->pc = 0x570C98u;
            goto label_570c98;
        }
    }
    ctx->pc = 0x570C40u;
label_570c40:
    // 0x570c40: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x570C40u;
    SET_GPR_U32(ctx, 31, 0x570C48u);
    ctx->pc = 0x570C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570C40u;
    // 0x570c44: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x570C40u, 0x570C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C48u;
label_570c48:
    // 0x570c48: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x570C48u;
    {
        const bool branch_taken_0x570c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570c48) {
            ctx->pc = 0x570C98u;
            goto label_570c98;
        }
    }
    ctx->pc = 0x570C50u;
    // 0x570c50: 0xc159e08  jal         func_567820
    ctx->pc = 0x570C50u;
    SET_GPR_U32(ctx, 31, 0x570C58u);
    ctx->pc = 0x567820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567820u, 0x570C50u, 0x570C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C58u;
label_570c58:
    // 0x570c58: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x570C58u;
    {
        const bool branch_taken_0x570c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x570c58) {
            ctx->pc = 0x570C8Cu;
            goto label_570c8c;
        }
    }
    ctx->pc = 0x570C60u;
label_570c60:
    // 0x570c60: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570C60u;
    SET_GPR_U32(ctx, 31, 0x570C68u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570C60u, 0x570C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C68u;
label_570c68:
    // 0x570c68: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x570C68u;
    SET_GPR_U32(ctx, 31, 0x570C70u);
    ctx->pc = 0x570C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570C68u;
    // 0x570c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x570C68u, 0x570C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C70u;
label_570c70:
    // 0x570c70: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x570c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x570c74: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x570C74u;
    {
        const bool branch_taken_0x570c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x570c74) {
            ctx->pc = 0x570C98u;
            goto label_570c98;
        }
    }
    ctx->pc = 0x570C7Cu;
    // 0x570c7c: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x570C7Cu;
    SET_GPR_U32(ctx, 31, 0x570C84u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x570C7Cu, 0x570C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C84u;
label_570c84:
    // 0x570c84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x570C84u;
    {
        const bool branch_taken_0x570c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570c84) {
            ctx->pc = 0x570C98u;
            goto label_570c98;
        }
    }
    ctx->pc = 0x570C8Cu;
label_570c8c:
    // 0x570c8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x570C8Cu;
    SET_GPR_U32(ctx, 31, 0x570C94u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x570C8Cu, 0x570C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570C94u;
label_570c94:
    // 0x570c94: 0xa38291ba  sb          $v0, -0x6E46($gp)
    ctx->pc = 0x570c94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939066), (uint8_t)GPR_U32(ctx, 2));
label_570c98:
    // 0x570c98: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x570C98u;
    SET_GPR_U32(ctx, 31, 0x570CA0u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x570C98u, 0x570CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570CA0u;
label_570ca0:
    // 0x570ca0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570CA0u;
    {
        const bool branch_taken_0x570ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570ca0) {
            ctx->pc = 0x570CB8u;
            goto label_570cb8;
        }
    }
    ctx->pc = 0x570CA8u;
    // 0x570ca8: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x570CA8u;
    SET_GPR_U32(ctx, 31, 0x570CB0u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x570CA8u, 0x570CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570CB0u;
label_570cb0:
    // 0x570cb0: 0xc1490c4  jal         func_524310
    ctx->pc = 0x570CB0u;
    SET_GPR_U32(ctx, 31, 0x570CB8u);
    ctx->pc = 0x570CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570CB0u;
    // 0x570cb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524310u, 0x570CB0u, 0x570CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570CB8u;
label_570cb8:
    // 0x570cb8: 0xc187e50  jal         func_61F940
    ctx->pc = 0x570CB8u;
    SET_GPR_U32(ctx, 31, 0x570CC0u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x570CB8u, 0x570CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570CC0u;
label_570cc0:
    // 0x570cc0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570CC0u;
    SET_GPR_U32(ctx, 31, 0x570CC8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570CC0u, 0x570CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570CC8u;
label_570cc8:
    // 0x570cc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x570cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x570ccc: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x570CCCu;
    {
        const bool branch_taken_0x570ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570ccc) {
            ctx->pc = 0x570D4Cu;
            goto label_570d4c;
        }
    }
    ctx->pc = 0x570CD4u;
    // 0x570cd4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570CD4u;
    SET_GPR_U32(ctx, 31, 0x570CDCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570CD4u, 0x570CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570CDCu;
label_570cdc:
    // 0x570cdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x570cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x570ce0: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x570CE0u;
    {
        const bool branch_taken_0x570ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570ce0) {
            ctx->pc = 0x570D4Cu;
            goto label_570d4c;
        }
    }
    ctx->pc = 0x570CE8u;
    // 0x570ce8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570CE8u;
    SET_GPR_U32(ctx, 31, 0x570CF0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570CE8u, 0x570CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570CF0u;
label_570cf0:
    // 0x570cf0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x570cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x570cf4: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x570CF4u;
    {
        const bool branch_taken_0x570cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570cf4) {
            ctx->pc = 0x570D4Cu;
            goto label_570d4c;
        }
    }
    ctx->pc = 0x570CFCu;
    // 0x570cfc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570CFCu;
    SET_GPR_U32(ctx, 31, 0x570D04u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570CFCu, 0x570D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D04u;
label_570d04:
    // 0x570d04: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x570d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x570d08: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x570D08u;
    {
        const bool branch_taken_0x570d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570d08) {
            ctx->pc = 0x570D4Cu;
            goto label_570d4c;
        }
    }
    ctx->pc = 0x570D10u;
    // 0x570d10: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570D10u;
    SET_GPR_U32(ctx, 31, 0x570D18u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570D10u, 0x570D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D18u;
label_570d18:
    // 0x570d18: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x570d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x570d1c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x570D1Cu;
    {
        const bool branch_taken_0x570d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570d1c) {
            ctx->pc = 0x570D4Cu;
            goto label_570d4c;
        }
    }
    ctx->pc = 0x570D24u;
    // 0x570d24: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570D24u;
    SET_GPR_U32(ctx, 31, 0x570D2Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570D24u, 0x570D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D2Cu;
label_570d2c:
    // 0x570d2c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x570d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x570d30: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x570D30u;
    {
        const bool branch_taken_0x570d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x570d30) {
            ctx->pc = 0x570D4Cu;
            goto label_570d4c;
        }
    }
    ctx->pc = 0x570D38u;
    // 0x570d38: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x570D38u;
    SET_GPR_U32(ctx, 31, 0x570D40u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x570D38u, 0x570D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D40u;
label_570d40:
    // 0x570d40: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x570d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x570d44: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x570D44u;
    {
        const bool branch_taken_0x570d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x570d44) {
            ctx->pc = 0x570D64u;
            goto label_570d64;
        }
    }
    ctx->pc = 0x570D4Cu;
label_570d4c:
    // 0x570d4c: 0xc1553aa  jal         func_554EA8
    ctx->pc = 0x570D4Cu;
    SET_GPR_U32(ctx, 31, 0x570D54u);
    ctx->pc = 0x554EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554EA8u, 0x570D4Cu, 0x570D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D54u;
label_570d54:
    // 0x570d54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x570D54u;
    {
        const bool branch_taken_0x570d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570d54) {
            ctx->pc = 0x570D64u;
            goto label_570d64;
        }
    }
    ctx->pc = 0x570D5Cu;
    // 0x570d5c: 0xc15535c  jal         func_554D70
    ctx->pc = 0x570D5Cu;
    SET_GPR_U32(ctx, 31, 0x570D64u);
    ctx->pc = 0x554D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554D70u, 0x570D5Cu, 0x570D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D64u;
label_570d64:
    // 0x570d64: 0xc15d126  jal         func_574498
    ctx->pc = 0x570D64u;
    SET_GPR_U32(ctx, 31, 0x570D6Cu);
    ctx->pc = 0x570D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570D64u;
    // 0x570d68: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574498u, 0x570D64u, 0x570D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D6Cu;
label_570d6c:
    // 0x570d6c: 0xc159d52  jal         func_567548
    ctx->pc = 0x570D6Cu;
    SET_GPR_U32(ctx, 31, 0x570D74u);
    ctx->pc = 0x567548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567548u, 0x570D6Cu, 0x570D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D74u;
label_570d74:
    // 0x570d74: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x570d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x570d78: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x570d78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x570d7c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x570D7Cu;
    {
        const bool branch_taken_0x570d7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x570d7c) {
            ctx->pc = 0x570DB0u;
            goto label_570db0;
        }
    }
    ctx->pc = 0x570D84u;
    // 0x570d84: 0xc18cd60  jal         func_633580
    ctx->pc = 0x570D84u;
    SET_GPR_U32(ctx, 31, 0x570D8Cu);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x570D84u, 0x570D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570D8Cu;
label_570d8c:
    // 0x570d8c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x570D8Cu;
    {
        const bool branch_taken_0x570d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570D8Cu;
        // 0x570d90: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570d8c) {
            ctx->pc = 0x570DB0u;
            goto label_570db0;
        }
    }
    ctx->pc = 0x570D94u;
    // 0x570d94: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x570d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x570d98: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x570D98u;
    {
        const bool branch_taken_0x570d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x570d98) {
            ctx->pc = 0x570DB0u;
            goto label_570db0;
        }
    }
    ctx->pc = 0x570DA0u;
    // 0x570da0: 0xc154a0a  jal         func_552828
    ctx->pc = 0x570DA0u;
    SET_GPR_U32(ctx, 31, 0x570DA8u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x570DA0u, 0x570DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570DA8u;
label_570da8:
    // 0x570da8: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x570DA8u;
    SET_GPR_U32(ctx, 31, 0x570DB0u);
    ctx->pc = 0x570DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570DA8u;
    // 0x570dac: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x570DA8u, 0x570DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570DB0u;
label_570db0:
    // 0x570db0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x570DB0u;
    SET_GPR_U32(ctx, 31, 0x570DB8u);
    ctx->pc = 0x570DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570DB0u;
    // 0x570db4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x570DB0u, 0x570DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570DB8u;
label_570db8:
    // 0x570db8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x570DB8u;
    {
        const bool branch_taken_0x570db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570db8) {
            ctx->pc = 0x570DC8u;
            goto label_570dc8;
        }
    }
    ctx->pc = 0x570DC0u;
    // 0x570dc0: 0xc176d30  jal         func_5DB4C0
    ctx->pc = 0x570DC0u;
    SET_GPR_U32(ctx, 31, 0x570DC8u);
    ctx->pc = 0x5DB4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4C0u, 0x570DC0u, 0x570DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570DC8u;
label_570dc8:
    // 0x570dc8: 0xc165096  jal         func_594258
    ctx->pc = 0x570DC8u;
    SET_GPR_U32(ctx, 31, 0x570DD0u);
    ctx->pc = 0x570DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570DC8u;
    // 0x570dcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594258u, 0x570DC8u, 0x570DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570DD0u;
label_570dd0:
    // 0x570dd0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570dd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x570dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x570dd8: 0xac620154  sw          $v0, 0x154($v1)
    ctx->pc = 0x570dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 2));
    // 0x570ddc: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x570DDCu;
    SET_GPR_U32(ctx, 31, 0x570DE4u);
    ctx->pc = 0x570DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570DDCu;
    // 0x570de0: 0xac620128  sw          $v0, 0x128($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 296), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x570DDCu, 0x570DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570DE4u;
label_570de4:
    // 0x570de4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x570DE4u;
    {
        const bool branch_taken_0x570de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570DE4u;
        // 0x570de8: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570de4) {
            ctx->pc = 0x570E48u;
            goto label_570e48;
        }
    }
    ctx->pc = 0x570DECu;
    // 0x570dec: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x570DECu;
    SET_GPR_U32(ctx, 31, 0x570DF4u);
    ctx->pc = 0x570DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570DECu;
    // 0x570df0: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x570DECu, 0x570DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570DF4u;
label_570df4:
    // 0x570df4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x570DF4u;
    {
        const bool branch_taken_0x570df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570DF4u;
        // 0x570df8: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570df4) {
            ctx->pc = 0x570E48u;
            goto label_570e48;
        }
    }
    ctx->pc = 0x570DFCu;
    // 0x570dfc: 0xc159d38  jal         func_5674E0
    ctx->pc = 0x570DFCu;
    SET_GPR_U32(ctx, 31, 0x570E04u);
    ctx->pc = 0x5674E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5674E0u, 0x570DFCu, 0x570E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E04u;
label_570e04:
    // 0x570e04: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x570E04u;
    {
        const bool branch_taken_0x570e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570E04u;
        // 0x570e08: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570e04) {
            ctx->pc = 0x570E48u;
            goto label_570e48;
        }
    }
    ctx->pc = 0x570E0Cu;
    // 0x570e0c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x570E0Cu;
    SET_GPR_U32(ctx, 31, 0x570E14u);
    ctx->pc = 0x570E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570E0Cu;
    // 0x570e10: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x570E0Cu, 0x570E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E14u;
label_570e14:
    // 0x570e14: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x570E14u;
    {
        const bool branch_taken_0x570e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570E14u;
        // 0x570e18: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570e14) {
            ctx->pc = 0x570E48u;
            goto label_570e48;
        }
    }
    ctx->pc = 0x570E1Cu;
    // 0x570e1c: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x570E1Cu;
    SET_GPR_U32(ctx, 31, 0x570E24u);
    ctx->pc = 0x570E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570E1Cu;
    // 0x570e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x570E1Cu, 0x570E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E24u;
label_570e24:
    // 0x570e24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x570e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570e28: 0xc16d834  jal         func_5B60D0
    ctx->pc = 0x570E28u;
    SET_GPR_U32(ctx, 31, 0x570E30u);
    ctx->pc = 0x570E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570E28u;
    // 0x570e2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B60D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B60D0u, 0x570E28u, 0x570E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E30u;
label_570e30:
    // 0x570e30: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x570E30u;
    SET_GPR_U32(ctx, 31, 0x570E38u);
    ctx->pc = 0x570E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570E30u;
    // 0x570e34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x570E30u, 0x570E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E38u;
label_570e38:
    // 0x570e38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x570e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570e3c: 0xc16d834  jal         func_5B60D0
    ctx->pc = 0x570E3Cu;
    SET_GPR_U32(ctx, 31, 0x570E44u);
    ctx->pc = 0x570E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570E3Cu;
    // 0x570e40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B60D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B60D0u, 0x570E3Cu, 0x570E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E44u;
label_570e44:
    // 0x570e44: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_570e48:
    // 0x570e48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x570e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570e4c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x570e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x570e50: 0xa040028a  sb          $zero, 0x28A($v0)
    ctx->pc = 0x570e50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 650), (uint8_t)GPR_U32(ctx, 0));
    // 0x570e54: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x570e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570e58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x570E58u;
    SET_GPR_U32(ctx, 31, 0x570E60u);
    ctx->pc = 0x570E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570E58u;
    // 0x570e5c: 0x24840270  addiu       $a0, $a0, 0x270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x570E58u, 0x570E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E60u;
label_570e60:
    // 0x570e60: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x570e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570e64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x570e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570e68: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x570e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x570e6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x570E6Cu;
    SET_GPR_U32(ctx, 31, 0x570E74u);
    ctx->pc = 0x570E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570E6Cu;
    // 0x570e70: 0x24840274  addiu       $a0, $a0, 0x274 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x570E6Cu, 0x570E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570E74u;
label_570e74:
    // 0x570e74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x570e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x570e78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x570e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x570e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x570e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x570e80: 0x3e00008  jr          $ra
    ctx->pc = 0x570E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x570E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570E80u;
        // 0x570e84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x570E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x570E88u;
}
