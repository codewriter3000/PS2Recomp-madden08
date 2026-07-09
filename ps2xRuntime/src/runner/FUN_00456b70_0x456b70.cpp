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

// Function: FUN_00456b70
// Address: 0x456b70 - 0x456c00
void FUN_00456b70_0x456b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456b70_0x456b70");
#endif

    switch (ctx->pc) {
        case 0x456b70u: goto label_456b70;
        case 0x456b74u: goto label_456b74;
        case 0x456b78u: goto label_456b78;
        case 0x456b7cu: goto label_456b7c;
        case 0x456b80u: goto label_456b80;
        case 0x456b84u: goto label_456b84;
        case 0x456b88u: goto label_456b88;
        case 0x456b8cu: goto label_456b8c;
        case 0x456b90u: goto label_456b90;
        case 0x456b94u: goto label_456b94;
        case 0x456b98u: goto label_456b98;
        case 0x456b9cu: goto label_456b9c;
        case 0x456ba0u: goto label_456ba0;
        case 0x456ba4u: goto label_456ba4;
        case 0x456ba8u: goto label_456ba8;
        case 0x456bacu: goto label_456bac;
        case 0x456bb0u: goto label_456bb0;
        case 0x456bb4u: goto label_456bb4;
        case 0x456bb8u: goto label_456bb8;
        case 0x456bbcu: goto label_456bbc;
        case 0x456bc0u: goto label_456bc0;
        case 0x456bc4u: goto label_456bc4;
        case 0x456bc8u: goto label_456bc8;
        case 0x456bccu: goto label_456bcc;
        case 0x456bd0u: goto label_456bd0;
        case 0x456bd4u: goto label_456bd4;
        case 0x456bd8u: goto label_456bd8;
        case 0x456bdcu: goto label_456bdc;
        case 0x456be0u: goto label_456be0;
        case 0x456be4u: goto label_456be4;
        case 0x456be8u: goto label_456be8;
        case 0x456becu: goto label_456bec;
        case 0x456bf0u: goto label_456bf0;
        case 0x456bf4u: goto label_456bf4;
        case 0x456bf8u: goto label_456bf8;
        case 0x456bfcu: goto label_456bfc;
        default: break;
    }

    ctx->pc = 0x456b70u;

label_456b70:
    // 0x456b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_456b74:
    // 0x456b74: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x456b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_456b78:
    // 0x456b78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x456b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_456b7c:
    // 0x456b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456b80:
    // 0x456b80: 0xc115be0  jal         func_456F80
label_456b84:
    if (ctx->pc == 0x456B84u) {
        ctx->pc = 0x456B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B80u;
        // 0x456b84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B88u;
        goto label_456b88;
    }
    ctx->pc = 0x456B80u;
    SET_GPR_U32(ctx, 31, 0x456B88u);
    ctx->pc = 0x456B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456B80u;
    // 0x456b84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x456B80u, 0x456B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456B88u;
label_456b88:
    // 0x456b88: 0xc117a02  jal         func_45E808
label_456b8c:
    if (ctx->pc == 0x456B8Cu) {
        ctx->pc = 0x456B90u;
        goto label_456b90;
    }
    ctx->pc = 0x456B88u;
    SET_GPR_U32(ctx, 31, 0x456B90u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x456B88u, 0x456B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456B90u;
label_456b90:
    // 0x456b90: 0xc117a80  jal         func_45EA00
label_456b94:
    if (ctx->pc == 0x456B94u) {
        ctx->pc = 0x456B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B90u;
        // 0x456b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B98u;
        goto label_456b98;
    }
    ctx->pc = 0x456B90u;
    SET_GPR_U32(ctx, 31, 0x456B98u);
    ctx->pc = 0x456B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456B90u;
    // 0x456b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA00u, 0x456B90u, 0x456B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456B98u;
label_456b98:
    // 0x456b98: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456b9c:
    // 0x456b9c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x456b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_456ba0:
    // 0x456ba0: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x456ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_456ba4:
    // 0x456ba4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x456ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_456ba8:
    // 0x456ba8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x456ba8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_456bac:
    // 0x456bac: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x456bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_456bb0:
    // 0x456bb0: 0x60f809  jalr        $v1
label_456bb4:
    if (ctx->pc == 0x456BB4u) {
        ctx->pc = 0x456BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456BB0u;
        // 0x456bb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456BB8u;
        goto label_456bb8;
    }
    ctx->pc = 0x456BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x456BB8u);
        ctx->pc = 0x456BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456BB0u;
        // 0x456bb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456BB0u, 0x456BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456BB8u;
label_456bb8:
    // 0x456bb8: 0xc117a02  jal         func_45E808
label_456bbc:
    if (ctx->pc == 0x456BBCu) {
        ctx->pc = 0x456BC0u;
        goto label_456bc0;
    }
    ctx->pc = 0x456BB8u;
    SET_GPR_U32(ctx, 31, 0x456BC0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x456BB8u, 0x456BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456BC0u;
label_456bc0:
    // 0x456bc0: 0xc117a80  jal         func_45EA00
label_456bc4:
    if (ctx->pc == 0x456BC4u) {
        ctx->pc = 0x456BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456BC0u;
        // 0x456bc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456BC8u;
        goto label_456bc8;
    }
    ctx->pc = 0x456BC0u;
    SET_GPR_U32(ctx, 31, 0x456BC8u);
    ctx->pc = 0x456BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456BC0u;
    // 0x456bc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA00u, 0x456BC0u, 0x456BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456BC8u;
label_456bc8:
    // 0x456bc8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456bcc:
    // 0x456bcc: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x456bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_456bd0:
    // 0x456bd0: 0xc0fa4fa  jal         func_3E93E8
label_456bd4:
    if (ctx->pc == 0x456BD4u) {
        ctx->pc = 0x456BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456BD0u;
        // 0x456bd4: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456BD8u;
        goto label_456bd8;
    }
    ctx->pc = 0x456BD0u;
    SET_GPR_U32(ctx, 31, 0x456BD8u);
    ctx->pc = 0x456BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456BD0u;
    // 0x456bd4: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E93E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E93E8u, 0x456BD0u, 0x456BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456BD8u;
label_456bd8:
    // 0x456bd8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x456bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456bdc:
    // 0x456bdc: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x456bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_456be0:
    // 0x456be0: 0xc0f56c0  jal         func_3D5B00
label_456be4:
    if (ctx->pc == 0x456BE4u) {
        ctx->pc = 0x456BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456BE0u;
        // 0x456be4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456BE8u;
        goto label_456be8;
    }
    ctx->pc = 0x456BE0u;
    SET_GPR_U32(ctx, 31, 0x456BE8u);
    ctx->pc = 0x456BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456BE0u;
    // 0x456be4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5B00u, 0x456BE0u, 0x456BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456BE8u;
label_456be8:
    // 0x456be8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x456be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456bec:
    // 0x456bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456bf0:
    // 0x456bf0: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x456bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
label_456bf4:
    // 0x456bf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x456bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456bf8:
    // 0x456bf8: 0x3e00008  jr          $ra
label_456bfc:
    if (ctx->pc == 0x456BFCu) {
        ctx->pc = 0x456BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456BF8u;
        // 0x456bfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456C00u;
        goto label_fallthrough_0x456bf8;
    }
    ctx->pc = 0x456BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456BF8u;
        // 0x456bfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x456bf8:
    ctx->pc = 0x456C00u;
}
