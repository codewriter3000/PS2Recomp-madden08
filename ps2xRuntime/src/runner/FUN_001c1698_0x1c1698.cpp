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

// Function: FUN_001c1698
// Address: 0x1c1698 - 0x1c1810
void FUN_001c1698_0x1c1698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1698_0x1c1698");
#endif

    switch (ctx->pc) {
        case 0x1c16f0u: goto label_1c16f0;
        case 0x1c171cu: goto label_1c171c;
        case 0x1c1728u: goto label_1c1728;
        case 0x1c1770u: goto label_1c1770;
        case 0x1c1794u: goto label_1c1794;
        case 0x1c17c0u: goto label_1c17c0;
        default: break;
    }

    ctx->pc = 0x1c1698u;

    // 0x1c1698: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1c1698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1c169c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1c169cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c16a0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1c16a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1c16a4: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1c16a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1c16a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c16a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16ac: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1c16acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16b0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1c16b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1c16b4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1c16b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1c16b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c16b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16bc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1c16bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1c16c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c16c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16c4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1c16c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1c16c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c16c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16cc: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1c16ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1c16d0: 0x241400c8  addiu       $s4, $zero, 0xC8
    ctx->pc = 0x1c16d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1c16d4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1c16d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1c16d8: 0x24157fff  addiu       $s5, $zero, 0x7FFF
    ctx->pc = 0x1c16d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c16dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c16dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c16e0: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1c16e0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1c16e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c16e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1c16e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1C16E8u;
    SET_GPR_U32(ctx, 31, 0x1C16F0u);
    ctx->pc = 0x1C16ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16E8u;
    // 0x1c16ec: 0x3c170012  lui         $s7, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1C16E8u, 0x1C16F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C16F0u;
label_1c16f0:
    // 0x1c16f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c16f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c16f4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1c16f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c16f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c16f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c16fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c16fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1700: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c1700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c1704: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1c1704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1708: 0xafb50044  sw          $s5, 0x44($sp)
    ctx->pc = 0x1c1708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 21));
    // 0x1c170c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1c170cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1710: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x1c1710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    // 0x1c1714: 0xc0709da  jal         func_1C2768
    ctx->pc = 0x1C1714u;
    SET_GPR_U32(ctx, 31, 0x1C171Cu);
    ctx->pc = 0x1C1718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1714u;
    // 0x1c1718: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2768u, 0x1C1714u, 0x1C171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C171Cu;
label_1c171c:
    // 0x1c171c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1c171cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1c1720: 0x244239c0  addiu       $v0, $v0, 0x39C0
    ctx->pc = 0x1c1720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x1c1724: 0x24520005  addiu       $s2, $v0, 0x5
    ctx->pc = 0x1c1724u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
label_1c1728:
    // 0x1c1728: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x1c1728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c172c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1c172cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c1730: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c1730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c1734: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C1734u;
    {
        const bool branch_taken_0x1c1734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1734u;
        // 0x1c1738: 0x8f87d798  lw          $a3, -0x2868($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1734) {
            ctx->pc = 0x1C17C4u;
            goto label_1c17c4;
        }
    }
    ctx->pc = 0x1C173Cu;
    // 0x1c173c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c173cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c1740: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c1740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c1744: 0x10e2000b  beq         $a3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C1744u;
    {
        const bool branch_taken_0x1c1744 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1744u;
        // 0x1c1748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1744) {
            ctx->pc = 0x1C1774u;
            goto label_1c1774;
        }
    }
    ctx->pc = 0x1C174Cu;
    // 0x1c174c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c174cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c1750: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c1750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c1754: 0x26e50ea0  addiu       $a1, $s7, 0xEA0
    ctx->pc = 0x1c1754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 3744));
    // 0x1c1758: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c1758u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c175c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c175cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1760: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1c1760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1c1764: 0x240803f9  addiu       $t0, $zero, 0x3F9
    ctx->pc = 0x1c1764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x1c1768: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1768u;
    SET_GPR_U32(ctx, 31, 0x1C1770u);
    ctx->pc = 0x1C176Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1768u;
    // 0x1c176c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1768u, 0x1C1770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1770u;
label_1c1770:
    // 0x1c1770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1774:
    // 0x1c1774: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C1774u;
    {
        const bool branch_taken_0x1c1774 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1774u;
        // 0x1c1778: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1774) {
            ctx->pc = 0x1C17ACu;
            goto label_1c17ac;
        }
    }
    ctx->pc = 0x1C177Cu;
    // 0x1c177c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c177cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1780: 0x26c50f00  addiu       $a1, $s6, 0xF00
    ctx->pc = 0x1c1780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 3840));
    // 0x1c1784: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1788: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1c1788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c178c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C178Cu;
    SET_GPR_U32(ctx, 31, 0x1C1794u);
    ctx->pc = 0x1C1790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C178Cu;
    // 0x1c1790: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C178Cu, 0x1C1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1794u;
label_1c1794:
    // 0x1c1794: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1c1794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c1798: 0x74102b  sltu        $v0, $v1, $s4
    ctx->pc = 0x1c1798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1c179c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C179Cu;
    {
        const bool branch_taken_0x1c179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C179Cu;
        // 0x1c17a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c179c) {
            ctx->pc = 0x1C17B0u;
            goto label_1c17b0;
        }
    }
    ctx->pc = 0x1C17A4u;
    // 0x1c17a4: 0x8fb50044  lw          $s5, 0x44($sp)
    ctx->pc = 0x1c17a4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1c17a8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x1c17a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c17ac:
    // 0x1c17ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c17acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c17b0:
    // 0x1c17b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C17B0u;
    {
        const bool branch_taken_0x1c17b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C17B0u;
        // 0x1c17b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c17b0) {
            ctx->pc = 0x1C17C4u;
            goto label_1c17c4;
        }
    }
    ctx->pc = 0x1C17B8u;
    // 0x1c17b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C17B8u;
    SET_GPR_U32(ctx, 31, 0x1C17C0u);
    ctx->pc = 0x1C17BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17B8u;
    // 0x1c17bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C17B8u, 0x1C17C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17C0u;
label_1c17c0:
    // 0x1c17c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c17c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c17c4:
    // 0x1c17c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c17c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c17c8: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1c17c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1c17cc: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x1c17ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c17d0: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1C17D0u;
    {
        const bool branch_taken_0x1c17d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C17D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C17D0u;
        // 0x1c17d4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c17d0) {
            ctx->pc = 0x1C1728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1728;
        }
    }
    ctx->pc = 0x1C17D8u;
    // 0x1c17d8: 0xafd50000  sw          $s5, 0x0($fp)
    ctx->pc = 0x1c17d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 21));
    // 0x1c17dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c17dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17e0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1c17e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c17e4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1c17e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c17e8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1c17e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c17ec: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1c17ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c17f0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1c17f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c17f4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1c17f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c17f8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1c17f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c17fc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c17fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c1800: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1c1800u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1804: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c1804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1808: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1808u;
        // 0x1c180c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1810u;
}
