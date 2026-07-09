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

// Function: FUN_007e1608
// Address: 0x7e1608 - 0x7e1744
void FUN_007e1608_0x7e1608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e1608_0x7e1608");
#endif

    switch (ctx->pc) {
        case 0x7e1648u: goto label_7e1648;
        case 0x7e1670u: goto label_7e1670;
        case 0x7e1680u: goto label_7e1680;
        case 0x7e16dcu: goto label_7e16dc;
        case 0x7e1710u: goto label_7e1710;
        default: break;
    }

    ctx->pc = 0x7e1608u;

    // 0x7e1608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e1608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e160c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e160cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e1610: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e1610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e1614: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7e1614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1618: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e1618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e161c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e161cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1620: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e1620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7e1624: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7e1624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1628: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e1628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e162c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e162cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1630: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7e1630u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7e1634: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7e1634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7e1638: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1638u;
    {
        const bool branch_taken_0x7e1638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1638u;
        // 0x7e163c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1638) {
            ctx->pc = 0x7E1648u;
            goto label_7e1648;
        }
    }
    ctx->pc = 0x7E1640u;
    // 0x7e1640: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7E1640u;
    SET_GPR_U32(ctx, 31, 0x7E1648u);
    ctx->pc = 0x7E1644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1640u;
    // 0x7e1644: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7E1640u, 0x7E1648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1648u;
label_7e1648:
    // 0x7e1648: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x7e1648u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7e164c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e164cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e1650: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7E1650u;
    {
        const bool branch_taken_0x7e1650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1650u;
        // 0x7e1654: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1650) {
            ctx->pc = 0x7E1718u;
            goto label_7e1718;
        }
    }
    ctx->pc = 0x7E1658u;
    // 0x7e1658: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7e1658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7e165c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7e165cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e1660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e1660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1664: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x7e1664u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e1668: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E1668u;
    SET_GPR_U32(ctx, 31, 0x7E1670u);
    ctx->pc = 0x7E166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1668u;
    // 0x7e166c: 0x96450004  lhu         $a1, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E1668u, 0x7E1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1670u;
label_7e1670:
    // 0x7e1670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e1670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1674: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x7e1674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7e1678: 0xc1f8946  jal         func_7E2518
    ctx->pc = 0x7E1678u;
    SET_GPR_U32(ctx, 31, 0x7E1680u);
    ctx->pc = 0x7E167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1678u;
    // 0x7e167c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2518u, 0x7E1678u, 0x7E1680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1680u;
label_7e1680:
    // 0x7e1680: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x7e1680u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7e1684: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7e1684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7e1688: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E1688u;
    {
        const bool branch_taken_0x7e1688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1688u;
        // 0x7e168c: 0x96020004  lhu         $v0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1688) {
            ctx->pc = 0x7E16A8u;
            goto label_7e16a8;
        }
    }
    ctx->pc = 0x7E1690u;
    // 0x7e1690: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7e1690u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x7e1694: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7e1694u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e1698: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x7e1698u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e169c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7e169cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e16a0: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x7e16a0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e16a4: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7e16a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7e16a8:
    // 0x7e16a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7e16a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7e16ac: 0x2470c9d0  addiu       $s0, $v1, -0x3630
    ctx->pc = 0x7e16acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953424));
    // 0x7e16b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7e16b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e16b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e16b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e16b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e16bc: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x7E16BCu;
    {
        const bool branch_taken_0x7e16bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E16BCu;
        // 0x7e16c0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e16bc) {
            ctx->pc = 0x7E1724u;
            goto label_7e1724;
        }
    }
    ctx->pc = 0x7E16C4u;
    // 0x7e16c4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7e16c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e16c8: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E16C8u;
    {
        const bool branch_taken_0x7e16c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e16c8) {
            ctx->pc = 0x7E16CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E16C8u;
            // 0x7e16cc: 0x3c140010  lui         $s4, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E171Cu;
            goto label_7e171c;
        }
    }
    ctx->pc = 0x7E16D0u;
    // 0x7e16d0: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x7e16d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7e16d4: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E16D4u;
    SET_GPR_U32(ctx, 31, 0x7E16DCu);
    ctx->pc = 0x7E16D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E16D4u;
    // 0x7e16d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E16D4u, 0x7E16DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E16DCu;
label_7e16dc:
    // 0x7e16dc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7e16dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e16e0: 0x27861c08  addiu       $a2, $gp, 0x1C08
    ctx->pc = 0x7e16e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 7176));
    // 0x7e16e4: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x7e16e4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7e16e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e16e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7e16ec: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x7e16ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7e16f0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x7e16f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7e16f4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e16f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7e16f8: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x7e16f8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e16fc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x7e16fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e1700: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x7e1700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7e1704: 0xc73018  mult        $a2, $a2, $a3
    ctx->pc = 0x7e1704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7e1708: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E1708u;
    SET_GPR_U32(ctx, 31, 0x7E1710u);
    ctx->pc = 0x7E170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1708u;
    // 0x7e170c: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E1708u, 0x7E1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1710u;
label_7e1710:
    // 0x7e1710: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E1710u;
    {
        const bool branch_taken_0x7e1710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1710u;
        // 0x7e1714: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1710) {
            ctx->pc = 0x7E1724u;
            goto label_7e1724;
        }
    }
    ctx->pc = 0x7E1718u;
label_7e1718:
    // 0x7e1718: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x7e1718u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_7e171c:
    // 0x7e171c: 0x36940004  ori         $s4, $s4, 0x4
    ctx->pc = 0x7e171cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4);
    // 0x7e1720: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7e1720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e1724:
    // 0x7e1724: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e1724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e1728: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e1728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e172c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e172cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e1730: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e1730u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e1734: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e1734u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e1738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e173c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E173Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E173Cu;
        // 0x7e1740: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E173Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1744u;
}
