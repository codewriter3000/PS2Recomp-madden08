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

// Function: FUN_00202658
// Address: 0x202658 - 0x2027b0
void FUN_00202658_0x202658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00202658_0x202658");
#endif

    switch (ctx->pc) {
        case 0x2026a8u: goto label_2026a8;
        case 0x2026c8u: goto label_2026c8;
        case 0x2026f0u: goto label_2026f0;
        case 0x202710u: goto label_202710;
        case 0x202738u: goto label_202738;
        case 0x202758u: goto label_202758;
        case 0x20279cu: goto label_20279c;
        default: break;
    }

    ctx->pc = 0x202658u;

    // 0x202658: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x202658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20265c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20265cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x202660: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x202660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x202664: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x202664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x202668: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x202668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x20266c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20266cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202670: 0x245150f0  addiu       $s1, $v0, 0x50F0
    ctx->pc = 0x202670u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 20720));
    // 0x202674: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x202674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x202678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20267c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x20267cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x202680: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x202680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202684: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x202684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x202688: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20268c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x20268cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x202690: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x202690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202694: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x202694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x202698: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x202698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x20269c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20269cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2026a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2026A0u;
    SET_GPR_U32(ctx, 31, 0x2026A8u);
    ctx->pc = 0x2026A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2026A0u;
    // 0x2026a4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2026A0u, 0x2026A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2026A8u;
label_2026a8:
    // 0x2026a8: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x2026A8u;
    {
        const bool branch_taken_0x2026a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2026a8) {
            ctx->pc = 0x2026ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2026A8u;
            // 0x2026ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2027A0u;
            goto label_2027a0;
        }
    }
    ctx->pc = 0x2026B0u;
    // 0x2026b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2026b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2026b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2026b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026bc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2026bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2026c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2026C0u;
    SET_GPR_U32(ctx, 31, 0x2026C8u);
    ctx->pc = 0x2026C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2026C0u;
    // 0x2026c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2026C0u, 0x2026C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2026C8u;
label_2026c8:
    // 0x2026c8: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2026C8u;
    {
        const bool branch_taken_0x2026c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2026CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2026C8u;
        // 0x2026cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2026c8) {
            ctx->pc = 0x2027A0u;
            goto label_2027a0;
        }
    }
    ctx->pc = 0x2026D0u;
    // 0x2026d0: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x2026d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x2026d4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x2026d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2026d8: 0x24504f60  addiu       $s0, $v0, 0x4F60
    ctx->pc = 0x2026d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 20320));
    // 0x2026dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2026dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2026e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2026e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2026E8u;
    SET_GPR_U32(ctx, 31, 0x2026F0u);
    ctx->pc = 0x2026ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2026E8u;
    // 0x2026ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2026E8u, 0x2026F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2026F0u;
label_2026f0:
    // 0x2026f0: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x2026F0u;
    {
        const bool branch_taken_0x2026f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2026f0) {
            ctx->pc = 0x2026F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2026F0u;
            // 0x2026f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2027A0u;
            goto label_2027a0;
        }
    }
    ctx->pc = 0x2026F8u;
    // 0x2026f8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2026f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2026fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2026fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202704: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x202704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202708: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202708u;
    SET_GPR_U32(ctx, 31, 0x202710u);
    ctx->pc = 0x20270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202708u;
    // 0x20270c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202708u, 0x202710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202710u;
label_202710:
    // 0x202710: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x202710u;
    {
        const bool branch_taken_0x202710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202710u;
        // 0x202714: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202710) {
            ctx->pc = 0x2027A0u;
            goto label_2027a0;
        }
    }
    ctx->pc = 0x202718u;
    // 0x202718: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x202718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x20271c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x20271cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x202720: 0x24503288  addiu       $s0, $v0, 0x3288
    ctx->pc = 0x202720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12936));
    // 0x202724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20272c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x20272cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x202730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202730u;
    SET_GPR_U32(ctx, 31, 0x202738u);
    ctx->pc = 0x202734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202730u;
    // 0x202734: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202730u, 0x202738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202738u;
label_202738:
    // 0x202738: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x202738u;
    {
        const bool branch_taken_0x202738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202738) {
            ctx->pc = 0x20273Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202738u;
            // 0x20273c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2027A0u;
            goto label_2027a0;
        }
    }
    ctx->pc = 0x202740u;
    // 0x202740: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x202740u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20274c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x20274cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x202750: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202750u;
    SET_GPR_U32(ctx, 31, 0x202758u);
    ctx->pc = 0x202754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202750u;
    // 0x202754: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202750u, 0x202758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202758u;
label_202758:
    // 0x202758: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x202758u;
    {
        const bool branch_taken_0x202758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202758u;
        // 0x20275c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202758) {
            ctx->pc = 0x2027A0u;
            goto label_2027a0;
        }
    }
    ctx->pc = 0x202760u;
    // 0x202760: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x202760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202764: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202768: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x202768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20276c: 0x24a532d0  addiu       $a1, $a1, 0x32D0
    ctx->pc = 0x20276cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13008));
    // 0x202770: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x202770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x202774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202778: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x202778u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x20277c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20277cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x202780: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x202780u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202784: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x202784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x202788: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x202788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20278c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20278cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202790: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x202790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x202794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202794u;
    SET_GPR_U32(ctx, 31, 0x20279Cu);
    ctx->pc = 0x202798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202794u;
    // 0x202798: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202794u, 0x20279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20279Cu;
label_20279c:
    // 0x20279c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x20279cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2027a0:
    // 0x2027a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2027a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2027a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2027a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2027a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2027A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2027ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027A8u;
        // 0x2027ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2027A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2027B0u;
}
