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

// Function: sub_003E16F8
// Address: 0x3e16f8 - 0x3e1848
void sub_003E16F8_0x3e16f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E16F8_0x3e16f8");
#endif

    switch (ctx->pc) {
        case 0x3e1740u: goto label_3e1740;
        case 0x3e1758u: goto label_3e1758;
        case 0x3e1768u: goto label_3e1768;
        case 0x3e1780u: goto label_3e1780;
        case 0x3e1798u: goto label_3e1798;
        case 0x3e17a8u: goto label_3e17a8;
        case 0x3e17b4u: goto label_3e17b4;
        case 0x3e17c8u: goto label_3e17c8;
        case 0x3e17d4u: goto label_3e17d4;
        default: break;
    }

    ctx->pc = 0x3e16f8u;

    // 0x3e16f8: 0x27bdfcf0  addiu       $sp, $sp, -0x310
    ctx->pc = 0x3e16f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966512));
    // 0x3e16fc: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x3e16fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3e1700: 0x7fb00300  sq          $s0, 0x300($sp)
    ctx->pc = 0x3e1700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 16));
    // 0x3e1704: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e1704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1708: 0x7fb402c0  sq          $s4, 0x2C0($sp)
    ctx->pc = 0x3e1708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 20));
    // 0x3e170c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3e170cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1710: 0x7fb502b0  sq          $s5, 0x2B0($sp)
    ctx->pc = 0x3e1710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 21));
    // 0x3e1714: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3e1714u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1718: 0x7fb102f0  sq          $s1, 0x2F0($sp)
    ctx->pc = 0x3e1718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 17));
    // 0x3e171c: 0x26850012  addiu       $a1, $s4, 0x12
    ctx->pc = 0x3e171cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 18));
    // 0x3e1720: 0x7fb202e0  sq          $s2, 0x2E0($sp)
    ctx->pc = 0x3e1720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 18));
    // 0x3e1724: 0x7fb302d0  sq          $s3, 0x2D0($sp)
    ctx->pc = 0x3e1724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 19));
    // 0x3e1728: 0x7fb602a0  sq          $s6, 0x2A0($sp)
    ctx->pc = 0x3e1728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 22));
    // 0x3e172c: 0x7fb70290  sq          $s7, 0x290($sp)
    ctx->pc = 0x3e172cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 23));
    // 0x3e1730: 0x7fbe0280  sq          $fp, 0x280($sp)
    ctx->pc = 0x3e1730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 30));
    // 0x3e1734: 0xffbf0270  sd          $ra, 0x270($sp)
    ctx->pc = 0x3e1734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
    // 0x3e1738: 0xc0f5306  jal         func_3D4C18
    ctx->pc = 0x3E1738u;
    SET_GPR_U32(ctx, 31, 0x3E1740u);
    ctx->pc = 0x3E173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1738u;
    // 0x3e173c: 0x8e84003c  lw          $a0, 0x3C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4C18u, 0x3E1738u, 0x3E1740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1740u;
label_3e1740:
    // 0x3e1740: 0xafa20260  sw          $v0, 0x260($sp)
    ctx->pc = 0x3e1740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 2));
    // 0x3e1744: 0x18400033  blez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3E1744u;
    {
        const bool branch_taken_0x3e1744 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1744u;
        // 0x3e1748: 0x3a0a82d  daddu       $s5, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1744) {
            ctx->pc = 0x3E1814u;
            goto label_3e1814;
        }
    }
    ctx->pc = 0x3E174Cu;
    // 0x3e174c: 0x27b60240  addiu       $s6, $sp, 0x240
    ctx->pc = 0x3e174cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x3e1750: 0x27be0200  addiu       $fp, $sp, 0x200
    ctx->pc = 0x3e1750u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x3e1754: 0x27a40200  addiu       $a0, $sp, 0x200
    ctx->pc = 0x3e1754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
label_3e1758:
    // 0x3e1758: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3e1758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e175c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3e175cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3e1760: 0xc0f85a2  jal         func_3E1688
    ctx->pc = 0x3E1760u;
    SET_GPR_U32(ctx, 31, 0x3E1768u);
    ctx->pc = 0x3E1764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1760u;
    // 0x3e1764: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1688u, 0x3E1760u, 0x3E1768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1768u;
label_3e1768:
    // 0x3e1768: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x3e1768u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3e176c: 0x27a40220  addiu       $a0, $sp, 0x220
    ctx->pc = 0x3e176cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x3e1770: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3e1770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1774: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3e1774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3e1778: 0xc0f85a2  jal         func_3E1688
    ctx->pc = 0x3E1778u;
    SET_GPR_U32(ctx, 31, 0x3E1780u);
    ctx->pc = 0x3E177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1778u;
    // 0x3e177c: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1688u, 0x3E1778u, 0x3E1780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1780u;
label_3e1780:
    // 0x3e1780: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3e1780u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1784: 0x24460004  addiu       $a2, $v0, 0x4
    ctx->pc = 0x3e1784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3e1788: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x3e1788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e178c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3e178cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1790: 0xc0f85a2  jal         func_3E1688
    ctx->pc = 0x3E1790u;
    SET_GPR_U32(ctx, 31, 0x3E1798u);
    ctx->pc = 0x3E1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1790u;
    // 0x3e1794: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1688u, 0x3E1790u, 0x3E1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1798u;
label_3e1798:
    // 0x3e1798: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3e1798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e179c: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x3e179cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3e17a0: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3E17A0u;
    SET_GPR_U32(ctx, 31, 0x3E17A8u);
    ctx->pc = 0x3E17A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E17A0u;
    // 0x3e17a4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3E17A0u, 0x3E17A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E17A8u;
label_3e17a8:
    // 0x3e17a8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3e17a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e17ac: 0xc0f83b4  jal         func_3E0ED0
    ctx->pc = 0x3E17ACu;
    SET_GPR_U32(ctx, 31, 0x3E17B4u);
    ctx->pc = 0x3E17B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E17ACu;
    // 0x3e17b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0ED0u, 0x3E17ACu, 0x3E17B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E17B4u;
label_3e17b4:
    // 0x3e17b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e17b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e17b8: 0x8e8201c0  lw          $v0, 0x1C0($s4)
    ctx->pc = 0x3e17b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
    // 0x3e17bc: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E17BCu;
    {
        const bool branch_taken_0x3e17bc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E17C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E17BCu;
        // 0x3e17c0: 0x269001c8  addiu       $s0, $s4, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e17bc) {
            ctx->pc = 0x3E1800u;
            goto label_3e1800;
        }
    }
    ctx->pc = 0x3E17C4u;
    // 0x3e17c4: 0x26910218  addiu       $s1, $s4, 0x218
    ctx->pc = 0x3e17c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 536));
label_3e17c8:
    // 0x3e17c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e17c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e17cc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3E17CCu;
    SET_GPR_U32(ctx, 31, 0x3E17D4u);
    ctx->pc = 0x3E17D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E17CCu;
    // 0x3e17d0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3E17CCu, 0x3E17D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E17D4u;
label_3e17d4:
    // 0x3e17d4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E17D4u;
    {
        const bool branch_taken_0x3e17d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e17d4) {
            ctx->pc = 0x3E17D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E17D4u;
            // 0x3e17d8: 0x8e8201c0  lw          $v0, 0x1C0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E17ECu;
            goto label_3e17ec;
        }
    }
    ctx->pc = 0x3E17DCu;
    // 0x3e17dc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3e17dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3e17e0: 0x54520001  bnel        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E17E0u;
    {
        const bool branch_taken_0x3e17e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3e17e0) {
            ctx->pc = 0x3E17E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E17E0u;
            // 0x3e17e4: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E17E8u;
            goto label_3e17e8;
        }
    }
    ctx->pc = 0x3E17E8u;
label_3e17e8:
    // 0x3e17e8: 0x8e8201c0  lw          $v0, 0x1C0($s4)
    ctx->pc = 0x3e17e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
label_3e17ec:
    // 0x3e17ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3e17ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3e17f0: 0x263100bc  addiu       $s1, $s1, 0xBC
    ctx->pc = 0x3e17f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
    // 0x3e17f4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x3e17f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e17f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3E17F8u;
    {
        const bool branch_taken_0x3e17f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E17FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E17F8u;
        // 0x3e17fc: 0x261000bc  addiu       $s0, $s0, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e17f8) {
            ctx->pc = 0x3E17C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e17c8;
        }
    }
    ctx->pc = 0x3E1800u;
label_3e1800:
    // 0x3e1800: 0x8fa30260  lw          $v1, 0x260($sp)
    ctx->pc = 0x3e1800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3e1804: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x3e1804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1808: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x3e1808u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3e180c: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x3E180Cu;
    {
        const bool branch_taken_0x3e180c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E180Cu;
        // 0x3e1810: 0x27a40200  addiu       $a0, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e180c) {
            ctx->pc = 0x3E1758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e1758;
        }
    }
    ctx->pc = 0x3E1814u;
label_3e1814:
    // 0x3e1814: 0x7bb00300  lq          $s0, 0x300($sp)
    ctx->pc = 0x3e1814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x3e1818: 0x7bb102f0  lq          $s1, 0x2F0($sp)
    ctx->pc = 0x3e1818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x3e181c: 0x7bb202e0  lq          $s2, 0x2E0($sp)
    ctx->pc = 0x3e181cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x3e1820: 0x7bb302d0  lq          $s3, 0x2D0($sp)
    ctx->pc = 0x3e1820u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x3e1824: 0x7bb402c0  lq          $s4, 0x2C0($sp)
    ctx->pc = 0x3e1824u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x3e1828: 0x7bb502b0  lq          $s5, 0x2B0($sp)
    ctx->pc = 0x3e1828u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x3e182c: 0x7bb602a0  lq          $s6, 0x2A0($sp)
    ctx->pc = 0x3e182cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x3e1830: 0x7bb70290  lq          $s7, 0x290($sp)
    ctx->pc = 0x3e1830u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3e1834: 0x7bbe0280  lq          $fp, 0x280($sp)
    ctx->pc = 0x3e1834u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3e1838: 0xdfbf0270  ld          $ra, 0x270($sp)
    ctx->pc = 0x3e1838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3e183c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E183Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E183Cu;
        // 0x3e1840: 0x27bd0310  addiu       $sp, $sp, 0x310 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E183Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1844u;
    // 0x3e1844: 0x0  nop
    ctx->pc = 0x3e1844u;
    // NOP
}
