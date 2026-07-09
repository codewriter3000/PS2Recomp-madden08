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

// Function: sub_005C1670
// Address: 0x5c1670 - 0x5c18c8
void sub_005C1670_0x5c1670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1670_0x5c1670");
#endif

    switch (ctx->pc) {
        case 0x5c16d0u: goto label_5c16d0;
        case 0x5c16e8u: goto label_5c16e8;
        case 0x5c172cu: goto label_5c172c;
        case 0x5c1784u: goto label_5c1784;
        case 0x5c1794u: goto label_5c1794;
        case 0x5c17e0u: goto label_5c17e0;
        case 0x5c1848u: goto label_5c1848;
        default: break;
    }

    ctx->pc = 0x5c1670u;

    // 0x5c1670: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5c1670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5c1674: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c1674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c1678: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5c1678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5c167c: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x5c167cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x5c1680: 0x8e735ad0  lw          $s3, 0x5AD0($s3)
    ctx->pc = 0x5c1680u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5c1684: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5c1684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5c1688: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5c1688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5c168c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c168cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1690: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5c1690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5c1694: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c1694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1698: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5c1698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5c169c: 0x26741cfc  addiu       $s4, $s3, 0x1CFC
    ctx->pc = 0x5c169cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 7420));
    // 0x5c16a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5c16a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5c16a4: 0x26751d10  addiu       $s5, $s3, 0x1D10
    ctx->pc = 0x5c16a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 7440));
    // 0x5c16a8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5c16a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5c16ac: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5c16acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c16b0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5c16b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5c16b4: 0x24170018  addiu       $s7, $zero, 0x18
    ctx->pc = 0x5c16b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5c16b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5c16b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5c16bc: 0x245ee3d0  addiu       $fp, $v0, -0x1C30
    ctx->pc = 0x5c16bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c16c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c16c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c16c4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x5c16c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x5c16c8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5c16c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c16cc: 0x0  nop
    ctx->pc = 0x5c16ccu;
    // NOP
label_5c16d0:
    // 0x5c16d0: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x5c16d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x5c16d4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5c16d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c16d8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5C16D8u;
    {
        const bool branch_taken_0x5c16d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c16d8) {
            ctx->pc = 0x5C1760u;
            goto label_5c1760;
        }
    }
    ctx->pc = 0x5C16E0u;
    // 0x5c16e0: 0xc1703a6  jal         func_5C0E98
    ctx->pc = 0x5C16E0u;
    SET_GPR_U32(ctx, 31, 0x5C16E8u);
    ctx->pc = 0x5C16E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C16E0u;
    // 0x5c16e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0E98u, 0x5C16E0u, 0x5C16E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C16E8u;
label_5c16e8:
    // 0x5c16e8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5c16e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5c16ec: 0x2463e538  addiu       $v1, $v1, -0x1AC8
    ctx->pc = 0x5c16ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960440));
    // 0x5c16f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c16f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c16f4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5c16f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c16f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5c16f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5c16fc: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5c16fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c1700: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5C1700u;
    {
        const bool branch_taken_0x5c1700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c1700) {
            ctx->pc = 0x5C1760u;
            goto label_5c1760;
        }
    }
    ctx->pc = 0x5C1708u;
    // 0x5c1708: 0x8e621d10  lw          $v0, 0x1D10($s3)
    ctx->pc = 0x5c1708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7440)));
    // 0x5c170c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c170cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1710: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C1710u;
    {
        const bool branch_taken_0x5c1710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5C1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1710u;
        // 0x5c1714: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1710) {
            ctx->pc = 0x5C1728u;
            goto label_5c1728;
        }
    }
    ctx->pc = 0x5C1718u;
    // 0x5c1718: 0x8e621cfc  lw          $v0, 0x1CFC($s3)
    ctx->pc = 0x5c1718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7420)));
    // 0x5c171c: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C171Cu;
    {
        const bool branch_taken_0x5c171c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5c171c) {
            ctx->pc = 0x5C1720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C171Cu;
            // 0x5c1720: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1760u;
            goto label_5c1760;
        }
    }
    ctx->pc = 0x5C1724u;
    // 0x5c1724: 0x0  nop
    ctx->pc = 0x5c1724u;
    // NOP
label_5c1728:
    // 0x5c1728: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x5c1728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5c172c:
    // 0x5c172c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5c172cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1730: 0x2ca3001e  sltiu       $v1, $a1, 0x1E
    ctx->pc = 0x5c1730u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x5c1734: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5C1734u;
    {
        const bool branch_taken_0x5c1734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1734u;
        // 0x5c1738: 0xb72018  mult        $a0, $a1, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1734) {
            ctx->pc = 0x5C1760u;
            goto label_5c1760;
        }
    }
    ctx->pc = 0x5C173Cu;
    // 0x5c173c: 0x2a41021  addu        $v0, $s5, $a0
    ctx->pc = 0x5c173cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x5c1740: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c1740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1744: 0x1470fff9  bne         $v1, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5C1744u;
    {
        const bool branch_taken_0x5c1744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x5C1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1744u;
        // 0x5c1748: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1744) {
            ctx->pc = 0x5C172Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c172c;
        }
    }
    ctx->pc = 0x5C174Cu;
    // 0x5c174c: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x5c174cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x5c1750: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c1750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1754: 0x1076fff5  beq         $v1, $s6, . + 4 + (-0xB << 2)
    ctx->pc = 0x5C1754u;
    {
        const bool branch_taken_0x5c1754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x5C1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1754u;
        // 0x5c1758: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1754) {
            ctx->pc = 0x5C172Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c172c;
        }
    }
    ctx->pc = 0x5C175Cu;
    // 0x5c175c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x5c175cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5c1760:
    // 0x5c1760: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C1760u;
    {
        const bool branch_taken_0x5c1760 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1760u;
        // 0x5c1764: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1760) {
            ctx->pc = 0x5C17B4u;
            goto label_5c17b4;
        }
    }
    ctx->pc = 0x5C1768u;
    // 0x5c1768: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c1768u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c176c: 0x2e43001d  sltiu       $v1, $s2, 0x1D
    ctx->pc = 0x5c176cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x5c1770: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x5C1770u;
    {
        const bool branch_taken_0x5c1770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1770u;
        // 0x5c1774: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1770) {
            ctx->pc = 0x5C16D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c16d0;
        }
    }
    ctx->pc = 0x5C1778u;
    // 0x5c1778: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5c1778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c177c: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5C177Cu;
    SET_GPR_U32(ctx, 31, 0x5C1784u);
    ctx->pc = 0x5C1780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C177Cu;
    // 0x5c1780: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5C177Cu, 0x5C1784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1784u;
label_5c1784:
    // 0x5c1784: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C1784u;
    {
        const bool branch_taken_0x5c1784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1784u;
        // 0x5c1788: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1784) {
            ctx->pc = 0x5C17A0u;
            goto label_5c17a0;
        }
    }
    ctx->pc = 0x5C178Cu;
    // 0x5c178c: 0xc12a468  jal         func_4A91A0
    ctx->pc = 0x5C178Cu;
    SET_GPR_U32(ctx, 31, 0x5C1794u);
    ctx->pc = 0x4A91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A91A0u, 0x5C178Cu, 0x5C1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1794u;
label_5c1794:
    // 0x5c1794: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5c1794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5c1798: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C1798u;
    {
        const bool branch_taken_0x5c1798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1798u;
        // 0x5c179c: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1798) {
            ctx->pc = 0x5C17C0u;
            goto label_5c17c0;
        }
    }
    ctx->pc = 0x5C17A0u;
label_5c17a0:
    // 0x5c17a0: 0x8c71e3d0  lw          $s1, -0x1C30($v1)
    ctx->pc = 0x5c17a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960080)));
    // 0x5c17a4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C17A4u;
    {
        const bool branch_taken_0x5c17a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C17A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C17A4u;
        // 0x5c17a8: 0x2462e3d0  addiu       $v0, $v1, -0x1C30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c17a4) {
            ctx->pc = 0x5C17C8u;
            goto label_5c17c8;
        }
    }
    ctx->pc = 0x5C17ACu;
    // 0x5c17ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C17ACu;
    {
        const bool branch_taken_0x5c17ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C17ACu;
        // 0x5c17b0: 0x8c510074  lw          $s1, 0x74($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c17ac) {
            ctx->pc = 0x5C17C0u;
            goto label_5c17c0;
        }
    }
    ctx->pc = 0x5C17B4u;
label_5c17b4:
    // 0x5c17b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5c17b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c17b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c17b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c17bc: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x5c17bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_5c17c0:
    // 0x5c17c0: 0x12200034  beqz        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x5C17C0u;
    {
        const bool branch_taken_0x5c17c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C17C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C17C0u;
        // 0x5c17c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c17c0) {
            ctx->pc = 0x5C1894u;
            goto label_5c1894;
        }
    }
    ctx->pc = 0x5C17C8u;
label_5c17c8:
    // 0x5c17c8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c17c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c17cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c17ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c17d0: 0x2447e3d0  addiu       $a3, $v0, -0x1C30
    ctx->pc = 0x5c17d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c17d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c17d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c17d8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5c17d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c17dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5c17dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_5c17e0:
    // 0x5c17e0: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x5c17e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5c17e4: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x5c17e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5c17e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5c17e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c17ec: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x5c17ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x5c17f0: 0x102300a  movz        $a2, $t0, $v0
    ctx->pc = 0x5c17f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
    // 0x5c17f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C17F4u;
    {
        const bool branch_taken_0x5c17f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C17F4u;
        // 0x5c17f8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c17f4) {
            ctx->pc = 0x5C1808u;
            goto label_5c1808;
        }
    }
    ctx->pc = 0x5C17FCu;
    // 0x5c17fc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x5c17fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5c1800: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c1800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1804: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x5c1804u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_5c1808:
    // 0x5c1808: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x5c1808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c180c: 0x2c82001c  sltiu       $v0, $a0, 0x1C
    ctx->pc = 0x5c180cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x5c1810: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5C1810u;
    {
        const bool branch_taken_0x5c1810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1810u;
        // 0x5c1814: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1810) {
            ctx->pc = 0x5C17E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c17e0;
        }
    }
    ctx->pc = 0x5C1818u;
    // 0x5c1818: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C1818u;
    {
        const bool branch_taken_0x5c1818 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1818u;
        // 0x5c181c: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1818) {
            ctx->pc = 0x5C1828u;
            goto label_5c1828;
        }
    }
    ctx->pc = 0x5C1820u;
    // 0x5c1820: 0x2462e3d0  addiu       $v0, $v1, -0x1C30
    ctx->pc = 0x5c1820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
    // 0x5c1824: 0xac400070  sw          $zero, 0x70($v0)
    ctx->pc = 0x5c1824u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 0));
label_5c1828:
    // 0x5c1828: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C1828u;
    {
        const bool branch_taken_0x5c1828 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1828u;
        // 0x5c182c: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1828) {
            ctx->pc = 0x5C1890u;
            goto label_5c1890;
        }
    }
    ctx->pc = 0x5C1830u;
    // 0x5c1830: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c1830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1834: 0x2447e444  addiu       $a3, $v0, -0x1BBC
    ctx->pc = 0x5c1834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960196));
    // 0x5c1838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c1838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c183c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5c183cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c1840: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5c1840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5c1844: 0x0  nop
    ctx->pc = 0x5c1844u;
    // NOP
label_5c1848:
    // 0x5c1848: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x5c1848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5c184c: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x5c184cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5c1850: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5c1850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c1854: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x5c1854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x5c1858: 0x102300a  movz        $a2, $t0, $v0
    ctx->pc = 0x5c1858u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
    // 0x5c185c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C185Cu;
    {
        const bool branch_taken_0x5c185c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C185Cu;
        // 0x5c1860: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c185c) {
            ctx->pc = 0x5C1870u;
            goto label_5c1870;
        }
    }
    ctx->pc = 0x5C1864u;
    // 0x5c1864: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x5c1864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5c1868: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c1868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c186c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x5c186cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_5c1870:
    // 0x5c1870: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x5c1870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c1874: 0x2c82001c  sltiu       $v0, $a0, 0x1C
    ctx->pc = 0x5c1874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x5c1878: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5C1878u;
    {
        const bool branch_taken_0x5c1878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1878u;
        // 0x5c187c: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1878) {
            ctx->pc = 0x5C1848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1848;
        }
    }
    ctx->pc = 0x5C1880u;
    // 0x5c1880: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C1880u;
    {
        const bool branch_taken_0x5c1880 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1880u;
        // 0x5c1884: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1880) {
            ctx->pc = 0x5C1890u;
            goto label_5c1890;
        }
    }
    ctx->pc = 0x5C1888u;
    // 0x5c1888: 0x2462e3d0  addiu       $v0, $v1, -0x1C30
    ctx->pc = 0x5c1888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
    // 0x5c188c: 0xac4000e4  sw          $zero, 0xE4($v0)
    ctx->pc = 0x5c188cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 228), GPR_U32(ctx, 0));
label_5c1890:
    // 0x5c1890: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5c1890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5c1894:
    // 0x5c1894: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5c1894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c1898: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5c1898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c189c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5c189cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c18a0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5c18a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c18a4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5c18a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c18a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5c18a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c18ac: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5c18acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c18b0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5c18b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c18b4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5c18b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c18b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c18b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c18bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C18BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C18C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C18BCu;
        // 0x5c18c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C18BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C18C4u;
    // 0x5c18c4: 0x0  nop
    ctx->pc = 0x5c18c4u;
    // NOP
}
