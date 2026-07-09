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

// Function: FUN_007d1658
// Address: 0x7d1658 - 0x7d1730
void FUN_007d1658_0x7d1658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d1658_0x7d1658");
#endif

    switch (ctx->pc) {
        case 0x7d168cu: goto label_7d168c;
        case 0x7d1694u: goto label_7d1694;
        case 0x7d16a4u: goto label_7d16a4;
        case 0x7d16b8u: goto label_7d16b8;
        case 0x7d16d4u: goto label_7d16d4;
        case 0x7d16f0u: goto label_7d16f0;
        case 0x7d16fcu: goto label_7d16fc;
        case 0x7d1714u: goto label_7d1714;
        default: break;
    }

    ctx->pc = 0x7d1658u;

    // 0x7d1658: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d1658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d165c: 0x93821df0  lbu         $v0, 0x1DF0($gp)
    ctx->pc = 0x7d165cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7664)));
    // 0x7d1660: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d1660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d1664: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d1664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d1668: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d1668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d166c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7d166cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7d1670: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7D1670u;
    {
        const bool branch_taken_0x7d1670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1670u;
        // 0x7d1674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1670) {
            ctx->pc = 0x7D1704u;
            goto label_7d1704;
        }
    }
    ctx->pc = 0x7D1678u;
    // 0x7d1678: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d1678u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d167c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x7d167cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1680: 0x26108cc0  addiu       $s0, $s0, -0x7340
    ctx->pc = 0x7d1680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937792));
    // 0x7d1684: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7D1684u;
    SET_GPR_U32(ctx, 31, 0x7D168Cu);
    ctx->pc = 0x7D1688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1684u;
    // 0x7d1688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7D1684u, 0x7D168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D168Cu;
label_7d168c:
    // 0x7d168c: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D168Cu;
    SET_GPR_U32(ctx, 31, 0x7D1694u);
    ctx->pc = 0x7D1690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D168Cu;
    // 0x7d1690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D168Cu, 0x7D1694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1694u;
label_7d1694:
    // 0x7d1694: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d1694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d1698: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7d1698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7d169c: 0xc1f4536  jal         func_7D14D8
    ctx->pc = 0x7D169Cu;
    SET_GPR_U32(ctx, 31, 0x7D16A4u);
    ctx->pc = 0x7D16A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D169Cu;
    // 0x7d16a0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D14D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D14D8u, 0x7D169Cu, 0x7D16A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D16A4u;
label_7d16a4:
    // 0x7d16a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d16a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d16a8: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D16A8u;
    {
        const bool branch_taken_0x7d16a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d16a8) {
            ctx->pc = 0x7D16F4u;
            goto label_7d16f4;
        }
    }
    ctx->pc = 0x7D16B0u;
    // 0x7d16b0: 0xc1f44ec  jal         func_7D13B0
    ctx->pc = 0x7D16B0u;
    SET_GPR_U32(ctx, 31, 0x7D16B8u);
    ctx->pc = 0x7D16B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D16B0u;
    // 0x7d16b4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D13B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D13B0u, 0x7D16B0u, 0x7D16B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D16B8u;
label_7d16b8:
    // 0x7d16b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d16b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d16bc: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D16BCu;
    {
        const bool branch_taken_0x7d16bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d16bc) {
            ctx->pc = 0x7D16F4u;
            goto label_7d16f4;
        }
    }
    ctx->pc = 0x7D16C4u;
    // 0x7d16c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7d16c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d16c8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7d16c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d16cc: 0xc1f46f2  jal         func_7D1BC8
    ctx->pc = 0x7D16CCu;
    SET_GPR_U32(ctx, 31, 0x7D16D4u);
    ctx->pc = 0x7D16D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D16CCu;
    // 0x7d16d0: 0xaf82597c  sw          $v0, 0x597C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22908), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1BC8u, 0x7D16CCu, 0x7D16D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D16D4u;
label_7d16d4:
    // 0x7d16d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d16d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d16d8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D16D8u;
    {
        const bool branch_taken_0x7d16d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D16D8u;
        // 0x7d16dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d16d8) {
            ctx->pc = 0x7D16F4u;
            goto label_7d16f4;
        }
    }
    ctx->pc = 0x7D16E0u;
    // 0x7d16e0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7d16e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7d16e4: 0xa3821df0  sb          $v0, 0x1DF0($gp)
    ctx->pc = 0x7d16e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7664), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d16e8: 0xc1f4740  jal         func_7D1D00
    ctx->pc = 0x7D16E8u;
    SET_GPR_U32(ctx, 31, 0x7D16F0u);
    ctx->pc = 0x7D16ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D16E8u;
    // 0x7d16ec: 0xaf835990  sw          $v1, 0x5990($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22928), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1D00u, 0x7D16E8u, 0x7D16F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D16F0u;
label_7d16f0:
    // 0x7d16f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d16f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d16f4:
    // 0x7d16f4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D16F4u;
    SET_GPR_U32(ctx, 31, 0x7D16FCu);
    ctx->pc = 0x7D16F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D16F4u;
    // 0x7d16f8: 0x26448cc0  addiu       $a0, $s2, -0x7340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D16F4u, 0x7D16FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D16FCu;
label_7d16fc:
    // 0x7d16fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D16FCu;
    {
        const bool branch_taken_0x7d16fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d16fc) {
            ctx->pc = 0x7D170Cu;
            goto label_7d170c;
        }
    }
    ctx->pc = 0x7D1704u;
label_7d1704:
    // 0x7d1704: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d1704u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    // 0x7d1708: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7d1708u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7d170c:
    // 0x7d170c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D170Cu;
    SET_GPR_U32(ctx, 31, 0x7D1714u);
    ctx->pc = 0x7D1710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D170Cu;
    // 0x7d1710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D170Cu, 0x7D1714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1714u;
label_7d1714:
    // 0x7d1714: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d1714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1718: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d1718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d171c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d171cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d1720: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7d1720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1728: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1728u;
        // 0x7d172c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1730u;
}
