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

// Function: sub_00394B38
// Address: 0x394b38 - 0x394bd0
void sub_00394B38_0x394b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394B38_0x394b38");
#endif

    switch (ctx->pc) {
        case 0x394b38u: goto label_394b38;
        case 0x394b3cu: goto label_394b3c;
        case 0x394b40u: goto label_394b40;
        case 0x394b44u: goto label_394b44;
        case 0x394b48u: goto label_394b48;
        case 0x394b4cu: goto label_394b4c;
        case 0x394b50u: goto label_394b50;
        case 0x394b54u: goto label_394b54;
        case 0x394b58u: goto label_394b58;
        case 0x394b5cu: goto label_394b5c;
        case 0x394b60u: goto label_394b60;
        case 0x394b64u: goto label_394b64;
        case 0x394b68u: goto label_394b68;
        case 0x394b6cu: goto label_394b6c;
        case 0x394b70u: goto label_394b70;
        case 0x394b74u: goto label_394b74;
        case 0x394b78u: goto label_394b78;
        case 0x394b7cu: goto label_394b7c;
        case 0x394b80u: goto label_394b80;
        case 0x394b84u: goto label_394b84;
        case 0x394b88u: goto label_394b88;
        case 0x394b8cu: goto label_394b8c;
        case 0x394b90u: goto label_394b90;
        case 0x394b94u: goto label_394b94;
        case 0x394b98u: goto label_394b98;
        case 0x394b9cu: goto label_394b9c;
        case 0x394ba0u: goto label_394ba0;
        case 0x394ba4u: goto label_394ba4;
        case 0x394ba8u: goto label_394ba8;
        case 0x394bacu: goto label_394bac;
        case 0x394bb0u: goto label_394bb0;
        case 0x394bb4u: goto label_394bb4;
        case 0x394bb8u: goto label_394bb8;
        case 0x394bbcu: goto label_394bbc;
        case 0x394bc0u: goto label_394bc0;
        case 0x394bc4u: goto label_394bc4;
        case 0x394bc8u: goto label_394bc8;
        case 0x394bccu: goto label_394bcc;
        default: break;
    }

    ctx->pc = 0x394b38u;

label_394b38:
    // 0x394b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394b3c:
    // 0x394b3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394b40:
    // 0x394b40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394b44:
    // 0x394b44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394b48:
    // 0x394b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394b4c:
    // 0x394b4c: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x394b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_394b50:
    // 0x394b50: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x394b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394b54:
    // 0x394b54: 0x84640100  lh          $a0, 0x100($v1)
    ctx->pc = 0x394b54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 256)));
label_394b58:
    // 0x394b58: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x394b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_394b5c:
    // 0x394b5c: 0x40f809  jalr        $v0
label_394b60:
    if (ctx->pc == 0x394B60u) {
        ctx->pc = 0x394B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B5Cu;
        // 0x394b60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B64u;
        goto label_394b64;
    }
    ctx->pc = 0x394B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394B64u);
        ctx->pc = 0x394B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B5Cu;
        // 0x394b60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394B5Cu, 0x394B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394B64u;
label_394b64:
    // 0x394b64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x394b64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394b68:
    // 0x394b68: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_394b6c:
    if (ctx->pc == 0x394B6Cu) {
        ctx->pc = 0x394B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B68u;
        // 0x394b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B70u;
        goto label_394b70;
    }
    ctx->pc = 0x394B68u;
    {
        const bool branch_taken_0x394b68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x394B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B68u;
        // 0x394b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394b68) {
            ctx->pc = 0x394BA0u;
            goto label_394ba0;
        }
    }
    ctx->pc = 0x394B70u;
label_394b70:
    // 0x394b70: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x394b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_394b74:
    // 0x394b74: 0x2626001c  addiu       $a2, $s1, 0x1C
    ctx->pc = 0x394b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_394b78:
    // 0x394b78: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x394b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_394b7c:
    // 0x394b7c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x394b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_394b80:
    // 0x394b80: 0x40f809  jalr        $v0
label_394b84:
    if (ctx->pc == 0x394B84u) {
        ctx->pc = 0x394B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B80u;
        // 0x394b84: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B88u;
        goto label_394b88;
    }
    ctx->pc = 0x394B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394B88u);
        ctx->pc = 0x394B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B80u;
        // 0x394b84: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394B80u, 0x394B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394B88u;
label_394b88:
    // 0x394b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x394b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394b8c:
    // 0x394b8c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x394b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_394b90:
    // 0x394b90: 0xc115d5a  jal         func_457568
label_394b94:
    if (ctx->pc == 0x394B94u) {
        ctx->pc = 0x394B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B90u;
        // 0x394b94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B98u;
        goto label_394b98;
    }
    ctx->pc = 0x394B90u;
    SET_GPR_U32(ctx, 31, 0x394B98u);
    ctx->pc = 0x394B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394B90u;
    // 0x394b94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394B90u, 0x394B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394B98u;
label_394b98:
    // 0x394b98: 0x10000007  b           . + 4 + (0x7 << 2)
label_394b9c:
    if (ctx->pc == 0x394B9Cu) {
        ctx->pc = 0x394B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B98u;
        // 0x394b9c: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394BA0u;
        goto label_394ba0;
    }
    ctx->pc = 0x394B98u;
    {
        const bool branch_taken_0x394b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B98u;
        // 0x394b9c: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394b98) {
            ctx->pc = 0x394BB8u;
            goto label_394bb8;
        }
    }
    ctx->pc = 0x394BA0u;
label_394ba0:
    // 0x394ba0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394ba4:
    // 0x394ba4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394ba8:
    // 0x394ba8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394bac:
    // 0x394bac: 0x24a50910  addiu       $a1, $a1, 0x910
    ctx->pc = 0x394bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
label_394bb0:
    // 0x394bb0: 0xc0e3cea  jal         func_38F3A8
label_394bb4:
    if (ctx->pc == 0x394BB4u) {
        ctx->pc = 0x394BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394BB0u;
        // 0x394bb4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394BB8u;
        goto label_394bb8;
    }
    ctx->pc = 0x394BB0u;
    SET_GPR_U32(ctx, 31, 0x394BB8u);
    ctx->pc = 0x394BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394BB0u;
    // 0x394bb4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394BB0u, 0x394BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394BB8u;
label_394bb8:
    // 0x394bb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394bbc:
    // 0x394bbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394bc0:
    // 0x394bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394bc4:
    // 0x394bc4: 0x3e00008  jr          $ra
label_394bc8:
    if (ctx->pc == 0x394BC8u) {
        ctx->pc = 0x394BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394BC4u;
        // 0x394bc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394BCCu;
        goto label_394bcc;
    }
    ctx->pc = 0x394BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394BC4u;
        // 0x394bc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394BCCu;
label_394bcc:
    // 0x394bcc: 0x0  nop
    ctx->pc = 0x394bccu;
    // NOP
}
