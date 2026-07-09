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

// Function: sub_00456B60
// Address: 0x456b60 - 0x456d20
void sub_00456B60_0x456b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00456B60_0x456b60");
#endif

    switch (ctx->pc) {
        case 0x456b60u: goto label_456b60;
        case 0x456b64u: goto label_456b64;
        case 0x456b68u: goto label_456b68;
        case 0x456b6cu: goto label_456b6c;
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
        case 0x456c00u: goto label_456c00;
        case 0x456c04u: goto label_456c04;
        case 0x456c08u: goto label_456c08;
        case 0x456c0cu: goto label_456c0c;
        case 0x456c10u: goto label_456c10;
        case 0x456c14u: goto label_456c14;
        case 0x456c18u: goto label_456c18;
        case 0x456c1cu: goto label_456c1c;
        case 0x456c20u: goto label_456c20;
        case 0x456c24u: goto label_456c24;
        case 0x456c28u: goto label_456c28;
        case 0x456c2cu: goto label_456c2c;
        case 0x456c30u: goto label_456c30;
        case 0x456c34u: goto label_456c34;
        case 0x456c38u: goto label_456c38;
        case 0x456c3cu: goto label_456c3c;
        case 0x456c40u: goto label_456c40;
        case 0x456c44u: goto label_456c44;
        case 0x456c48u: goto label_456c48;
        case 0x456c4cu: goto label_456c4c;
        case 0x456c50u: goto label_456c50;
        case 0x456c54u: goto label_456c54;
        case 0x456c58u: goto label_456c58;
        case 0x456c5cu: goto label_456c5c;
        case 0x456c60u: goto label_456c60;
        case 0x456c64u: goto label_456c64;
        case 0x456c68u: goto label_456c68;
        case 0x456c6cu: goto label_456c6c;
        case 0x456c70u: goto label_456c70;
        case 0x456c74u: goto label_456c74;
        case 0x456c78u: goto label_456c78;
        case 0x456c7cu: goto label_456c7c;
        case 0x456c80u: goto label_456c80;
        case 0x456c84u: goto label_456c84;
        case 0x456c88u: goto label_456c88;
        case 0x456c8cu: goto label_456c8c;
        case 0x456c90u: goto label_456c90;
        case 0x456c94u: goto label_456c94;
        case 0x456c98u: goto label_456c98;
        case 0x456c9cu: goto label_456c9c;
        case 0x456ca0u: goto label_456ca0;
        case 0x456ca4u: goto label_456ca4;
        case 0x456ca8u: goto label_456ca8;
        case 0x456cacu: goto label_456cac;
        case 0x456cb0u: goto label_456cb0;
        case 0x456cb4u: goto label_456cb4;
        case 0x456cb8u: goto label_456cb8;
        case 0x456cbcu: goto label_456cbc;
        case 0x456cc0u: goto label_456cc0;
        case 0x456cc4u: goto label_456cc4;
        case 0x456cc8u: goto label_456cc8;
        case 0x456cccu: goto label_456ccc;
        case 0x456cd0u: goto label_456cd0;
        case 0x456cd4u: goto label_456cd4;
        case 0x456cd8u: goto label_456cd8;
        case 0x456cdcu: goto label_456cdc;
        case 0x456ce0u: goto label_456ce0;
        case 0x456ce4u: goto label_456ce4;
        case 0x456ce8u: goto label_456ce8;
        case 0x456cecu: goto label_456cec;
        case 0x456cf0u: goto label_456cf0;
        case 0x456cf4u: goto label_456cf4;
        case 0x456cf8u: goto label_456cf8;
        case 0x456cfcu: goto label_456cfc;
        case 0x456d00u: goto label_456d00;
        case 0x456d04u: goto label_456d04;
        case 0x456d08u: goto label_456d08;
        case 0x456d0cu: goto label_456d0c;
        case 0x456d10u: goto label_456d10;
        case 0x456d14u: goto label_456d14;
        case 0x456d18u: goto label_456d18;
        case 0x456d1cu: goto label_456d1c;
        default: break;
    }

    ctx->pc = 0x456b60u;

label_456b60:
    // 0x456b60: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x456b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_456b64:
    // 0x456b64: 0x3e00008  jr          $ra
label_456b68:
    if (ctx->pc == 0x456B68u) {
        ctx->pc = 0x456B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B64u;
        // 0x456b68: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B6Cu;
        goto label_456b6c;
    }
    ctx->pc = 0x456B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B64u;
        // 0x456b68: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456B6Cu;
label_456b6c:
    // 0x456b6c: 0x0  nop
    ctx->pc = 0x456b6cu;
    // NOP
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
        goto label_456c00;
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
    ctx->pc = 0x456C00u;
label_456c00:
    // 0x456c00: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x456c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_456c04:
    // 0x456c04: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x456c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_456c08:
    // 0x456c08: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x456c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_456c0c:
    // 0x456c0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x456c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_456c10:
    // 0x456c10: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x456c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_456c14:
    // 0x456c14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x456c14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_456c18:
    // 0x456c18: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x456c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_456c1c:
    // 0x456c1c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x456c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_456c20:
    // 0x456c20: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x456c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_456c24:
    // 0x456c24: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x456c24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_456c28:
    // 0x456c28: 0xc0f56f2  jal         func_3D5BC8
label_456c2c:
    if (ctx->pc == 0x456C2Cu) {
        ctx->pc = 0x456C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456C28u;
        // 0x456c2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456C30u;
        goto label_456c30;
    }
    ctx->pc = 0x456C28u;
    SET_GPR_U32(ctx, 31, 0x456C30u);
    ctx->pc = 0x456C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C28u;
    // 0x456c2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5BC8u, 0x456C28u, 0x456C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C30u;
label_456c30:
    // 0x456c30: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x456c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_456c34:
    // 0x456c34: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x456c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_456c38:
    // 0x456c38: 0xc0fa518  jal         func_3E9460
label_456c3c:
    if (ctx->pc == 0x456C3Cu) {
        ctx->pc = 0x456C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456C38u;
        // 0x456c3c: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456C40u;
        goto label_456c40;
    }
    ctx->pc = 0x456C38u;
    SET_GPR_U32(ctx, 31, 0x456C40u);
    ctx->pc = 0x456C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C38u;
    // 0x456c3c: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9460u, 0x456C38u, 0x456C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C40u;
label_456c40:
    // 0x456c40: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456c40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_456c44:
    // 0x456c44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_456c48:
    // 0x456c48: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x456c48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_456c4c:
    // 0x456c4c: 0x24c6f880  addiu       $a2, $a2, -0x780
    ctx->pc = 0x456c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965376));
label_456c50:
    // 0x456c50: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_456c54:
    // 0x456c54: 0xc0f7350  jal         func_3DCD40
label_456c58:
    if (ctx->pc == 0x456C58u) {
        ctx->pc = 0x456C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456C54u;
        // 0x456c58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456C5Cu;
        goto label_456c5c;
    }
    ctx->pc = 0x456C54u;
    SET_GPR_U32(ctx, 31, 0x456C5Cu);
    ctx->pc = 0x456C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C54u;
    // 0x456c58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x456C54u, 0x456C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C5Cu;
label_456c5c:
    // 0x456c5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_456c60:
    // 0x456c60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_456c64:
    // 0x456c64: 0x24c6f888  addiu       $a2, $a2, -0x778
    ctx->pc = 0x456c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965384));
label_456c68:
    // 0x456c68: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_456c6c:
    // 0x456c6c: 0xc0f7350  jal         func_3DCD40
label_456c70:
    if (ctx->pc == 0x456C70u) {
        ctx->pc = 0x456C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456C6Cu;
        // 0x456c70: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456C74u;
        goto label_456c74;
    }
    ctx->pc = 0x456C6Cu;
    SET_GPR_U32(ctx, 31, 0x456C74u);
    ctx->pc = 0x456C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C6Cu;
    // 0x456c70: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x456C6Cu, 0x456C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C74u;
label_456c74:
    // 0x456c74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456c74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_456c78:
    // 0x456c78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_456c7c:
    // 0x456c7c: 0x24c6f890  addiu       $a2, $a2, -0x770
    ctx->pc = 0x456c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965392));
label_456c80:
    // 0x456c80: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_456c84:
    // 0x456c84: 0xc0f7350  jal         func_3DCD40
label_456c88:
    if (ctx->pc == 0x456C88u) {
        ctx->pc = 0x456C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456C84u;
        // 0x456c88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456C8Cu;
        goto label_456c8c;
    }
    ctx->pc = 0x456C84u;
    SET_GPR_U32(ctx, 31, 0x456C8Cu);
    ctx->pc = 0x456C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C84u;
    // 0x456c88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x456C84u, 0x456C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C8Cu;
label_456c8c:
    // 0x456c8c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x456c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_456c90:
    // 0x456c90: 0x3c070601  lui         $a3, 0x601
    ctx->pc = 0x456c90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1537 << 16));
label_456c94:
    // 0x456c94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_456c98:
    // 0x456c98: 0x24c62680  addiu       $a2, $a2, 0x2680
    ctx->pc = 0x456c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9856));
label_456c9c:
    // 0x456c9c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_456ca0:
    // 0x456ca0: 0xc0f7454  jal         func_3DD150
label_456ca4:
    if (ctx->pc == 0x456CA4u) {
        ctx->pc = 0x456CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456CA0u;
        // 0x456ca4: 0x34e70084  ori         $a3, $a3, 0x84 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)132);
        ctx->in_delay_slot = false;
        ctx->pc = 0x456CA8u;
        goto label_456ca8;
    }
    ctx->pc = 0x456CA0u;
    SET_GPR_U32(ctx, 31, 0x456CA8u);
    ctx->pc = 0x456CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CA0u;
    // 0x456ca4: 0x34e70084  ori         $a3, $a3, 0x84 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)132);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD150u, 0x456CA0u, 0x456CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CA8u;
label_456ca8:
    // 0x456ca8: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x456ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_456cac:
    // 0x456cac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x456cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_456cb0:
    // 0x456cb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x456cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_456cb4:
    // 0x456cb4: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x456cb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
label_456cb8:
    // 0x456cb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x456cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456cbc:
    // 0x456cbc: 0xc0f5786  jal         func_3D5E18
label_456cc0:
    if (ctx->pc == 0x456CC0u) {
        ctx->pc = 0x456CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456CBCu;
        // 0x456cc0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456CC4u;
        goto label_456cc4;
    }
    ctx->pc = 0x456CBCu;
    SET_GPR_U32(ctx, 31, 0x456CC4u);
    ctx->pc = 0x456CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CBCu;
    // 0x456cc0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x456CBCu, 0x456CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CC4u;
label_456cc4:
    // 0x456cc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_456cc8:
    // 0x456cc8: 0x3c057072  lui         $a1, 0x7072
    ctx->pc = 0x456cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28786 << 16));
label_456ccc:
    // 0x456ccc: 0x24c6f898  addiu       $a2, $a2, -0x768
    ctx->pc = 0x456cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965400));
label_456cd0:
    // 0x456cd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x456cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456cd4:
    // 0x456cd4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x456cd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456cd8:
    // 0x456cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x456cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_456cdc:
    // 0x456cdc: 0xc0f5786  jal         func_3D5E18
label_456ce0:
    if (ctx->pc == 0x456CE0u) {
        ctx->pc = 0x456CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456CDCu;
        // 0x456ce0: 0x34a56976  ori         $a1, $a1, 0x6976 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26998);
        ctx->in_delay_slot = false;
        ctx->pc = 0x456CE4u;
        goto label_456ce4;
    }
    ctx->pc = 0x456CDCu;
    SET_GPR_U32(ctx, 31, 0x456CE4u);
    ctx->pc = 0x456CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CDCu;
    // 0x456ce0: 0x34a56976  ori         $a1, $a1, 0x6976 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26998);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x456CDCu, 0x456CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CE4u;
label_456ce4:
    // 0x456ce4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x456ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_456ce8:
    // 0x456ce8: 0xc115be0  jal         func_456F80
label_456cec:
    if (ctx->pc == 0x456CECu) {
        ctx->pc = 0x456CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456CE8u;
        // 0x456cec: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456CF0u;
        goto label_456cf0;
    }
    ctx->pc = 0x456CE8u;
    SET_GPR_U32(ctx, 31, 0x456CF0u);
    ctx->pc = 0x456CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CE8u;
    // 0x456cec: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x456CE8u, 0x456CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CF0u;
label_456cf0:
    // 0x456cf0: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x456cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_456cf4:
    // 0x456cf4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x456cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_456cf8:
    // 0x456cf8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x456cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_456cfc:
    // 0x456cfc: 0xc0d6bf4  jal         func_35AFD0
label_456d00:
    if (ctx->pc == 0x456D00u) {
        ctx->pc = 0x456D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456CFCu;
        // 0x456d00: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456D04u;
        goto label_456d04;
    }
    ctx->pc = 0x456CFCu;
    SET_GPR_U32(ctx, 31, 0x456D04u);
    ctx->pc = 0x456D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CFCu;
    // 0x456d00: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AFD0u, 0x456CFCu, 0x456D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456D04u;
label_456d04:
    // 0x456d04: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x456d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_456d08:
    // 0x456d08: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x456d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_456d0c:
    // 0x456d0c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x456d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_456d10:
    // 0x456d10: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x456d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_456d14:
    // 0x456d14: 0x3e00008  jr          $ra
label_456d18:
    if (ctx->pc == 0x456D18u) {
        ctx->pc = 0x456D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D14u;
        // 0x456d18: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456D1Cu;
        goto label_456d1c;
    }
    ctx->pc = 0x456D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D14u;
        // 0x456d18: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456D1Cu;
label_456d1c:
    // 0x456d1c: 0x0  nop
    ctx->pc = 0x456d1cu;
    // NOP
}
