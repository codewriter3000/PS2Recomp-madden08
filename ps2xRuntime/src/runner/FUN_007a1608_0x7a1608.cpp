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

// Function: FUN_007a1608
// Address: 0x7a1608 - 0x7a1750
void FUN_007a1608_0x7a1608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1608_0x7a1608");
#endif

    switch (ctx->pc) {
        case 0x7a1648u: goto label_7a1648;
        case 0x7a1670u: goto label_7a1670;
        case 0x7a1680u: goto label_7a1680;
        case 0x7a16b8u: goto label_7a16b8;
        case 0x7a16e0u: goto label_7a16e0;
        default: break;
    }

    ctx->pc = 0x7a1608u;

    // 0x7a1608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a1608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7a160c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a160cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1610: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a1610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a1614: 0x24420ae8  addiu       $v0, $v0, 0xAE8
    ctx->pc = 0x7a1614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a1618: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a1618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a161c: 0x24430046  addiu       $v1, $v0, 0x46
    ctx->pc = 0x7a161cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 70));
    // 0x7a1620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a1620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a1624: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x7a1624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a1628: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a1628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a162c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7a162cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1630: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a1630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a1634: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7a1634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a1638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a163c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x7a163cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a1640: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a1640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1644: 0x0  nop
    ctx->pc = 0x7a1644u;
    // NOP
label_7a1648:
    // 0x7a1648: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a1648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a164c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A164Cu;
    {
        const bool branch_taken_0x7a164c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a164c) {
            ctx->pc = 0x7A1650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A164Cu;
            // 0x7a1650: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A165Cu;
            goto label_7a165c;
        }
    }
    ctx->pc = 0x7A1654u;
    // 0x7a1654: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7A1654u;
    {
        const bool branch_taken_0x7a1654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1654u;
        // 0x7a1658: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1654) {
            ctx->pc = 0x7A172Cu;
            goto label_7a172c;
        }
    }
    ctx->pc = 0x7A165Cu;
label_7a165c:
    // 0x7a165c: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x7a165cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7a1660: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A1660u;
    {
        const bool branch_taken_0x7a1660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A1664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1660u;
        // 0x7a1664: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1660) {
            ctx->pc = 0x7A1648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1648;
        }
    }
    ctx->pc = 0x7A1668u;
    // 0x7a1668: 0xc1e94fe  jal         func_7A53F8
    ctx->pc = 0x7A1668u;
    SET_GPR_U32(ctx, 31, 0x7A1670u);
    ctx->pc = 0x7A166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1668u;
    // 0x7a166c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A53F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A53F8u, 0x7A1668u, 0x7A1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1670u;
label_7a1670:
    // 0x7a1670: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a1670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1674: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1678: 0x24420ae8  addiu       $v0, $v0, 0xAE8
    ctx->pc = 0x7a1678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a167c: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x7a167cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_7a1680:
    // 0x7a1680: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7a1680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a1684: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7a1684u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7a1688: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7A1688u;
    {
        const bool branch_taken_0x7a1688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a1688) {
            ctx->pc = 0x7A168Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1688u;
            // 0x7a168c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A16C0u;
            goto label_7a16c0;
        }
    }
    ctx->pc = 0x7A1690u;
    // 0x7a1690: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7a1690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a1694: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x7a1694u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7a1698: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7a1698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a169c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A169Cu;
    {
        const bool branch_taken_0x7a169c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a169c) {
            ctx->pc = 0x7A16A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A169Cu;
            // 0x7a16a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A16C0u;
            goto label_7a16c0;
        }
    }
    ctx->pc = 0x7A16A4u;
    // 0x7a16a4: 0x52900006  beql        $s4, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A16A4u;
    {
        const bool branch_taken_0x7a16a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        if (branch_taken_0x7a16a4) {
            ctx->pc = 0x7A16A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A16A4u;
            // 0x7a16a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A16C0u;
            goto label_7a16c0;
        }
    }
    ctx->pc = 0x7A16ACu;
    // 0x7a16ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a16acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a16b0: 0xc1e87c4  jal         func_7A1F10
    ctx->pc = 0x7A16B0u;
    SET_GPR_U32(ctx, 31, 0x7A16B8u);
    ctx->pc = 0x7A16B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A16B0u;
    // 0x7a16b4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1F10u, 0x7A16B0u, 0x7A16B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A16B8u;
label_7a16b8:
    // 0x7a16b8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7A16B8u;
    {
        const bool branch_taken_0x7a16b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A16B8u;
        // 0x7a16bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a16b8) {
            ctx->pc = 0x7A1730u;
            goto label_7a1730;
        }
    }
    ctx->pc = 0x7A16C0u;
label_7a16c0:
    // 0x7a16c0: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x7a16c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7a16c4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7A16C4u;
    {
        const bool branch_taken_0x7a16c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A16C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A16C4u;
        // 0x7a16c8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a16c4) {
            ctx->pc = 0x7A1680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1680;
        }
    }
    ctx->pc = 0x7A16CCu;
    // 0x7a16cc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a16ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a16d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a16d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a16d4: 0x24450ae8  addiu       $a1, $v0, 0xAE8
    ctx->pc = 0x7a16d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a16d8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7a16d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a16dc: 0x0  nop
    ctx->pc = 0x7a16dcu;
    // NOP
label_7a16e0:
    // 0x7a16e0: 0x8ca30048  lw          $v1, 0x48($a1)
    ctx->pc = 0x7a16e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x7a16e4: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7a16e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a16e8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7a16e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a16ec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7A16ECu;
    {
        const bool branch_taken_0x7a16ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A16ECu;
        // 0x7a16f0: 0x90a40047  lbu         $a0, 0x47($a1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 71)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a16ec) {
            ctx->pc = 0x7A171Cu;
            goto label_7a171c;
        }
    }
    ctx->pc = 0x7A16F4u;
    // 0x7a16f4: 0x5492000a  bnel        $a0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x7A16F4u;
    {
        const bool branch_taken_0x7a16f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        if (branch_taken_0x7a16f4) {
            ctx->pc = 0x7A16F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A16F4u;
            // 0x7a16f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1720u;
            goto label_7a1720;
        }
    }
    ctx->pc = 0x7A16FCu;
    // 0x7a16fc: 0xa0a00046  sb          $zero, 0x46($a1)
    ctx->pc = 0x7a16fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a1700: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7a1700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7a1704: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7a1704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7a1708: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7a1708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a170c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a170cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a1710: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a1710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a1714: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A1714u;
    {
        const bool branch_taken_0x7a1714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1714u;
        // 0x7a1718: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1714) {
            ctx->pc = 0x7A172Cu;
            goto label_7a172c;
        }
    }
    ctx->pc = 0x7A171Cu;
label_7a171c:
    // 0x7a171c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a171cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7a1720:
    // 0x7a1720: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x7a1720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7a1724: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7A1724u;
    {
        const bool branch_taken_0x7a1724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1724u;
        // 0x7a1728: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1724) {
            ctx->pc = 0x7A16E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a16e0;
        }
    }
    ctx->pc = 0x7A172Cu;
label_7a172c:
    // 0x7a172c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a172cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a1730:
    // 0x7a1730: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a1730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a1734: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a1734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a1738: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a1738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a173c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a173cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1740: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a1740u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a1744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a1748: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1748u;
        // 0x7a174c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1750u;
}
