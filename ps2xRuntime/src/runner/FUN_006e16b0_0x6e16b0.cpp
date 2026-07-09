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

// Function: FUN_006e16b0
// Address: 0x6e16b0 - 0x6e17b8
void FUN_006e16b0_0x6e16b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e16b0_0x6e16b0");
#endif

    switch (ctx->pc) {
        case 0x6e16f0u: goto label_6e16f0;
        case 0x6e1708u: goto label_6e1708;
        case 0x6e1720u: goto label_6e1720;
        case 0x6e173cu: goto label_6e173c;
        case 0x6e1748u: goto label_6e1748;
        case 0x6e177cu: goto label_6e177c;
        case 0x6e1794u: goto label_6e1794;
        default: break;
    }

    ctx->pc = 0x6e16b0u;

    // 0x6e16b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6e16b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6e16b4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6e16b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6e16b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6e16b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6e16bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e16bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e16c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6e16c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6e16c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e16c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e16c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6e16c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6e16cc: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x6e16ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x6e16d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6e16d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6e16d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6e16d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e16d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e16d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e16dc: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6e16dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e16e0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6e16e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e16e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e16e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e16e8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6E16E8u;
    SET_GPR_U32(ctx, 31, 0x6E16F0u);
    ctx->pc = 0x6E16ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E16E8u;
    // 0x6e16ec: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6E16E8u, 0x6E16F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E16F0u;
label_6e16f0:
    // 0x6e16f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E16F0u;
    {
        const bool branch_taken_0x6e16f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E16F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E16F0u;
        // 0x6e16f4: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e16f0) {
            ctx->pc = 0x6E1708u;
            goto label_6e1708;
        }
    }
    ctx->pc = 0x6E16F8u;
    // 0x6e16f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e16f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e16fc: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x6e16fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x6e1700: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6E1700u;
    SET_GPR_U32(ctx, 31, 0x6E1708u);
    ctx->pc = 0x6E1704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1700u;
    // 0x6e1704: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6E1700u, 0x6E1708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1708u;
label_6e1708:
    // 0x6e1708: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E1708u;
    {
        const bool branch_taken_0x6e1708 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1708u;
        // 0x6e170c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1708) {
            ctx->pc = 0x6E1750u;
            goto label_6e1750;
        }
    }
    ctx->pc = 0x6E1710u;
    // 0x6e1710: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E1710u;
    {
        const bool branch_taken_0x6e1710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1710u;
        // 0x6e1714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1710) {
            ctx->pc = 0x6E1750u;
            goto label_6e1750;
        }
    }
    ctx->pc = 0x6E1718u;
    // 0x6e1718: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E1718u;
    SET_GPR_U32(ctx, 31, 0x6E1720u);
    ctx->pc = 0x6E171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1718u;
    // 0x6e171c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E1718u, 0x6E1720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1720u;
label_6e1720:
    // 0x6e1720: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e1720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e1724: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e1724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e1728: 0x9452d558  lhu         $s2, -0x2AA8($v0)
    ctx->pc = 0x6e1728u;
    SET_GPR_U32(ctx, 18, (uint16_t)FAST_READ16(0x86D558u));
    // 0x6e172c: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e172cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e1730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e1730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1734: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6E1734u;
    SET_GPR_U32(ctx, 31, 0x6E173Cu);
    ctx->pc = 0x6E1738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1734u;
    // 0x6e1738: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6E1734u, 0x6E173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E173Cu;
label_6e173c:
    // 0x6e173c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e173cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1740: 0xc1a0ec0  jal         func_683B00
    ctx->pc = 0x6E1740u;
    SET_GPR_U32(ctx, 31, 0x6E1748u);
    ctx->pc = 0x6E1744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1740u;
    // 0x6e1744: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683B00u, 0x6E1740u, 0x6E1748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1748u;
label_6e1748:
    // 0x6e1748: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E1748u;
    {
        const bool branch_taken_0x6e1748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e1748) {
            ctx->pc = 0x6E1768u;
            goto label_6e1768;
        }
    }
    ctx->pc = 0x6E1750u;
label_6e1750:
    // 0x6e1750: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e1750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e1754: 0x244699d0  addiu       $a2, $v0, -0x6630
    ctx->pc = 0x6e1754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941136));
    // 0x6e1758: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6e1758u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9099D0u));
    // 0x6e175c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6e175cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9099D1u));
    // 0x6e1760: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x6e1760u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e1764: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x6e1764u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
label_6e1768:
    // 0x6e1768: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x6E1768u;
    {
        const bool branch_taken_0x6e1768 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1768u;
        // 0x6e176c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1768) {
            ctx->pc = 0x6E1794u;
            goto label_6e1794;
        }
    }
    ctx->pc = 0x6E1770u;
    // 0x6e1770: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x6e1770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x6e1774: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6E1774u;
    SET_GPR_U32(ctx, 31, 0x6E177Cu);
    ctx->pc = 0x6E1778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1774u;
    // 0x6e1778: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6E1774u, 0x6E177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E177Cu;
label_6e177c:
    // 0x6e177c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E177Cu;
    {
        const bool branch_taken_0x6e177c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E177Cu;
        // 0x6e1780: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e177c) {
            ctx->pc = 0x6E1798u;
            goto label_6e1798;
        }
    }
    ctx->pc = 0x6E1784u;
    // 0x6e1784: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x6e1784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x6e1788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e178c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6E178Cu;
    SET_GPR_U32(ctx, 31, 0x6E1794u);
    ctx->pc = 0x6E1790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E178Cu;
    // 0x6e1790: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6E178Cu, 0x6E1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1794u;
label_6e1794:
    // 0x6e1794: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6e1794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6e1798:
    // 0x6e1798: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6e1798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e179c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6e179cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e17a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6e17a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e17a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6e17a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e17a8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6e17a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e17ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e17acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e17b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E17B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E17B0u;
        // 0x6e17b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E17B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E17B8u;
}
