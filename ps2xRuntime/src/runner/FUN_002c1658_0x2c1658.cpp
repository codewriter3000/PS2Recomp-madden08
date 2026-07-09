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

// Function: FUN_002c1658
// Address: 0x2c1658 - 0x2c172c
void FUN_002c1658_0x2c1658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1658_0x2c1658");
#endif

    switch (ctx->pc) {
        case 0x2c1670u: goto label_2c1670;
        case 0x2c1678u: goto label_2c1678;
        case 0x2c1680u: goto label_2c1680;
        case 0x2c16b8u: goto label_2c16b8;
        case 0x2c1700u: goto label_2c1700;
        case 0x2c1710u: goto label_2c1710;
        case 0x2c1718u: goto label_2c1718;
        default: break;
    }

    ctx->pc = 0x2c1658u;

    // 0x2c1658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c1658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c165c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c165cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c1660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c1660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c1664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1668: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C1668u;
    SET_GPR_U32(ctx, 31, 0x2C1670u);
    ctx->pc = 0x2C166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1668u;
    // 0x2c166c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C1668u, 0x2C1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1670u;
label_2c1670:
    // 0x2c1670: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C1670u;
    SET_GPR_U32(ctx, 31, 0x2C1678u);
    ctx->pc = 0x2C1674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1670u;
    // 0x2c1674: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C1670u, 0x2C1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1678u;
label_2c1678:
    // 0x2c1678: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1678u;
    SET_GPR_U32(ctx, 31, 0x2C1680u);
    ctx->pc = 0x2C167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1678u;
    // 0x2c167c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1678u, 0x2C1680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1680u;
label_2c1680:
    // 0x2c1680: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1680u;
    {
        const bool branch_taken_0x2c1680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1680u;
        // 0x2c1684: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1680) {
            ctx->pc = 0x2C169Cu;
            goto label_2c169c;
        }
    }
    ctx->pc = 0x2C1688u;
    // 0x2c1688: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c1688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c168c: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c168cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1690: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c1694: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c1694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1698: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c169c:
    // 0x2c169c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C169Cu;
    {
        const bool branch_taken_0x2c169c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C169Cu;
        // 0x2c16a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c169c) {
            ctx->pc = 0x2C1710u;
            goto label_2c1710;
        }
    }
    ctx->pc = 0x2C16A4u;
    // 0x2c16a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c16a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c16a8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2c16a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c16ac: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x2c16acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2c16b0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2c16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2c16b4: 0x0  nop
    ctx->pc = 0x2c16b4u;
    // NOP
label_2c16b8:
    // 0x2c16b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2c16b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c16bc: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2c16bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2c16c0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c16c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c16c4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C16C4u;
    {
        const bool branch_taken_0x2c16c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16C4u;
        // 0x2c16c8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16c4) {
            ctx->pc = 0x2C16D8u;
            goto label_2c16d8;
        }
    }
    ctx->pc = 0x2C16CCu;
    // 0x2c16cc: 0x2c82001a  sltiu       $v0, $a0, 0x1A
    ctx->pc = 0x2c16ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c16d0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C16D0u;
    {
        const bool branch_taken_0x2c16d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16D0u;
        // 0x2c16d4: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16d0) {
            ctx->pc = 0x2C16B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c16b8;
        }
    }
    ctx->pc = 0x2C16D8u;
label_2c16d8:
    // 0x2c16d8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C16D8u;
    {
        const bool branch_taken_0x2c16d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16D8u;
        // 0x2c16dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16d8) {
            ctx->pc = 0x2C16ECu;
            goto label_2c16ec;
        }
    }
    ctx->pc = 0x2C16E0u;
    // 0x2c16e0: 0x8cc2020c  lw          $v0, 0x20C($a2)
    ctx->pc = 0x2c16e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 524)));
    // 0x2c16e4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2c16e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2c16e8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2c16e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c16ec:
    // 0x2c16ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C16ECu;
    {
        const bool branch_taken_0x2c16ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c16ec) {
            ctx->pc = 0x2C1708u;
            goto label_2c1708;
        }
    }
    ctx->pc = 0x2C16F4u;
    // 0x2c16f4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2c16f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c16f8: 0xc160ed0  jal         func_583B40
    ctx->pc = 0x2C16F8u;
    SET_GPR_U32(ctx, 31, 0x2C1700u);
    ctx->pc = 0x2C16FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C16F8u;
    // 0x2c16fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583B40u, 0x2C16F8u, 0x2C1700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1700u;
label_2c1700:
    // 0x2c1700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1700u;
    {
        const bool branch_taken_0x2c1700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1700) {
            ctx->pc = 0x2C1710u;
            goto label_2c1710;
        }
    }
    ctx->pc = 0x2C1708u;
label_2c1708:
    // 0x2c1708: 0xc0b025a  jal         func_2C0968
    ctx->pc = 0x2C1708u;
    SET_GPR_U32(ctx, 31, 0x2C1710u);
    ctx->pc = 0x2C170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1708u;
    // 0x2c170c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0968u, 0x2C1708u, 0x2C1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1710u;
label_2c1710:
    // 0x2c1710: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1710u;
    SET_GPR_U32(ctx, 31, 0x2C1718u);
    ctx->pc = 0x2C1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1710u;
    // 0x2c1714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1710u, 0x2C1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1718u;
label_2c1718:
    // 0x2c1718: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c1718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c171c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c171cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1724: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1724u;
        // 0x2c1728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C172Cu;
}
