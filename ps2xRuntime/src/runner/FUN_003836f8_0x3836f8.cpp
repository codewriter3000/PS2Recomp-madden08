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

// Function: FUN_003836f8
// Address: 0x3836f8 - 0x3837ac
void FUN_003836f8_0x3836f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003836f8_0x3836f8");
#endif

    switch (ctx->pc) {
        case 0x3836f8u: goto label_3836f8;
        case 0x3836fcu: goto label_3836fc;
        case 0x383700u: goto label_383700;
        case 0x383704u: goto label_383704;
        case 0x383708u: goto label_383708;
        case 0x38370cu: goto label_38370c;
        case 0x383710u: goto label_383710;
        case 0x383714u: goto label_383714;
        case 0x383718u: goto label_383718;
        case 0x38371cu: goto label_38371c;
        case 0x383720u: goto label_383720;
        case 0x383724u: goto label_383724;
        case 0x383728u: goto label_383728;
        case 0x38372cu: goto label_38372c;
        case 0x383730u: goto label_383730;
        case 0x383734u: goto label_383734;
        case 0x383738u: goto label_383738;
        case 0x38373cu: goto label_38373c;
        case 0x383740u: goto label_383740;
        case 0x383744u: goto label_383744;
        case 0x383748u: goto label_383748;
        case 0x38374cu: goto label_38374c;
        case 0x383750u: goto label_383750;
        case 0x383754u: goto label_383754;
        case 0x383758u: goto label_383758;
        case 0x38375cu: goto label_38375c;
        case 0x383760u: goto label_383760;
        case 0x383764u: goto label_383764;
        case 0x383768u: goto label_383768;
        case 0x38376cu: goto label_38376c;
        case 0x383770u: goto label_383770;
        case 0x383774u: goto label_383774;
        case 0x383778u: goto label_383778;
        case 0x38377cu: goto label_38377c;
        case 0x383780u: goto label_383780;
        case 0x383784u: goto label_383784;
        case 0x383788u: goto label_383788;
        case 0x38378cu: goto label_38378c;
        case 0x383790u: goto label_383790;
        case 0x383794u: goto label_383794;
        case 0x383798u: goto label_383798;
        case 0x38379cu: goto label_38379c;
        case 0x3837a0u: goto label_3837a0;
        case 0x3837a4u: goto label_3837a4;
        case 0x3837a8u: goto label_3837a8;
        default: break;
    }

    ctx->pc = 0x3836f8u;

label_3836f8:
    // 0x3836f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3836f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3836fc:
    // 0x3836fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3836fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_383700:
    // 0x383700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383704:
    // 0x383704: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x383704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_383708:
    // 0x383708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38370c:
    // 0x38370c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38370cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383710:
    // 0x383710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383714:
    // 0x383714: 0x2442e510  addiu       $v0, $v0, -0x1AF0
    ctx->pc = 0x383714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960400));
label_383718:
    // 0x383718: 0x2463e530  addiu       $v1, $v1, -0x1AD0
    ctx->pc = 0x383718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960432));
label_38371c:
    // 0x38371c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38371cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383720:
    // 0x383720: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x383720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383724:
    // 0x383724: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x383724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_383728:
    // 0x383728: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_38372c:
    if (ctx->pc == 0x38372Cu) {
        ctx->pc = 0x38372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383728u;
        // 0x38372c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383730u;
        goto label_383730;
    }
    ctx->pc = 0x383728u;
    {
        const bool branch_taken_0x383728 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383728u;
        // 0x38372c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383728) {
            ctx->pc = 0x383744u;
            goto label_383744;
        }
    }
    ctx->pc = 0x383730u;
label_383730:
    // 0x383730: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x383730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_383734:
    // 0x383734: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x383734u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_383738:
    // 0x383738: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x383738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38373c:
    // 0x38373c: 0x60f809  jalr        $v1
label_383740:
    if (ctx->pc == 0x383740u) {
        ctx->pc = 0x383740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38373Cu;
        // 0x383740: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383744u;
        goto label_383744;
    }
    ctx->pc = 0x38373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x383744u);
        ctx->pc = 0x383740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38373Cu;
        // 0x383740: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38373Cu, 0x383744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383744u;
label_383744:
    // 0x383744: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x383744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383748:
    // 0x383748: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38374c:
    if (ctx->pc == 0x38374Cu) {
        ctx->pc = 0x38374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383748u;
        // 0x38374c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383750u;
        goto label_383750;
    }
    ctx->pc = 0x383748u;
    {
        const bool branch_taken_0x383748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383748) {
            ctx->pc = 0x38374Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383748u;
            // 0x38374c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38375Cu;
            goto label_38375c;
        }
    }
    ctx->pc = 0x383750u;
label_383750:
    // 0x383750: 0xc115d3c  jal         func_4574F0
label_383754:
    if (ctx->pc == 0x383754u) {
        ctx->pc = 0x383758u;
        goto label_383758;
    }
    ctx->pc = 0x383750u;
    SET_GPR_U32(ctx, 31, 0x383758u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x383750u, 0x383758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383758u;
label_383758:
    // 0x383758: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x383758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38375c:
    // 0x38375c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383760:
    if (ctx->pc == 0x383760u) {
        ctx->pc = 0x383760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38375Cu;
        // 0x383760: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383764u;
        goto label_383764;
    }
    ctx->pc = 0x38375Cu;
    {
        const bool branch_taken_0x38375c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38375c) {
            ctx->pc = 0x383760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38375Cu;
            // 0x383760: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383770u;
            goto label_383770;
        }
    }
    ctx->pc = 0x383764u;
label_383764:
    // 0x383764: 0xc115d3c  jal         func_4574F0
label_383768:
    if (ctx->pc == 0x383768u) {
        ctx->pc = 0x38376Cu;
        goto label_38376c;
    }
    ctx->pc = 0x383764u;
    SET_GPR_U32(ctx, 31, 0x38376Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x383764u, 0x38376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38376Cu;
label_38376c:
    // 0x38376c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_383770:
    // 0x383770: 0xc0de45c  jal         func_379170
label_383774:
    if (ctx->pc == 0x383774u) {
        ctx->pc = 0x383774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383770u;
        // 0x383774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383778u;
        goto label_383778;
    }
    ctx->pc = 0x383770u;
    SET_GPR_U32(ctx, 31, 0x383778u);
    ctx->pc = 0x383774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383770u;
    // 0x383774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379170u, 0x383770u, 0x383778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383778u;
label_383778:
    // 0x383778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38377c:
    // 0x38377c: 0xc0e3ccc  jal         func_38F330
label_383780:
    if (ctx->pc == 0x383780u) {
        ctx->pc = 0x383780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38377Cu;
        // 0x383780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383784u;
        goto label_383784;
    }
    ctx->pc = 0x38377Cu;
    SET_GPR_U32(ctx, 31, 0x383784u);
    ctx->pc = 0x383780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38377Cu;
    // 0x383780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38377Cu, 0x383784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383784u;
label_383784:
    // 0x383784: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x383784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_383788:
    // 0x383788: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38378c:
    if (ctx->pc == 0x38378Cu) {
        ctx->pc = 0x38378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383788u;
        // 0x38378c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383790u;
        goto label_383790;
    }
    ctx->pc = 0x383788u;
    {
        const bool branch_taken_0x383788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x383788) {
            ctx->pc = 0x38378Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383788u;
            // 0x38378c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38379Cu;
            goto label_38379c;
        }
    }
    ctx->pc = 0x383790u;
label_383790:
    // 0x383790: 0xc115cfa  jal         func_4573E8
label_383794:
    if (ctx->pc == 0x383794u) {
        ctx->pc = 0x383794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383790u;
        // 0x383794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383798u;
        goto label_383798;
    }
    ctx->pc = 0x383790u;
    SET_GPR_U32(ctx, 31, 0x383798u);
    ctx->pc = 0x383794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383790u;
    // 0x383794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x383790u, 0x383798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383798u;
label_383798:
    // 0x383798: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38379c:
    // 0x38379c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38379cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3837a0:
    // 0x3837a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3837a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3837a4:
    // 0x3837a4: 0x3e00008  jr          $ra
label_3837a8:
    if (ctx->pc == 0x3837A8u) {
        ctx->pc = 0x3837A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3837A4u;
        // 0x3837a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3837ACu;
        goto label_fallthrough_0x3837a4;
    }
    ctx->pc = 0x3837A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3837A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3837A4u;
        // 0x3837a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3837A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3837a4:
    ctx->pc = 0x3837ACu;
}
