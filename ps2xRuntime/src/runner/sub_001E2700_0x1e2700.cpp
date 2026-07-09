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

// Function: sub_001E2700
// Address: 0x1e2700 - 0x1e27c0
void sub_001E2700_0x1e2700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2700_0x1e2700");
#endif

    switch (ctx->pc) {
        case 0x1e2700u: goto label_1e2700;
        case 0x1e2704u: goto label_1e2704;
        case 0x1e2708u: goto label_1e2708;
        case 0x1e270cu: goto label_1e270c;
        case 0x1e2710u: goto label_1e2710;
        case 0x1e2714u: goto label_1e2714;
        case 0x1e2718u: goto label_1e2718;
        case 0x1e271cu: goto label_1e271c;
        case 0x1e2720u: goto label_1e2720;
        case 0x1e2724u: goto label_1e2724;
        case 0x1e2728u: goto label_1e2728;
        case 0x1e272cu: goto label_1e272c;
        case 0x1e2730u: goto label_1e2730;
        case 0x1e2734u: goto label_1e2734;
        case 0x1e2738u: goto label_1e2738;
        case 0x1e273cu: goto label_1e273c;
        case 0x1e2740u: goto label_1e2740;
        case 0x1e2744u: goto label_1e2744;
        case 0x1e2748u: goto label_1e2748;
        case 0x1e274cu: goto label_1e274c;
        case 0x1e2750u: goto label_1e2750;
        case 0x1e2754u: goto label_1e2754;
        case 0x1e2758u: goto label_1e2758;
        case 0x1e275cu: goto label_1e275c;
        case 0x1e2760u: goto label_1e2760;
        case 0x1e2764u: goto label_1e2764;
        case 0x1e2768u: goto label_1e2768;
        case 0x1e276cu: goto label_1e276c;
        case 0x1e2770u: goto label_1e2770;
        case 0x1e2774u: goto label_1e2774;
        case 0x1e2778u: goto label_1e2778;
        case 0x1e277cu: goto label_1e277c;
        case 0x1e2780u: goto label_1e2780;
        case 0x1e2784u: goto label_1e2784;
        case 0x1e2788u: goto label_1e2788;
        case 0x1e278cu: goto label_1e278c;
        case 0x1e2790u: goto label_1e2790;
        case 0x1e2794u: goto label_1e2794;
        case 0x1e2798u: goto label_1e2798;
        case 0x1e279cu: goto label_1e279c;
        case 0x1e27a0u: goto label_1e27a0;
        case 0x1e27a4u: goto label_1e27a4;
        case 0x1e27a8u: goto label_1e27a8;
        case 0x1e27acu: goto label_1e27ac;
        case 0x1e27b0u: goto label_1e27b0;
        case 0x1e27b4u: goto label_1e27b4;
        case 0x1e27b8u: goto label_1e27b8;
        case 0x1e27bcu: goto label_1e27bc;
        default: break;
    }

    ctx->pc = 0x1e2700u;

label_1e2700:
    // 0x1e2700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e2700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1e2704:
    // 0x1e2704: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e2704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1e2708:
    // 0x1e2708: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e2708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e270c:
    // 0x1e270c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e270cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1e2710:
    // 0x1e2710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e2710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e2714:
    // 0x1e2714: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e2714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e2718:
    // 0x1e2718: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e2718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e271c:
    // 0x1e271c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e271cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e2720:
    // 0x1e2720: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2724:
    // 0x1e2724: 0xc1ff91c  jal         func_7FE470
label_1e2728:
    if (ctx->pc == 0x1E2728u) {
        ctx->pc = 0x1E2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2724u;
        // 0x1e2728: 0x24a59d18  addiu       $a1, $a1, -0x62E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E272Cu;
        goto label_1e272c;
    }
    ctx->pc = 0x1E2724u;
    SET_GPR_U32(ctx, 31, 0x1E272Cu);
    ctx->pc = 0x1E2728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2724u;
    // 0x1e2728: 0x24a59d18  addiu       $a1, $a1, -0x62E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2724u, 0x1E272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E272Cu;
label_1e272c:
    // 0x1e272c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1e272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e2730:
    // 0x1e2730: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_1e2734:
    if (ctx->pc == 0x1E2734u) {
        ctx->pc = 0x1E2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2730u;
        // 0x1e2734: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2738u;
        goto label_1e2738;
    }
    ctx->pc = 0x1E2730u;
    {
        const bool branch_taken_0x1e2730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2730u;
        // 0x1e2734: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2730) {
            ctx->pc = 0x1E27A0u;
            goto label_1e27a0;
        }
    }
    ctx->pc = 0x1E2738u;
label_1e2738:
    // 0x1e2738: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e2738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e273c:
    // 0x1e273c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e273cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2740:
    // 0x1e2740: 0x24a5a268  addiu       $a1, $a1, -0x5D98
    ctx->pc = 0x1e2740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943336));
label_1e2744:
    // 0x1e2744: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e2744u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_1e2748:
    // 0x1e2748: 0xc1ff91c  jal         func_7FE470
label_1e274c:
    if (ctx->pc == 0x1E274Cu) {
        ctx->pc = 0x1E274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2748u;
        // 0x1e274c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2750u;
        goto label_1e2750;
    }
    ctx->pc = 0x1E2748u;
    SET_GPR_U32(ctx, 31, 0x1E2750u);
    ctx->pc = 0x1E274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2748u;
    // 0x1e274c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2748u, 0x1E2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2750u;
label_1e2750:
    // 0x1e2750: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_1e2754:
    if (ctx->pc == 0x1E2754u) {
        ctx->pc = 0x1E2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2750u;
        // 0x1e2754: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2758u;
        goto label_1e2758;
    }
    ctx->pc = 0x1E2750u;
    {
        const bool branch_taken_0x1e2750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2750) {
            ctx->pc = 0x1E2754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2750u;
            // 0x1e2754: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E27A4u;
            goto label_1e27a4;
        }
    }
    ctx->pc = 0x1E2758u;
label_1e2758:
    // 0x1e2758: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1e2758u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e275c:
    // 0x1e275c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e275cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2760:
    // 0x1e2760: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1e2760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e2764:
    // 0x1e2764: 0xc0781c4  jal         func_1E0710
label_1e2768:
    if (ctx->pc == 0x1E2768u) {
        ctx->pc = 0x1E2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2764u;
        // 0x1e2768: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E276Cu;
        goto label_1e276c;
    }
    ctx->pc = 0x1E2764u;
    SET_GPR_U32(ctx, 31, 0x1E276Cu);
    ctx->pc = 0x1E2768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2764u;
    // 0x1e2768: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0710u, 0x1E2764u, 0x1E276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E276Cu;
label_1e276c:
    // 0x1e276c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1e2770:
    if (ctx->pc == 0x1E2770u) {
        ctx->pc = 0x1E2770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E276Cu;
        // 0x1e2770: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2774u;
        goto label_1e2774;
    }
    ctx->pc = 0x1E276Cu;
    {
        const bool branch_taken_0x1e276c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e276c) {
            ctx->pc = 0x1E2770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E276Cu;
            // 0x1e2770: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E27A4u;
            goto label_1e27a4;
        }
    }
    ctx->pc = 0x1E2774u;
label_1e2774:
    // 0x1e2774: 0x8f83d81c  lw          $v1, -0x27E4($gp)
    ctx->pc = 0x1e2774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957084)));
label_1e2778:
    // 0x1e2778: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1e277c:
    if (ctx->pc == 0x1E277Cu) {
        ctx->pc = 0x1E277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2778u;
        // 0x1e277c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2780u;
        goto label_1e2780;
    }
    ctx->pc = 0x1E2778u;
    {
        const bool branch_taken_0x1e2778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2778u;
        // 0x1e277c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2778) {
            ctx->pc = 0x1E278Cu;
            goto label_1e278c;
        }
    }
    ctx->pc = 0x1E2780u;
label_1e2780:
    // 0x1e2780: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e2780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e2784:
    // 0x1e2784: 0x60f809  jalr        $v1
label_1e2788:
    if (ctx->pc == 0x1E2788u) {
        ctx->pc = 0x1E2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2784u;
        // 0x1e2788: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E278Cu;
        goto label_1e278c;
    }
    ctx->pc = 0x1E2784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1E278Cu);
        ctx->pc = 0x1E2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2784u;
        // 0x1e2788: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2784u, 0x1E278Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E278Cu;
label_1e278c:
    // 0x1e278c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1e2790:
    if (ctx->pc == 0x1E2790u) {
        ctx->pc = 0x1E2790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E278Cu;
        // 0x1e2790: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2794u;
        goto label_1e2794;
    }
    ctx->pc = 0x1E278Cu;
    {
        const bool branch_taken_0x1e278c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e278c) {
            ctx->pc = 0x1E2790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E278Cu;
            // 0x1e2790: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E27A4u;
            goto label_1e27a4;
        }
    }
    ctx->pc = 0x1E2794u;
label_1e2794:
    // 0x1e2794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2798:
    // 0x1e2798: 0xc0782da  jal         func_1E0B68
label_1e279c:
    if (ctx->pc == 0x1E279Cu) {
        ctx->pc = 0x1E279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2798u;
        // 0x1e279c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E27A0u;
        goto label_1e27a0;
    }
    ctx->pc = 0x1E2798u;
    SET_GPR_U32(ctx, 31, 0x1E27A0u);
    ctx->pc = 0x1E279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2798u;
    // 0x1e279c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0B68u, 0x1E2798u, 0x1E27A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E27A0u;
label_1e27a0:
    // 0x1e27a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e27a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e27a4:
    // 0x1e27a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e27a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e27a8:
    // 0x1e27a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e27a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e27ac:
    // 0x1e27ac: 0x3e00008  jr          $ra
label_1e27b0:
    if (ctx->pc == 0x1E27B0u) {
        ctx->pc = 0x1E27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E27ACu;
        // 0x1e27b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E27B4u;
        goto label_1e27b4;
    }
    ctx->pc = 0x1E27ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E27ACu;
        // 0x1e27b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E27ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E27B4u;
label_1e27b4:
    // 0x1e27b4: 0x0  nop
    ctx->pc = 0x1e27b4u;
    // NOP
label_1e27b8:
    // 0x1e27b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e27b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1e27bc:
    // 0x1e27bc: 0x0  nop
    ctx->pc = 0x1e27bcu;
    // NOP
}
