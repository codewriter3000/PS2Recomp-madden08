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

// Function: FUN_005d26c0
// Address: 0x5d26c0 - 0x5d2980
void FUN_005d26c0_0x5d26c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d26c0_0x5d26c0");
#endif

    switch (ctx->pc) {
        case 0x5d26f0u: goto label_5d26f0;
        case 0x5d26f8u: goto label_5d26f8;
        case 0x5d2700u: goto label_5d2700;
        case 0x5d2710u: goto label_5d2710;
        case 0x5d2720u: goto label_5d2720;
        case 0x5d2728u: goto label_5d2728;
        case 0x5d2744u: goto label_5d2744;
        case 0x5d2750u: goto label_5d2750;
        case 0x5d2758u: goto label_5d2758;
        case 0x5d2768u: goto label_5d2768;
        case 0x5d2780u: goto label_5d2780;
        case 0x5d27f0u: goto label_5d27f0;
        case 0x5d2804u: goto label_5d2804;
        case 0x5d2818u: goto label_5d2818;
        case 0x5d282cu: goto label_5d282c;
        case 0x5d2890u: goto label_5d2890;
        case 0x5d28bcu: goto label_5d28bc;
        case 0x5d28c4u: goto label_5d28c4;
        case 0x5d28e4u: goto label_5d28e4;
        case 0x5d28f8u: goto label_5d28f8;
        case 0x5d290cu: goto label_5d290c;
        case 0x5d2918u: goto label_5d2918;
        case 0x5d2924u: goto label_5d2924;
        case 0x5d2930u: goto label_5d2930;
        case 0x5d2938u: goto label_5d2938;
        case 0x5d2948u: goto label_5d2948;
        case 0x5d2958u: goto label_5d2958;
        default: break;
    }

    ctx->pc = 0x5d26c0u;

    // 0x5d26c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d26c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d26c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d26c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d26c8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d26c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d26cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5d26ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d26d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d26d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d26d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d26d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d26d8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d26d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5d26dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d26dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d26e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d26e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d26e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d26e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d26e8: 0xc187860  jal         func_61E180
    ctx->pc = 0x5D26E8u;
    SET_GPR_U32(ctx, 31, 0x5D26F0u);
    ctx->pc = 0x5D26ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D26E8u;
    // 0x5d26ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E180u, 0x5D26E8u, 0x5D26F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D26F0u;
label_5d26f0:
    // 0x5d26f0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5D26F0u;
    SET_GPR_U32(ctx, 31, 0x5D26F8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5D26F0u, 0x5D26F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D26F8u;
label_5d26f8:
    // 0x5d26f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D26F8u;
    SET_GPR_U32(ctx, 31, 0x5D2700u);
    ctx->pc = 0x5D26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D26F8u;
    // 0x5d26fc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D26F8u, 0x5D2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2700u;
label_5d2700:
    // 0x5d2700: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D2700u;
    {
        const bool branch_taken_0x5d2700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d2700) {
            ctx->pc = 0x5D2720u;
            goto label_5d2720;
        }
    }
    ctx->pc = 0x5D2708u;
    // 0x5d2708: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2708u;
    SET_GPR_U32(ctx, 31, 0x5D2710u);
    ctx->pc = 0x5D270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2708u;
    // 0x5d270c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2708u, 0x5D2710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2710u;
label_5d2710:
    // 0x5d2710: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D2710u;
    {
        const bool branch_taken_0x5d2710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2710u;
        // 0x5d2714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2710) {
            ctx->pc = 0x5D2720u;
            goto label_5d2720;
        }
    }
    ctx->pc = 0x5D2718u;
    // 0x5d2718: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D2718u;
    SET_GPR_U32(ctx, 31, 0x5D2720u);
    ctx->pc = 0x5D271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2718u;
    // 0x5d271c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D2718u, 0x5D2720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2720u;
label_5d2720:
    // 0x5d2720: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D2720u;
    SET_GPR_U32(ctx, 31, 0x5D2728u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D2720u, 0x5D2728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2728u;
label_5d2728:
    // 0x5d2728: 0x1682006f  bne         $s4, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x5D2728u;
    {
        const bool branch_taken_0x5d2728 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2728u;
        // 0x5d272c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2728) {
            ctx->pc = 0x5D28E8u;
            goto label_5d28e8;
        }
    }
    ctx->pc = 0x5D2730u;
    // 0x5d2730: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5d2730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5d2734: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x5D2734u;
    {
        const bool branch_taken_0x5d2734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d2734) {
            ctx->pc = 0x5D28E8u;
            goto label_5d28e8;
        }
    }
    ctx->pc = 0x5D273Cu;
    // 0x5d273c: 0xc14769a  jal         func_51DA68
    ctx->pc = 0x5D273Cu;
    SET_GPR_U32(ctx, 31, 0x5D2744u);
    ctx->pc = 0x5D2740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D273Cu;
    // 0x5d2740: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA68u, 0x5D273Cu, 0x5D2744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2744u;
label_5d2744:
    // 0x5d2744: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d2744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d2748: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5D2748u;
    SET_GPR_U32(ctx, 31, 0x5D2750u);
    ctx->pc = 0x5D274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2748u;
    // 0x5d274c: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5D2748u, 0x5D2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2750u;
label_5d2750:
    // 0x5d2750: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D2750u;
    SET_GPR_U32(ctx, 31, 0x5D2758u);
    ctx->pc = 0x5D2754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2750u;
    // 0x5d2754: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D2750u, 0x5D2758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2758u;
label_5d2758:
    // 0x5d2758: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D2758u;
    {
        const bool branch_taken_0x5d2758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2758u;
        // 0x5d275c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2758) {
            ctx->pc = 0x5D2788u;
            goto label_5d2788;
        }
    }
    ctx->pc = 0x5D2760u;
    // 0x5d2760: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D2760u;
    SET_GPR_U32(ctx, 31, 0x5D2768u);
    ctx->pc = 0x5D2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2760u;
    // 0x5d2764: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D2760u, 0x5D2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2768u;
label_5d2768:
    // 0x5d2768: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D2768u;
    {
        const bool branch_taken_0x5d2768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2768u;
        // 0x5d276c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2768) {
            ctx->pc = 0x5D2788u;
            goto label_5d2788;
        }
    }
    ctx->pc = 0x5D2770u;
    // 0x5d2770: 0x16a20022  bne         $s5, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5D2770u;
    {
        const bool branch_taken_0x5d2770 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2770u;
        // 0x5d2774: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2770) {
            ctx->pc = 0x5D27FCu;
            goto label_5d27fc;
        }
    }
    ctx->pc = 0x5D2778u;
    // 0x5d2778: 0xc1740c6  jal         func_5D0318
    ctx->pc = 0x5D2778u;
    SET_GPR_U32(ctx, 31, 0x5D2780u);
    ctx->pc = 0x5D277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2778u;
    // 0x5d277c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0318u, 0x5D2778u, 0x5D2780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2780u;
label_5d2780:
    // 0x5d2780: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x5D2780u;
    {
        const bool branch_taken_0x5d2780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2780u;
        // 0x5d2784: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2780) {
            ctx->pc = 0x5D28E4u;
            goto label_5d28e4;
        }
    }
    ctx->pc = 0x5D2788u;
label_5d2788:
    // 0x5d2788: 0x16a2001c  bne         $s5, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5D2788u;
    {
        const bool branch_taken_0x5d2788 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2788u;
        // 0x5d278c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2788) {
            ctx->pc = 0x5D27FCu;
            goto label_5d27fc;
        }
    }
    ctx->pc = 0x5D2790u;
    // 0x5d2790: 0x12510054  beq         $s2, $s1, . + 4 + (0x54 << 2)
    ctx->pc = 0x5D2790u;
    {
        const bool branch_taken_0x5d2790 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x5D2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2790u;
        // 0x5d2794: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2790) {
            ctx->pc = 0x5D28E4u;
            goto label_5d28e4;
        }
    }
    ctx->pc = 0x5D2798u;
    // 0x5d2798: 0x86240ba0  lh          $a0, 0xBA0($s1)
    ctx->pc = 0x5d2798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x5d279c: 0x86260b9a  lh          $a2, 0xB9A($s1)
    ctx->pc = 0x5d279cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x5d27a0: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x5d27a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5d27a4: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x5d27a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5d27a8: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x5d27a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x5d27ac: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x5d27acu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x5d27b0: 0xa6282a  slt         $a1, $a1, $a2
    ctx->pc = 0x5d27b0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x5d27b4: 0x86240ba2  lh          $a0, 0xBA2($s1)
    ctx->pc = 0x5d27b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2978)));
    // 0x5d27b8: 0x24c2000f  addiu       $v0, $a2, 0xF
    ctx->pc = 0x5d27b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x5d27bc: 0xc5100b  movn        $v0, $a2, $a1
    ctx->pc = 0x5d27bcu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x5d27c0: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x5d27c0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x5d27c4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5d27c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5d27c8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x5d27c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x5d27cc: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x5d27ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5d27d0: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D27D0u;
    {
        const bool branch_taken_0x5d27d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d27d0) {
            ctx->pc = 0x5D27D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D27D0u;
            // 0x5d27d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D27D8u;
            goto label_5d27d8;
        }
    }
    ctx->pc = 0x5D27D8u;
label_5d27d8:
    // 0x5d27d8: 0x207001a  div         $zero, $s0, $a3
    ctx->pc = 0x5d27d8u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5d27dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d27dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d27e0: 0x2405012b  addiu       $a1, $zero, 0x12B
    ctx->pc = 0x5d27e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
    // 0x5d27e4: 0x3812  mflo        $a3
    ctx->pc = 0x5d27e4u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x5d27e8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5D27E8u;
    SET_GPR_U32(ctx, 31, 0x5D27F0u);
    ctx->pc = 0x5D27ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D27E8u;
    // 0x5d27ec: 0x24f000c8  addiu       $s0, $a3, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5D27E8u, 0x5D27F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D27F0u;
label_5d27f0:
    // 0x5d27f0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5d27f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5d27f4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5D27F4u;
    {
        const bool branch_taken_0x5d27f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D27F4u;
        // 0x5d27f8: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d27f4) {
            ctx->pc = 0x5D28E4u;
            goto label_5d28e4;
        }
    }
    ctx->pc = 0x5D27FCu;
label_5d27fc:
    // 0x5d27fc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5D27FCu;
    SET_GPR_U32(ctx, 31, 0x5D2804u);
    ctx->pc = 0x5D2800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D27FCu;
    // 0x5d2800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5D27FCu, 0x5D2804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2804u;
label_5d2804:
    // 0x5d2804: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5d2804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d2808: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5D2808u;
    {
        const bool branch_taken_0x5d2808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2808u;
        // 0x5d280c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2808) {
            ctx->pc = 0x5D28E4u;
            goto label_5d28e4;
        }
    }
    ctx->pc = 0x5D2810u;
    // 0x5d2810: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2810u;
    SET_GPR_U32(ctx, 31, 0x5D2818u);
    ctx->pc = 0x5D2814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2810u;
    // 0x5d2814: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2810u, 0x5D2818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2818u;
label_5d2818:
    // 0x5d2818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d2818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d281c: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D281Cu;
    {
        const bool branch_taken_0x5d281c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d281c) {
            ctx->pc = 0x5D2820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D281Cu;
            // 0x5d2820: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D283Cu;
            goto label_5d283c;
        }
    }
    ctx->pc = 0x5D2824u;
    // 0x5d2824: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5D2824u;
    SET_GPR_U32(ctx, 31, 0x5D282Cu);
    ctx->pc = 0x5D2828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2824u;
    // 0x5d2828: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5D2824u, 0x5D282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D282Cu;
label_5d282c:
    // 0x5d282c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D282Cu;
    {
        const bool branch_taken_0x5d282c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d282c) {
            ctx->pc = 0x5D2830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D282Cu;
            // 0x5d2830: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D283Cu;
            goto label_5d283c;
        }
    }
    ctx->pc = 0x5D2834u;
    // 0x5d2834: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5D2834u;
    {
        const bool branch_taken_0x5d2834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2834u;
        // 0x5d2838: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2834) {
            ctx->pc = 0x5D28E4u;
            goto label_5d28e4;
        }
    }
    ctx->pc = 0x5D283Cu;
label_5d283c:
    // 0x5d283c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5d283cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d2840: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5d2840u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d2844: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D2844u;
    {
        const bool branch_taken_0x5d2844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D2848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2844u;
        // 0x5d2848: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2844) {
            ctx->pc = 0x5D2854u;
            goto label_5d2854;
        }
    }
    ctx->pc = 0x5D284Cu;
    // 0x5d284c: 0x14820025  bne         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D284Cu;
    {
        const bool branch_taken_0x5d284c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D284Cu;
        // 0x5d2850: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d284c) {
            ctx->pc = 0x5D28E4u;
            goto label_5d28e4;
        }
    }
    ctx->pc = 0x5D2854u;
label_5d2854:
    // 0x5d2854: 0x86300bb8  lh          $s0, 0xBB8($s1)
    ctx->pc = 0x5d2854u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3000)));
    // 0x5d2858: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x5d2858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5d285c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x5d285cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x5d2860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d2860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2864: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x5d2864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5d2868: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D2868u;
    {
        const bool branch_taken_0x5d2868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d2868) {
            ctx->pc = 0x5D286Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2868u;
            // 0x5d286c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2870u;
            goto label_5d2870;
        }
    }
    ctx->pc = 0x5D2870u;
label_5d2870:
    // 0x5d2870: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5d2870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5d2874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d2874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2878: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x5d2878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5d287c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5d287cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2880: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x5d2880u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5d2884: 0x8012  mflo        $s0
    ctx->pc = 0x5d2884u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x5d2888: 0xc1d0816  jal         func_742058
    ctx->pc = 0x5D2888u;
    SET_GPR_U32(ctx, 31, 0x5D2890u);
    ctx->pc = 0x5D288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2888u;
    // 0x5d288c: 0x26100055  addiu       $s0, $s0, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x5D2888u, 0x5D2890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2890u;
label_5d2890:
    // 0x5d2890: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5d2890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2894: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x5d2894u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5d2898: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5d2898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d289c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5d289cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d28a0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5D28A0u;
    {
        const bool branch_taken_0x5d28a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D28A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D28A0u;
        // 0x5d28a4: 0x3a130001  xori        $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d28a0) {
            ctx->pc = 0x5D28D4u;
            goto label_5d28d4;
        }
    }
    ctx->pc = 0x5D28A8u;
    // 0x5d28a8: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x5d28a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5d28ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5d28acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d28b0: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x5d28b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5d28b4: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x5D28B4u;
    SET_GPR_U32(ctx, 31, 0x5D28BCu);
    ctx->pc = 0x5D28B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D28B4u;
    // 0x5d28b8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x5D28B4u, 0x5D28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D28BCu;
label_5d28bc:
    // 0x5d28bc: 0xc182744  jal         func_609D10
    ctx->pc = 0x5D28BCu;
    SET_GPR_U32(ctx, 31, 0x5D28C4u);
    ctx->pc = 0x5D28C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D28BCu;
    // 0x5d28c0: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D10u, 0x5D28BCu, 0x5D28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D28C4u;
label_5d28c4:
    // 0x5d28c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D28C4u;
    {
        const bool branch_taken_0x5d28c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d28c4) {
            ctx->pc = 0x5D28D4u;
            goto label_5d28d4;
        }
    }
    ctx->pc = 0x5D28CCu;
    // 0x5d28cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5d28ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d28d0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5d28d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d28d4:
    // 0x5d28d4: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D28D4u;
    {
        const bool branch_taken_0x5d28d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D28D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D28D4u;
        // 0x5d28d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d28d4) {
            ctx->pc = 0x5D28E8u;
            goto label_5d28e8;
        }
    }
    ctx->pc = 0x5D28DCu;
    // 0x5d28dc: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5D28DCu;
    SET_GPR_U32(ctx, 31, 0x5D28E4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5D28DCu, 0x5D28E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D28E4u;
label_5d28e4:
    // 0x5d28e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d28e8:
    // 0x5d28e8: 0x1662001c  bne         $s3, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5D28E8u;
    {
        const bool branch_taken_0x5d28e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D28E8u;
        // 0x5d28ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d28e8) {
            ctx->pc = 0x5D295Cu;
            goto label_5d295c;
        }
    }
    ctx->pc = 0x5D28F0u;
    // 0x5d28f0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D28F0u;
    SET_GPR_U32(ctx, 31, 0x5D28F8u);
    ctx->pc = 0x5D28F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D28F0u;
    // 0x5d28f4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D28F0u, 0x5D28F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D28F8u;
label_5d28f8:
    // 0x5d28f8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D28F8u;
    {
        const bool branch_taken_0x5d28f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d28f8) {
            ctx->pc = 0x5D28FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D28F8u;
            // 0x5d28fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2910u;
            goto label_5d2910;
        }
    }
    ctx->pc = 0x5D2900u;
    // 0x5d2900: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5d2900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d2904: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D2904u;
    SET_GPR_U32(ctx, 31, 0x5D290Cu);
    ctx->pc = 0x5D2908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2904u;
    // 0x5d2908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D2904u, 0x5D290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D290Cu;
label_5d290c:
    // 0x5d290c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d2910:
    // 0x5d2910: 0xc1c3740  jal         func_70DD00
    ctx->pc = 0x5D2910u;
    SET_GPR_U32(ctx, 31, 0x5D2918u);
    ctx->pc = 0x5D2914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2910u;
    // 0x5d2914: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DD00u, 0x5D2910u, 0x5D2918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2918u;
label_5d2918:
    // 0x5d2918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d2918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d291c: 0xc174f34  jal         func_5D3CD0
    ctx->pc = 0x5D291Cu;
    SET_GPR_U32(ctx, 31, 0x5D2924u);
    ctx->pc = 0x5D2920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D291Cu;
    // 0x5d2920: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3CD0u, 0x5D291Cu, 0x5D2924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2924u;
label_5d2924:
    // 0x5d2924: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d2924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2928: 0xc14749e  jal         func_51D278
    ctx->pc = 0x5D2928u;
    SET_GPR_U32(ctx, 31, 0x5D2930u);
    ctx->pc = 0x5D292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2928u;
    // 0x5d292c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x5D2928u, 0x5D2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2930u;
label_5d2930:
    // 0x5d2930: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2930u;
    SET_GPR_U32(ctx, 31, 0x5D2938u);
    ctx->pc = 0x5D2934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2930u;
    // 0x5d2934: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2930u, 0x5D2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2938u;
label_5d2938:
    // 0x5d2938: 0x10530005  beq         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D2938u;
    {
        const bool branch_taken_0x5d2938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x5d2938) {
            ctx->pc = 0x5D2950u;
            goto label_5d2950;
        }
    }
    ctx->pc = 0x5D2940u;
    // 0x5d2940: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D2940u;
    SET_GPR_U32(ctx, 31, 0x5D2948u);
    ctx->pc = 0x5D2944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2940u;
    // 0x5d2944: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D2940u, 0x5D2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2948u;
label_5d2948:
    // 0x5d2948: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D2948u;
    {
        const bool branch_taken_0x5d2948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2948u;
        // 0x5d294c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2948) {
            ctx->pc = 0x5D295Cu;
            goto label_5d295c;
        }
    }
    ctx->pc = 0x5D2950u;
label_5d2950:
    // 0x5d2950: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5D2950u;
    SET_GPR_U32(ctx, 31, 0x5D2958u);
    ctx->pc = 0x5D2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2950u;
    // 0x5d2954: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5D2950u, 0x5D2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2958u;
label_5d2958:
    // 0x5d2958: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5d2958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5d295c:
    // 0x5d295c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d295cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d2960: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d2960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d2964: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d2964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d2968: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d2968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d296c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d296cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d2970: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d2970u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d2974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d2974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d2978: 0x3e00008  jr          $ra
    ctx->pc = 0x5D2978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2978u;
        // 0x5d297c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D2978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D2980u;
}
