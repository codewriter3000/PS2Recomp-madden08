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

// Function: FUN_006b16f8
// Address: 0x6b16f8 - 0x6b1800
void FUN_006b16f8_0x6b16f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b16f8_0x6b16f8");
#endif

    switch (ctx->pc) {
        case 0x6b1714u: goto label_6b1714;
        case 0x6b1720u: goto label_6b1720;
        case 0x6b1730u: goto label_6b1730;
        case 0x6b1740u: goto label_6b1740;
        case 0x6b1748u: goto label_6b1748;
        case 0x6b1750u: goto label_6b1750;
        case 0x6b1778u: goto label_6b1778;
        case 0x6b1780u: goto label_6b1780;
        case 0x6b1794u: goto label_6b1794;
        case 0x6b17a8u: goto label_6b17a8;
        case 0x6b17c8u: goto label_6b17c8;
        case 0x6b17d4u: goto label_6b17d4;
        case 0x6b17e4u: goto label_6b17e4;
        default: break;
    }

    ctx->pc = 0x6b16f8u;

    // 0x6b16f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6b16f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6b16fc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6b16fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6b1700: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6b1700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6b1704: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6b1704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6b1708: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x6b1708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x6b170c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B170Cu;
    SET_GPR_U32(ctx, 31, 0x6B1714u);
    ctx->pc = 0x6B1710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B170Cu;
    // 0x6b1710: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B170Cu, 0x6B1714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1714u;
label_6b1714:
    // 0x6b1714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b1714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1718: 0xc1bbc9e  jal         func_6EF278
    ctx->pc = 0x6B1718u;
    SET_GPR_U32(ctx, 31, 0x6B1720u);
    ctx->pc = 0x6B171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1718u;
    // 0x6b171c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF278u, 0x6B1718u, 0x6B1720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1720u;
label_6b1720:
    // 0x6b1720: 0x14520031  bne         $v0, $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x6B1720u;
    {
        const bool branch_taken_0x6b1720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6B1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1720u;
        // 0x6b1724: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1720) {
            ctx->pc = 0x6B17E8u;
            goto label_6b17e8;
        }
    }
    ctx->pc = 0x6B1728u;
    // 0x6b1728: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B1728u;
    SET_GPR_U32(ctx, 31, 0x6B1730u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B1728u, 0x6B1730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1730u;
label_6b1730:
    // 0x6b1730: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x6b1730u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b1734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b1734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1738: 0xc1ac510  jal         func_6B1440
    ctx->pc = 0x6B1738u;
    SET_GPR_U32(ctx, 31, 0x6B1740u);
    ctx->pc = 0x6B173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1738u;
    // 0x6b173c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1440u, 0x6B1738u, 0x6B1740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1740u;
label_6b1740:
    // 0x6b1740: 0xc1afb98  jal         func_6BEE60
    ctx->pc = 0x6B1740u;
    SET_GPR_U32(ctx, 31, 0x6B1748u);
    ctx->pc = 0x6B1744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1740u;
    // 0x6b1744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE60u, 0x6B1740u, 0x6B1748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1748u;
label_6b1748:
    // 0x6b1748: 0xc1ac3da  jal         func_6B0F68
    ctx->pc = 0x6B1748u;
    SET_GPR_U32(ctx, 31, 0x6B1750u);
    ctx->pc = 0x6B174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1748u;
    // 0x6b174c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0F68u, 0x6B1748u, 0x6B1750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1750u;
label_6b1750:
    // 0x6b1750: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b1750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1754: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B1754u;
    {
        const bool branch_taken_0x6b1754 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1754u;
        // 0x6b1758: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1754) {
            ctx->pc = 0x6B1764u;
            goto label_6b1764;
        }
    }
    ctx->pc = 0x6B175Cu;
    // 0x6b175c: 0x16420022  bne         $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6B175Cu;
    {
        const bool branch_taken_0x6b175c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B1760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B175Cu;
        // 0x6b1760: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b175c) {
            ctx->pc = 0x6B17E8u;
            goto label_6b17e8;
        }
    }
    ctx->pc = 0x6B1764u;
label_6b1764:
    // 0x6b1764: 0x8f85b880  lw          $a1, -0x4780($gp)
    ctx->pc = 0x6b1764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1768: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b1768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b176c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6b176cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b1770: 0xc1bb7c6  jal         func_6EDF18
    ctx->pc = 0x6B1770u;
    SET_GPR_U32(ctx, 31, 0x6B1778u);
    ctx->pc = 0x6B1774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1770u;
    // 0x6b1774: 0x24a5005c  addiu       $a1, $a1, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF18u, 0x6B1770u, 0x6B1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1778u;
label_6b1778:
    // 0x6b1778: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B1778u;
    SET_GPR_U32(ctx, 31, 0x6B1780u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B1778u, 0x6B1780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1780u;
label_6b1780:
    // 0x6b1780: 0x8f85b880  lw          $a1, -0x4780($gp)
    ctx->pc = 0x6b1780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b1784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1788: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b1788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b178c: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B178Cu;
    SET_GPR_U32(ctx, 31, 0x6B1794u);
    ctx->pc = 0x6B1790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B178Cu;
    // 0x6b1790: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B178Cu, 0x6B1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1794u;
label_6b1794:
    // 0x6b1794: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b1794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1798: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x6b1798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6b179c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b179cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b17a0: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x6b17a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x6b17a4: 0xac600058  sw          $zero, 0x58($v1)
    ctx->pc = 0x6b17a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
label_6b17a8:
    // 0x6b17a8: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b17ac: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6b17acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6b17b0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6b17b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b17b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B17B4u;
    {
        const bool branch_taken_0x6b17b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B17B4u;
        // 0x6b17b8: 0x24900001  addiu       $s0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b17b4) {
            ctx->pc = 0x6B17E4u;
            goto label_6b17e4;
        }
    }
    ctx->pc = 0x6B17BCu;
    // 0x6b17bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b17bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b17c0: 0xc1ac4ee  jal         func_6B13B8
    ctx->pc = 0x6B17C0u;
    SET_GPR_U32(ctx, 31, 0x6B17C8u);
    ctx->pc = 0x6B17C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B17C0u;
    // 0x6b17c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B13B8u, 0x6B17C0u, 0x6B17C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B17C8u;
label_6b17c8:
    // 0x6b17c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b17c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b17cc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6B17CCu;
    SET_GPR_U32(ctx, 31, 0x6B17D4u);
    ctx->pc = 0x6B17D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B17CCu;
    // 0x6b17d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6B17CCu, 0x6B17D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B17D4u;
label_6b17d4:
    // 0x6b17d4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B17D4u;
    {
        const bool branch_taken_0x6b17d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B17D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B17D4u;
        // 0x6b17d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b17d4) {
            ctx->pc = 0x6B17A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b17a8;
        }
    }
    ctx->pc = 0x6B17DCu;
    // 0x6b17dc: 0xc1ac622  jal         func_6B1888
    ctx->pc = 0x6B17DCu;
    SET_GPR_U32(ctx, 31, 0x6B17E4u);
    ctx->pc = 0x6B17E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B17DCu;
    // 0x6b17e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1888u, 0x6B17DCu, 0x6B17E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B17E4u;
label_6b17e4:
    // 0x6b17e4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b17e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6b17e8:
    // 0x6b17e8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6b17e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6b17ec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6b17ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b17f0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6b17f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b17f4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x6b17f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b17f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B17F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B17FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B17F8u;
        // 0x6b17fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B17F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1800u;
}
