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

// Function: sub_00364628
// Address: 0x364628 - 0x364778
void sub_00364628_0x364628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00364628_0x364628");
#endif

    switch (ctx->pc) {
        case 0x364628u: goto label_364628;
        case 0x36462cu: goto label_36462c;
        case 0x364630u: goto label_364630;
        case 0x364634u: goto label_364634;
        case 0x364638u: goto label_364638;
        case 0x36463cu: goto label_36463c;
        case 0x364640u: goto label_364640;
        case 0x364644u: goto label_364644;
        case 0x364648u: goto label_364648;
        case 0x36464cu: goto label_36464c;
        case 0x364650u: goto label_364650;
        case 0x364654u: goto label_364654;
        case 0x364658u: goto label_364658;
        case 0x36465cu: goto label_36465c;
        case 0x364660u: goto label_364660;
        case 0x364664u: goto label_364664;
        case 0x364668u: goto label_364668;
        case 0x36466cu: goto label_36466c;
        case 0x364670u: goto label_364670;
        case 0x364674u: goto label_364674;
        case 0x364678u: goto label_364678;
        case 0x36467cu: goto label_36467c;
        case 0x364680u: goto label_364680;
        case 0x364684u: goto label_364684;
        case 0x364688u: goto label_364688;
        case 0x36468cu: goto label_36468c;
        case 0x364690u: goto label_364690;
        case 0x364694u: goto label_364694;
        case 0x364698u: goto label_364698;
        case 0x36469cu: goto label_36469c;
        case 0x3646a0u: goto label_3646a0;
        case 0x3646a4u: goto label_3646a4;
        case 0x3646a8u: goto label_3646a8;
        case 0x3646acu: goto label_3646ac;
        case 0x3646b0u: goto label_3646b0;
        case 0x3646b4u: goto label_3646b4;
        case 0x3646b8u: goto label_3646b8;
        case 0x3646bcu: goto label_3646bc;
        case 0x3646c0u: goto label_3646c0;
        case 0x3646c4u: goto label_3646c4;
        case 0x3646c8u: goto label_3646c8;
        case 0x3646ccu: goto label_3646cc;
        case 0x3646d0u: goto label_3646d0;
        case 0x3646d4u: goto label_3646d4;
        case 0x3646d8u: goto label_3646d8;
        case 0x3646dcu: goto label_3646dc;
        case 0x3646e0u: goto label_3646e0;
        case 0x3646e4u: goto label_3646e4;
        case 0x3646e8u: goto label_3646e8;
        case 0x3646ecu: goto label_3646ec;
        case 0x3646f0u: goto label_3646f0;
        case 0x3646f4u: goto label_3646f4;
        case 0x3646f8u: goto label_3646f8;
        case 0x3646fcu: goto label_3646fc;
        case 0x364700u: goto label_364700;
        case 0x364704u: goto label_364704;
        case 0x364708u: goto label_364708;
        case 0x36470cu: goto label_36470c;
        case 0x364710u: goto label_364710;
        case 0x364714u: goto label_364714;
        case 0x364718u: goto label_364718;
        case 0x36471cu: goto label_36471c;
        case 0x364720u: goto label_364720;
        case 0x364724u: goto label_364724;
        case 0x364728u: goto label_364728;
        case 0x36472cu: goto label_36472c;
        case 0x364730u: goto label_364730;
        case 0x364734u: goto label_364734;
        case 0x364738u: goto label_364738;
        case 0x36473cu: goto label_36473c;
        case 0x364740u: goto label_364740;
        case 0x364744u: goto label_364744;
        case 0x364748u: goto label_364748;
        case 0x36474cu: goto label_36474c;
        case 0x364750u: goto label_364750;
        case 0x364754u: goto label_364754;
        case 0x364758u: goto label_364758;
        case 0x36475cu: goto label_36475c;
        case 0x364760u: goto label_364760;
        case 0x364764u: goto label_364764;
        case 0x364768u: goto label_364768;
        case 0x36476cu: goto label_36476c;
        case 0x364770u: goto label_364770;
        case 0x364774u: goto label_364774;
        default: break;
    }

    ctx->pc = 0x364628u;

label_364628:
    // 0x364628: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x364628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36462c:
    // 0x36462c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x36462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_364630:
    // 0x364630: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x364630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_364634:
    // 0x364634: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x364634u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364638:
    // 0x364638: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x364638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36463c:
    // 0x36463c: 0x26d00084  addiu       $s0, $s6, 0x84
    ctx->pc = 0x36463cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 132));
label_364640:
    // 0x364640: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x364640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_364644:
    // 0x364644: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x364644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364648:
    // 0x364648: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x364648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_36464c:
    // 0x36464c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x36464cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_364650:
    // 0x364650: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x364650u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_364654:
    // 0x364654: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x364654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_364658:
    // 0x364658: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x364658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36465c:
    // 0x36465c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x36465cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_364660:
    // 0x364660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x364660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_364664:
    // 0x364664: 0x8ed7002c  lw          $s7, 0x2C($s6)
    ctx->pc = 0x364664u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
label_364668:
    // 0x364668: 0xc1eb99e  jal         func_7AE678
label_36466c:
    if (ctx->pc == 0x36466Cu) {
        ctx->pc = 0x36466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364668u;
        // 0x36466c: 0x8e13000c  lw          $s3, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364670u;
        goto label_364670;
    }
    ctx->pc = 0x364668u;
    SET_GPR_U32(ctx, 31, 0x364670u);
    ctx->pc = 0x36466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364668u;
    // 0x36466c: 0x8e13000c  lw          $s3, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x364668u, 0x364670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364670u;
label_364670:
    // 0x364670: 0x1a60001f  blez        $s3, . + 4 + (0x1F << 2)
label_364674:
    if (ctx->pc == 0x364674u) {
        ctx->pc = 0x364674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364670u;
        // 0x364674: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364678u;
        goto label_364678;
    }
    ctx->pc = 0x364670u;
    {
        const bool branch_taken_0x364670 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x364674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364670u;
        // 0x364674: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364670) {
            ctx->pc = 0x3646F0u;
            goto label_3646f0;
        }
    }
    ctx->pc = 0x364678u;
label_364678:
    // 0x364678: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x364678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36467c:
    // 0x36467c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36467cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364680:
    // 0x364680: 0xc116efa  jal         func_45BBE8
label_364684:
    if (ctx->pc == 0x364684u) {
        ctx->pc = 0x364684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364680u;
        // 0x364684: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364688u;
        goto label_364688;
    }
    ctx->pc = 0x364680u;
    SET_GPR_U32(ctx, 31, 0x364688u);
    ctx->pc = 0x364684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364680u;
    // 0x364684: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x364680u, 0x364688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364688u;
label_364688:
    // 0x364688: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36468c:
    // 0x36468c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36468cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_364690:
    // 0x364690: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x364690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_364694:
    // 0x364694: 0xa0f809  jalr        $a1
label_364698:
    if (ctx->pc == 0x364698u) {
        ctx->pc = 0x364698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364694u;
        // 0x364698: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36469Cu;
        goto label_36469c;
    }
    ctx->pc = 0x364694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36469Cu);
        ctx->pc = 0x364698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364694u;
        // 0x364698: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364694u, 0x36469Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36469Cu;
label_36469c:
    // 0x36469c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36469cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3646a0:
    // 0x3646a0: 0xc1eb99e  jal         func_7AE678
label_3646a4:
    if (ctx->pc == 0x3646A4u) {
        ctx->pc = 0x3646A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646A0u;
        // 0x3646a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3646A8u;
        goto label_3646a8;
    }
    ctx->pc = 0x3646A0u;
    SET_GPR_U32(ctx, 31, 0x3646A8u);
    ctx->pc = 0x3646A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3646A0u;
    // 0x3646a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3646A0u, 0x3646A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3646A8u;
label_3646a8:
    // 0x3646a8: 0x5682000e  bnel        $s4, $v0, . + 4 + (0xE << 2)
label_3646ac:
    if (ctx->pc == 0x3646ACu) {
        ctx->pc = 0x3646ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646A8u;
        // 0x3646ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3646B0u;
        goto label_3646b0;
    }
    ctx->pc = 0x3646A8u;
    {
        const bool branch_taken_0x3646a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x3646a8) {
            ctx->pc = 0x3646ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3646A8u;
            // 0x3646ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3646E4u;
            goto label_3646e4;
        }
    }
    ctx->pc = 0x3646B0u;
label_3646b0:
    // 0x3646b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3646b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3646b4:
    // 0x3646b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3646b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3646b8:
    // 0x3646b8: 0xc1eb944  jal         func_7AE510
label_3646bc:
    if (ctx->pc == 0x3646BCu) {
        ctx->pc = 0x3646BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646B8u;
        // 0x3646bc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3646C0u;
        goto label_3646c0;
    }
    ctx->pc = 0x3646B8u;
    SET_GPR_U32(ctx, 31, 0x3646C0u);
    ctx->pc = 0x3646BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3646B8u;
    // 0x3646bc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3646B8u, 0x3646C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3646C0u;
label_3646c0:
    // 0x3646c0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_3646c4:
    if (ctx->pc == 0x3646C4u) {
        ctx->pc = 0x3646C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646C0u;
        // 0x3646c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3646C8u;
        goto label_3646c8;
    }
    ctx->pc = 0x3646C0u;
    {
        const bool branch_taken_0x3646c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3646c0) {
            ctx->pc = 0x3646C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3646C0u;
            // 0x3646c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3646E4u;
            goto label_3646e4;
        }
    }
    ctx->pc = 0x3646C8u;
label_3646c8:
    // 0x3646c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3646c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3646cc:
    // 0x3646cc: 0xc116fbc  jal         func_45BEF0
label_3646d0:
    if (ctx->pc == 0x3646D0u) {
        ctx->pc = 0x3646D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646CCu;
        // 0x3646d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3646D4u;
        goto label_3646d4;
    }
    ctx->pc = 0x3646CCu;
    SET_GPR_U32(ctx, 31, 0x3646D4u);
    ctx->pc = 0x3646D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3646CCu;
    // 0x3646d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3646CCu, 0x3646D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3646D4u;
label_3646d4:
    // 0x3646d4: 0x8f822d44  lw          $v0, 0x2D44($gp)
    ctx->pc = 0x3646d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11588)));
label_3646d8:
    // 0x3646d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3646d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3646dc:
    // 0x3646dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3646e0:
    if (ctx->pc == 0x3646E0u) {
        ctx->pc = 0x3646E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646DCu;
        // 0x3646e0: 0xaf822d44  sw          $v0, 0x2D44($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 11588), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3646E4u;
        goto label_3646e4;
    }
    ctx->pc = 0x3646DCu;
    {
        const bool branch_taken_0x3646dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3646E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646DCu;
        // 0x3646e0: 0xaf822d44  sw          $v0, 0x2D44($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 11588), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3646dc) {
            ctx->pc = 0x3646F0u;
            goto label_3646f0;
        }
    }
    ctx->pc = 0x3646E4u;
label_3646e4:
    // 0x3646e4: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x3646e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_3646e8:
    // 0x3646e8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_3646ec:
    if (ctx->pc == 0x3646ECu) {
        ctx->pc = 0x3646ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646E8u;
        // 0x3646ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3646F0u;
        goto label_3646f0;
    }
    ctx->pc = 0x3646E8u;
    {
        const bool branch_taken_0x3646e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3646ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646E8u;
        // 0x3646ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3646e8) {
            ctx->pc = 0x364680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364680;
        }
    }
    ctx->pc = 0x3646F0u;
label_3646f0:
    // 0x3646f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3646f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3646f4:
    // 0x3646f4: 0x0  nop
    ctx->pc = 0x3646f4u;
    // NOP
label_3646f8:
    // 0x3646f8: 0x237102a  slt         $v0, $s1, $s7
    ctx->pc = 0x3646f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_3646fc:
    // 0x3646fc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_364700:
    if (ctx->pc == 0x364700u) {
        ctx->pc = 0x364700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646FCu;
        // 0x364700: 0x26d00020  addiu       $s0, $s6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364704u;
        goto label_364704;
    }
    ctx->pc = 0x3646FCu;
    {
        const bool branch_taken_0x3646fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3646FCu;
        // 0x364700: 0x26d00020  addiu       $s0, $s6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3646fc) {
            ctx->pc = 0x364748u;
            goto label_364748;
        }
    }
    ctx->pc = 0x364704u;
label_364704:
    // 0x364704: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x364704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364708:
    // 0x364708: 0xc116efa  jal         func_45BBE8
label_36470c:
    if (ctx->pc == 0x36470Cu) {
        ctx->pc = 0x36470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364708u;
        // 0x36470c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364710u;
        goto label_364710;
    }
    ctx->pc = 0x364708u;
    SET_GPR_U32(ctx, 31, 0x364710u);
    ctx->pc = 0x36470Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364708u;
    // 0x36470c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x364708u, 0x364710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364710u;
label_364710:
    // 0x364710: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_364714:
    // 0x364714: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x364714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_364718:
    // 0x364718: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x364718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36471c:
    // 0x36471c: 0xa0f809  jalr        $a1
label_364720:
    if (ctx->pc == 0x364720u) {
        ctx->pc = 0x364720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36471Cu;
        // 0x364720: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364724u;
        goto label_364724;
    }
    ctx->pc = 0x36471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364724u);
        ctx->pc = 0x364720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36471Cu;
        // 0x364720: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36471Cu, 0x364724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364724u;
label_364724:
    // 0x364724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x364724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364728:
    // 0x364728: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x364728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36472c:
    // 0x36472c: 0xc1eb944  jal         func_7AE510
label_364730:
    if (ctx->pc == 0x364730u) {
        ctx->pc = 0x364730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36472Cu;
        // 0x364730: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364734u;
        goto label_364734;
    }
    ctx->pc = 0x36472Cu;
    SET_GPR_U32(ctx, 31, 0x364734u);
    ctx->pc = 0x364730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36472Cu;
    // 0x364730: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x36472Cu, 0x364734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364734u;
label_364734:
    // 0x364734: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_364738:
    if (ctx->pc == 0x364738u) {
        ctx->pc = 0x364738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364734u;
        // 0x364738: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36473Cu;
        goto label_36473c;
    }
    ctx->pc = 0x364734u;
    {
        const bool branch_taken_0x364734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x364734) {
            ctx->pc = 0x364738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364734u;
            // 0x364738: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3646F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3646f8;
        }
    }
    ctx->pc = 0x36473Cu;
label_36473c:
    // 0x36473c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36473cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364740:
    // 0x364740: 0xc116fbc  jal         func_45BEF0
label_364744:
    if (ctx->pc == 0x364744u) {
        ctx->pc = 0x364744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364740u;
        // 0x364744: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364748u;
        goto label_364748;
    }
    ctx->pc = 0x364740u;
    SET_GPR_U32(ctx, 31, 0x364748u);
    ctx->pc = 0x364744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364740u;
    // 0x364744: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x364740u, 0x364748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364748u;
label_364748:
    // 0x364748: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x364748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36474c:
    // 0x36474c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36474cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_364750:
    // 0x364750: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x364750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364754:
    // 0x364754: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x364754u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364758:
    // 0x364758: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x364758u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36475c:
    // 0x36475c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x36475cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364760:
    // 0x364760: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x364760u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364764:
    // 0x364764: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x364764u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_364768:
    // 0x364768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36476c:
    // 0x36476c: 0x3e00008  jr          $ra
label_364770:
    if (ctx->pc == 0x364770u) {
        ctx->pc = 0x364770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36476Cu;
        // 0x364770: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364774u;
        goto label_364774;
    }
    ctx->pc = 0x36476Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36476Cu;
        // 0x364770: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36476Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364774u;
label_364774:
    // 0x364774: 0x0  nop
    ctx->pc = 0x364774u;
    // NOP
}
