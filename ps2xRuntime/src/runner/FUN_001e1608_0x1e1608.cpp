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

// Function: FUN_001e1608
// Address: 0x1e1608 - 0x1e17d8
void FUN_001e1608_0x1e1608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e1608_0x1e1608");
#endif

    switch (ctx->pc) {
        case 0x1e1638u: goto label_1e1638;
        case 0x1e1650u: goto label_1e1650;
        case 0x1e1668u: goto label_1e1668;
        case 0x1e1680u: goto label_1e1680;
        case 0x1e1694u: goto label_1e1694;
        case 0x1e16d0u: goto label_1e16d0;
        case 0x1e16e8u: goto label_1e16e8;
        case 0x1e16f8u: goto label_1e16f8;
        case 0x1e171cu: goto label_1e171c;
        case 0x1e176cu: goto label_1e176c;
        case 0x1e1784u: goto label_1e1784;
        case 0x1e17a4u: goto label_1e17a4;
        case 0x1e17b8u: goto label_1e17b8;
        default: break;
    }

    ctx->pc = 0x1e1608u;

    // 0x1e1608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e1608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e160c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e160cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e1610: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1e1610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1e1614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1618: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1e1618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1e161c: 0x24a59fc0  addiu       $a1, $a1, -0x6040
    ctx->pc = 0x1e161cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    // 0x1e1620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e1620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e1624: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e1624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1628: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e1628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e162c: 0x240701ff  addiu       $a3, $zero, 0x1FF
    ctx->pc = 0x1e162cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e1630: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1630u;
    SET_GPR_U32(ctx, 31, 0x1E1638u);
    ctx->pc = 0x1E1634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1630u;
    // 0x1e1634: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1630u, 0x1E1638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1638u;
label_1e1638:
    // 0x1e1638: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e163c: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E163Cu;
    {
        const bool branch_taken_0x1e163c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E163Cu;
        // 0x1e1640: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e163c) {
            ctx->pc = 0x1E1698u;
            goto label_1e1698;
        }
    }
    ctx->pc = 0x1E1644u;
    // 0x1e1644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1648u;
    SET_GPR_U32(ctx, 31, 0x1E1650u);
    ctx->pc = 0x1E164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1648u;
    // 0x1e164c: 0x24a59ea8  addiu       $a1, $a1, -0x6158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1648u, 0x1E1650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1650u;
label_1e1650:
    // 0x1e1650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1654: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1654u;
    {
        const bool branch_taken_0x1e1654 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1654u;
        // 0x1e1658: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1654) {
            ctx->pc = 0x1E1698u;
            goto label_1e1698;
        }
    }
    ctx->pc = 0x1E165Cu;
    // 0x1e165c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e165cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1660u;
    SET_GPR_U32(ctx, 31, 0x1E1668u);
    ctx->pc = 0x1E1664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1660u;
    // 0x1e1664: 0x24a59ec0  addiu       $a1, $a1, -0x6140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1660u, 0x1E1668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1668u;
label_1e1668:
    // 0x1e1668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e166c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E166Cu;
    {
        const bool branch_taken_0x1e166c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E166Cu;
        // 0x1e1670: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e166c) {
            ctx->pc = 0x1E1698u;
            goto label_1e1698;
        }
    }
    ctx->pc = 0x1E1674u;
    // 0x1e1674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1678: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1678u;
    SET_GPR_U32(ctx, 31, 0x1E1680u);
    ctx->pc = 0x1E167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1678u;
    // 0x1e167c: 0x24a59ed8  addiu       $a1, $a1, -0x6128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1678u, 0x1E1680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1680u;
label_1e1680:
    // 0x1e1680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1684: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1684u;
    {
        const bool branch_taken_0x1e1684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1684) {
            ctx->pc = 0x1E1698u;
            goto label_1e1698;
        }
    }
    ctx->pc = 0x1E168Cu;
    // 0x1e168c: 0xc077a10  jal         func_1DE840
    ctx->pc = 0x1E168Cu;
    SET_GPR_U32(ctx, 31, 0x1E1694u);
    ctx->pc = 0x1DE840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE840u, 0x1E168Cu, 0x1E1694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1694u;
label_1e1694:
    // 0x1e1694: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1698:
    // 0x1e1698: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e1698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1e169c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e169cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e16a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e16a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e16a4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1e16a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e16a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e16a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e16ac: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E16ACu;
    {
        const bool branch_taken_0x1e16ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E16B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16ACu;
        // 0x1e16b0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16ac) {
            ctx->pc = 0x1E1728u;
            goto label_1e1728;
        }
    }
    ctx->pc = 0x1E16B4u;
    // 0x1e16b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e16b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e16b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e16b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e16bc: 0x24a507d0  addiu       $a1, $a1, 0x7D0
    ctx->pc = 0x1e16bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2000));
    // 0x1e16c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e16c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e16c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e16c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e16c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E16C8u;
    SET_GPR_U32(ctx, 31, 0x1E16D0u);
    ctx->pc = 0x1E16CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E16C8u;
    // 0x1e16cc: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E16C8u, 0x1E16D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E16D0u;
label_1e16d0:
    // 0x1e16d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e16d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e16d4: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E16D4u;
    {
        const bool branch_taken_0x1e16d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E16D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16D4u;
        // 0x1e16d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16d4) {
            ctx->pc = 0x1E1728u;
            goto label_1e1728;
        }
    }
    ctx->pc = 0x1E16DCu;
    // 0x1e16dc: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x1e16dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x1e16e0: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1e16e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1e16e4: 0x0  nop
    ctx->pc = 0x1e16e4u;
    // NOP
label_1e16e8:
    // 0x1e16e8: 0x26457330  addiu       $a1, $s2, 0x7330
    ctx->pc = 0x1e16e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29488));
    // 0x1e16ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e16ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e16f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E16F0u;
    SET_GPR_U32(ctx, 31, 0x1E16F8u);
    ctx->pc = 0x1E16F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E16F0u;
    // 0x1e16f4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E16F0u, 0x1E16F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E16F8u;
label_1e16f8:
    // 0x1e16f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e16f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e16fc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E16FCu;
    {
        const bool branch_taken_0x1e16fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16FCu;
        // 0x1e1700: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16fc) {
            ctx->pc = 0x1E1728u;
            goto label_1e1728;
        }
    }
    ctx->pc = 0x1E1704u;
    // 0x1e1704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1708: 0x2625a000  addiu       $a1, $s1, -0x6000
    ctx->pc = 0x1e1708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942720));
    // 0x1e170c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e170cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1710: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x1e1710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e1714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1714u;
    SET_GPR_U32(ctx, 31, 0x1E171Cu);
    ctx->pc = 0x1E1718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1714u;
    // 0x1e1718: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1714u, 0x1E171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E171Cu;
label_1e171c:
    // 0x1e171c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e171cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1720: 0x1200fff1  beqz        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E1720u;
    {
        const bool branch_taken_0x1e1720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1720u;
        // 0x1e1724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1720) {
            ctx->pc = 0x1E16E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e16e8;
        }
    }
    ctx->pc = 0x1E1728u;
label_1e1728:
    // 0x1e1728: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1728u;
    {
        const bool branch_taken_0x1e1728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1728u;
        // 0x1e172c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1728) {
            ctx->pc = 0x1E174Cu;
            goto label_1e174c;
        }
    }
    ctx->pc = 0x1E1730u;
    // 0x1e1730: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e1730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e1734: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1734u;
    {
        const bool branch_taken_0x1e1734 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1734u;
        // 0x1e1738: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1734) {
            ctx->pc = 0x1E174Cu;
            goto label_1e174c;
        }
    }
    ctx->pc = 0x1E173Cu;
    // 0x1e173c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E173Cu;
    {
        const bool branch_taken_0x1e173c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E173Cu;
        // 0x1e1740: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e173c) {
            ctx->pc = 0x1E174Cu;
            goto label_1e174c;
        }
    }
    ctx->pc = 0x1E1744u;
    // 0x1e1744: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1744u;
    {
        const bool branch_taken_0x1e1744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1744u;
        // 0x1e1748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1744) {
            ctx->pc = 0x1E1754u;
            goto label_1e1754;
        }
    }
    ctx->pc = 0x1E174Cu;
label_1e174c:
    // 0x1e174c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e174cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e1750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e1754:
    // 0x1e1754: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1754u;
    {
        const bool branch_taken_0x1e1754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1754u;
        // 0x1e1758: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1754) {
            ctx->pc = 0x1E1774u;
            goto label_1e1774;
        }
    }
    ctx->pc = 0x1E175Cu;
    // 0x1e175c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E175Cu;
    {
        const bool branch_taken_0x1e175c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E175Cu;
        // 0x1e1760: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e175c) {
            ctx->pc = 0x1E1784u;
            goto label_1e1784;
        }
    }
    ctx->pc = 0x1E1764u;
    // 0x1e1764: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E1764u;
    SET_GPR_U32(ctx, 31, 0x1E176Cu);
    ctx->pc = 0x1E1768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1764u;
    // 0x1e1768: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E1764u, 0x1E176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E176Cu;
label_1e176c:
    // 0x1e176c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E176Cu;
    {
        const bool branch_taken_0x1e176c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E176Cu;
        // 0x1e1770: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e176c) {
            ctx->pc = 0x1E1784u;
            goto label_1e1784;
        }
    }
    ctx->pc = 0x1E1774u;
label_1e1774:
    // 0x1e1774: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1774u;
    {
        const bool branch_taken_0x1e1774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1774) {
            ctx->pc = 0x1E1784u;
            goto label_1e1784;
        }
    }
    ctx->pc = 0x1E177Cu;
    // 0x1e177c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E177Cu;
    SET_GPR_U32(ctx, 31, 0x1E1784u);
    ctx->pc = 0x1E1780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E177Cu;
    // 0x1e1780: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E177Cu, 0x1E1784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1784u;
label_1e1784:
    // 0x1e1784: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E1784u;
    {
        const bool branch_taken_0x1e1784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1784u;
        // 0x1e1788: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1784) {
            ctx->pc = 0x1E17C0u;
            goto label_1e17c0;
        }
    }
    ctx->pc = 0x1E178Cu;
    // 0x1e178c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e178cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e1790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1794: 0x24a5a050  addiu       $a1, $a1, -0x5FB0
    ctx->pc = 0x1e1794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942800));
    // 0x1e1798: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e1798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e179c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E179Cu;
    SET_GPR_U32(ctx, 31, 0x1E17A4u);
    ctx->pc = 0x1E17A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E179Cu;
    // 0x1e17a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E179Cu, 0x1E17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17A4u;
label_1e17a4:
    // 0x1e17a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e17a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17a8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E17A8u;
    {
        const bool branch_taken_0x1e17a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17A8u;
        // 0x1e17ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e17a8) {
            ctx->pc = 0x1E17C0u;
            goto label_1e17c0;
        }
    }
    ctx->pc = 0x1E17B0u;
    // 0x1e17b0: 0xc07834e  jal         func_1E0D38
    ctx->pc = 0x1E17B0u;
    SET_GPR_U32(ctx, 31, 0x1E17B8u);
    ctx->pc = 0x1E0D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0D38u, 0x1E17B0u, 0x1E17B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17B8u;
label_1e17b8:
    // 0x1e17b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e17b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e17bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e17c0:
    // 0x1e17c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1e17c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e17c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1e17c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e17c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e17c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e17cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e17ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e17d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E17D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E17D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17D0u;
        // 0x1e17d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E17D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E17D8u;
}
