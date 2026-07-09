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

// Function: sub_007DFF58
// Address: 0x7dff58 - 0x7e0058
void sub_007DFF58_0x7dff58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DFF58_0x7dff58");
#endif

    switch (ctx->pc) {
        case 0x7dff84u: goto label_7dff84;
        case 0x7dffa0u: goto label_7dffa0;
        case 0x7dffa8u: goto label_7dffa8;
        case 0x7dffb4u: goto label_7dffb4;
        case 0x7dffc4u: goto label_7dffc4;
        case 0x7dffdcu: goto label_7dffdc;
        case 0x7dfff4u: goto label_7dfff4;
        case 0x7e000cu: goto label_7e000c;
        case 0x7e0014u: goto label_7e0014;
        case 0x7e0020u: goto label_7e0020;
        case 0x7e0038u: goto label_7e0038;
        default: break;
    }

    ctx->pc = 0x7dff58u;

    // 0x7dff58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dff58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dff5c: 0x93821e90  lbu         $v0, 0x1E90($gp)
    ctx->pc = 0x7dff5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7824)));
    // 0x7dff60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dff60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dff64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dff64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dff68: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7DFF68u;
    {
        const bool branch_taken_0x7dff68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFF68u;
        // 0x7dff6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dff68) {
            ctx->pc = 0x7E0028u;
            goto label_7e0028;
        }
    }
    ctx->pc = 0x7DFF70u;
    // 0x7dff70: 0x8f841ea4  lw          $a0, 0x1EA4($gp)
    ctx->pc = 0x7dff70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7844)));
    // 0x7dff74: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DFF74u;
    {
        const bool branch_taken_0x7dff74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFF74u;
        // 0x7dff78: 0x8f8259f0  lw          $v0, 0x59F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dff74) {
            ctx->pc = 0x7DFF8Cu;
            goto label_7dff8c;
        }
    }
    ctx->pc = 0x7DFF7Cu;
    // 0x7dff7c: 0xc1f8054  jal         func_7E0150
    ctx->pc = 0x7DFF7Cu;
    SET_GPR_U32(ctx, 31, 0x7DFF84u);
    ctx->pc = 0x7E0150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0150u, 0x7DFF7Cu, 0x7DFF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFF84u;
label_7dff84:
    // 0x7dff84: 0xaf801ea4  sw          $zero, 0x1EA4($gp)
    ctx->pc = 0x7dff84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7844), GPR_U32(ctx, 0));
    // 0x7dff88: 0x8f8259f0  lw          $v0, 0x59F0($gp)
    ctx->pc = 0x7dff88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
label_7dff8c:
    // 0x7dff8c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7DFF8Cu;
    {
        const bool branch_taken_0x7dff8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFF8Cu;
        // 0x7dff90: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dff8c) {
            ctx->pc = 0x7DFFC8u;
            goto label_7dffc8;
        }
    }
    ctx->pc = 0x7DFF94u;
    // 0x7dff94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7DFF94u;
    {
        const bool branch_taken_0x7dff94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFF94u;
        // 0x7dff98: 0x8f8459f0  lw          $a0, 0x59F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dff94) {
            ctx->pc = 0x7DFFACu;
            goto label_7dffac;
        }
    }
    ctx->pc = 0x7DFF9Cu;
    // 0x7dff9c: 0x0  nop
    ctx->pc = 0x7dff9cu;
    // NOP
label_7dffa0:
    // 0x7dffa0: 0xc1f8054  jal         func_7E0150
    ctx->pc = 0x7DFFA0u;
    SET_GPR_U32(ctx, 31, 0x7DFFA8u);
    ctx->pc = 0x7DFFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFFA0u;
    // 0x7dffa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0150u, 0x7DFFA0u, 0x7DFFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFFA8u;
label_7dffa8:
    // 0x7dffa8: 0x8f8459f0  lw          $a0, 0x59F0($gp)
    ctx->pc = 0x7dffa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
label_7dffac:
    // 0x7dffac: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7DFFACu;
    SET_GPR_U32(ctx, 31, 0x7DFFB4u);
    ctx->pc = 0x7DFFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFFACu;
    // 0x7dffb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7DFFACu, 0x7DFFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFFB4u;
label_7dffb4:
    // 0x7dffb4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DFFB4u;
    {
        const bool branch_taken_0x7dffb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dffb4) {
            ctx->pc = 0x7DFFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dffa0;
        }
    }
    ctx->pc = 0x7DFFBCu;
    // 0x7dffbc: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7DFFBCu;
    SET_GPR_U32(ctx, 31, 0x7DFFC4u);
    ctx->pc = 0x7DFFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFFBCu;
    // 0x7dffc0: 0x8f8459f0  lw          $a0, 0x59F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DFFBCu, 0x7DFFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFFC4u;
label_7dffc4:
    // 0x7dffc4: 0xaf8059f0  sw          $zero, 0x59F0($gp)
    ctx->pc = 0x7dffc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23024), GPR_U32(ctx, 0));
label_7dffc8:
    // 0x7dffc8: 0x8f8459f4  lw          $a0, 0x59F4($gp)
    ctx->pc = 0x7dffc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23028)));
    // 0x7dffcc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DFFCCu;
    {
        const bool branch_taken_0x7dffcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dffcc) {
            ctx->pc = 0x7DFFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFFCCu;
            // 0x7dffd0: 0x8f841e9c  lw          $a0, 0x1E9C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7836)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFFE4u;
            goto label_7dffe4;
        }
    }
    ctx->pc = 0x7DFFD4u;
    // 0x7dffd4: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7DFFD4u;
    SET_GPR_U32(ctx, 31, 0x7DFFDCu);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DFFD4u, 0x7DFFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFFDCu;
label_7dffdc:
    // 0x7dffdc: 0xaf8059f4  sw          $zero, 0x59F4($gp)
    ctx->pc = 0x7dffdcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23028), GPR_U32(ctx, 0));
    // 0x7dffe0: 0x8f841e9c  lw          $a0, 0x1E9C($gp)
    ctx->pc = 0x7dffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7836)));
label_7dffe4:
    // 0x7dffe4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DFFE4u;
    {
        const bool branch_taken_0x7dffe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dffe4) {
            ctx->pc = 0x7DFFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFFE4u;
            // 0x7dffe8: 0x8f841e98  lw          $a0, 0x1E98($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7832)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFFFCu;
            goto label_7dfffc;
        }
    }
    ctx->pc = 0x7DFFECu;
    // 0x7dffec: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7DFFECu;
    SET_GPR_U32(ctx, 31, 0x7DFFF4u);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DFFECu, 0x7DFFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFFF4u;
label_7dfff4:
    // 0x7dfff4: 0xaf801e9c  sw          $zero, 0x1E9C($gp)
    ctx->pc = 0x7dfff4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7836), GPR_U32(ctx, 0));
    // 0x7dfff8: 0x8f841e98  lw          $a0, 0x1E98($gp)
    ctx->pc = 0x7dfff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7832)));
label_7dfffc:
    // 0x7dfffc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DFFFCu;
    {
        const bool branch_taken_0x7dfffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dfffc) {
            ctx->pc = 0x7E000Cu;
            goto label_7e000c;
        }
    }
    ctx->pc = 0x7E0004u;
    // 0x7e0004: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7E0004u;
    SET_GPR_U32(ctx, 31, 0x7E000Cu);
    ctx->pc = 0x7E0008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0004u;
    // 0x7e0008: 0xaf801e98  sw          $zero, 0x1E98($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7832), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7E0004u, 0x7E000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E000Cu;
label_7e000c:
    // 0x7e000c: 0xc1f816a  jal         func_7E05A8
    ctx->pc = 0x7E000Cu;
    SET_GPR_U32(ctx, 31, 0x7E0014u);
    ctx->pc = 0x7E05A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E05A8u, 0x7E000Cu, 0x7E0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0014u;
label_7e0014:
    // 0x7e0014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e0014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0018: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7E0018u;
    SET_GPR_U32(ctx, 31, 0x7E0020u);
    ctx->pc = 0x7E001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0018u;
    // 0x7e001c: 0x26249fe8  addiu       $a0, $s1, -0x6018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7E0018u, 0x7E0020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0020u;
label_7e0020:
    // 0x7e0020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E0020u;
    {
        const bool branch_taken_0x7e0020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0020u;
        // 0x7e0024: 0xa3801e90  sb          $zero, 0x1E90($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7824), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0020) {
            ctx->pc = 0x7E0030u;
            goto label_7e0030;
        }
    }
    ctx->pc = 0x7E0028u;
label_7e0028:
    // 0x7e0028: 0x3c100002  lui         $s0, 0x2
    ctx->pc = 0x7e0028u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
    // 0x7e002c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7e002cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7e0030:
    // 0x7e0030: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7E0030u;
    SET_GPR_U32(ctx, 31, 0x7E0038u);
    ctx->pc = 0x7E0034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0030u;
    // 0x7e0034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7E0030u, 0x7E0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0038u;
label_7e0038:
    // 0x7e0038: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7e0038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e003c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e003cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e0040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e0044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0048: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0048u;
        // 0x7e004c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0050u;
    // 0x7e0050: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7e0050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e0054: 0x0  nop
    ctx->pc = 0x7e0054u;
    // NOP
}
