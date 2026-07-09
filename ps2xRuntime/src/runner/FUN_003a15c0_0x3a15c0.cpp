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

// Function: FUN_003a15c0
// Address: 0x3a15c0 - 0x3a1698
void FUN_003a15c0_0x3a15c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a15c0_0x3a15c0");
#endif

    switch (ctx->pc) {
        case 0x3a15e8u: goto label_3a15e8;
        case 0x3a15f0u: goto label_3a15f0;
        case 0x3a1604u: goto label_3a1604;
        case 0x3a1618u: goto label_3a1618;
        case 0x3a1630u: goto label_3a1630;
        case 0x3a164cu: goto label_3a164c;
        case 0x3a1658u: goto label_3a1658;
        case 0x3a167cu: goto label_3a167c;
        default: break;
    }

    ctx->pc = 0x3a15c0u;

    // 0x3a15c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a15c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3a15c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a15c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a15c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3a15cc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a15ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3a15d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a15d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3a15d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3a15d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3a15d8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A15D8u;
    {
        const bool branch_taken_0x3a15d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15D8u;
        // 0x3a15dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15d8) {
            ctx->pc = 0x3A15F8u;
            goto label_3a15f8;
        }
    }
    ctx->pc = 0x3A15E0u;
    // 0x3a15e0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A15E0u;
    SET_GPR_U32(ctx, 31, 0x3A15E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A15E0u, 0x3A15E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A15E8u;
label_3a15e8:
    // 0x3a15e8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3A15E8u;
    {
        const bool branch_taken_0x3a15e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A15ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15E8u;
        // 0x3a15ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15e8) {
            ctx->pc = 0x3A1680u;
            goto label_3a1680;
        }
    }
    ctx->pc = 0x3A15F0u;
label_3a15f0:
    // 0x3a15f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3A15F0u;
    {
        const bool branch_taken_0x3a15f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15F0u;
        // 0x3a15f4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15f0) {
            ctx->pc = 0x3A1674u;
            goto label_3a1674;
        }
    }
    ctx->pc = 0x3A15F8u;
label_3a15f8:
    // 0x3a15f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a15f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a15fc: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A15FCu;
    SET_GPR_U32(ctx, 31, 0x3A1604u);
    ctx->pc = 0x3A1600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A15FCu;
    // 0x3a1600: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A15FCu, 0x3A1604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1604u;
label_3a1604:
    // 0x3a1604: 0x8f923dd8  lw          $s2, 0x3DD8($gp)
    ctx->pc = 0x3a1604u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a1608: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3a1608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a160c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3a160cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3a1610: 0xc0e3baa  jal         func_38EEA8
    ctx->pc = 0x3A1610u;
    SET_GPR_U32(ctx, 31, 0x3A1618u);
    ctx->pc = 0x3A1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1610u;
    // 0x3a1614: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEA8u, 0x3A1610u, 0x3A1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1618u;
label_3a1618:
    // 0x3a1618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a1618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a161c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3a161cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3a1620: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3A1620u;
    {
        const bool branch_taken_0x3a1620 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1620u;
        // 0x3a1624: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1620) {
            ctx->pc = 0x3A166Cu;
            goto label_3a166c;
        }
    }
    ctx->pc = 0x3A1628u;
    // 0x3a1628: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3a1628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3a162c: 0x0  nop
    ctx->pc = 0x3a162cu;
    // NOP
label_3a1630:
    // 0x3a1630: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a1630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1634: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3a1634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1638: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a1638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a163c: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x3a163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x3a1640: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a1640u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1644: 0xc0e3bbe  jal         func_38EEF8
    ctx->pc = 0x3A1644u;
    SET_GPR_U32(ctx, 31, 0x3A164Cu);
    ctx->pc = 0x3A1648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1644u;
    // 0x3a1648: 0x27aa0004  addiu       $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A1644u, 0x3A164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A164Cu;
label_3a164c:
    // 0x3a164c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3a164cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1650: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3A1650u;
    SET_GPR_U32(ctx, 31, 0x3A1658u);
    ctx->pc = 0x3A1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1650u;
    // 0x3a1654: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3A1650u, 0x3A1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1658u;
label_3a1658:
    // 0x3a1658: 0x1040ffe5  beqz        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x3A1658u;
    {
        const bool branch_taken_0x3a1658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1658u;
        // 0x3a165c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1658) {
            ctx->pc = 0x3A15F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a15f0;
        }
    }
    ctx->pc = 0x3A1660u;
    // 0x3a1660: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3a1660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3a1664: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x3A1664u;
    {
        const bool branch_taken_0x3a1664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a1664) {
            ctx->pc = 0x3A1668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A1664u;
            // 0x3a1668: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A1630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a1630;
        }
    }
    ctx->pc = 0x3A166Cu;
label_3a166c:
    // 0x3a166c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a166cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a1670: 0x24441528  addiu       $a0, $v0, 0x1528
    ctx->pc = 0x3a1670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5416));
label_3a1674:
    // 0x3a1674: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A1674u;
    SET_GPR_U32(ctx, 31, 0x3A167Cu);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1674u, 0x3A167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A167Cu;
label_3a167c:
    // 0x3a167c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a167cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a1680:
    // 0x3a1680: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a1680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a1684: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a1684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a1688: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3a1688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a168c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a168cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1690: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1690u;
        // 0x3a1694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1698u;
}
