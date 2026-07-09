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

// Function: FUN_002c7b68
// Address: 0x2c7b68 - 0x2c7bd8
void FUN_002c7b68_0x2c7b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7b68_0x2c7b68");
#endif

    switch (ctx->pc) {
        case 0x2c7b68u: goto label_2c7b68;
        case 0x2c7b6cu: goto label_2c7b6c;
        case 0x2c7b70u: goto label_2c7b70;
        case 0x2c7b74u: goto label_2c7b74;
        case 0x2c7b78u: goto label_2c7b78;
        case 0x2c7b7cu: goto label_2c7b7c;
        case 0x2c7b80u: goto label_2c7b80;
        case 0x2c7b84u: goto label_2c7b84;
        case 0x2c7b88u: goto label_2c7b88;
        case 0x2c7b8cu: goto label_2c7b8c;
        case 0x2c7b90u: goto label_2c7b90;
        case 0x2c7b94u: goto label_2c7b94;
        case 0x2c7b98u: goto label_2c7b98;
        case 0x2c7b9cu: goto label_2c7b9c;
        case 0x2c7ba0u: goto label_2c7ba0;
        case 0x2c7ba4u: goto label_2c7ba4;
        case 0x2c7ba8u: goto label_2c7ba8;
        case 0x2c7bacu: goto label_2c7bac;
        case 0x2c7bb0u: goto label_2c7bb0;
        case 0x2c7bb4u: goto label_2c7bb4;
        case 0x2c7bb8u: goto label_2c7bb8;
        case 0x2c7bbcu: goto label_2c7bbc;
        case 0x2c7bc0u: goto label_2c7bc0;
        case 0x2c7bc4u: goto label_2c7bc4;
        case 0x2c7bc8u: goto label_2c7bc8;
        case 0x2c7bccu: goto label_2c7bcc;
        case 0x2c7bd0u: goto label_2c7bd0;
        case 0x2c7bd4u: goto label_2c7bd4;
        default: break;
    }

    ctx->pc = 0x2c7b68u;

label_2c7b68:
    // 0x2c7b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c7b6c:
    // 0x2c7b6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c7b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2c7b70:
    // 0x2c7b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7b74:
    // 0x2c7b74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c7b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c7b78:
    // 0x2c7b78: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x2c7b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2c7b7c:
    // 0x2c7b7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c7b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c7b80:
    // 0x2c7b80: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
label_2c7b84:
    if (ctx->pc == 0x2C7B84u) {
        ctx->pc = 0x2C7B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B80u;
        // 0x2c7b84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B88u;
        goto label_2c7b88;
    }
    ctx->pc = 0x2C7B80u;
    {
        const bool branch_taken_0x2c7b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7b80) {
            ctx->pc = 0x2C7B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7B80u;
            // 0x2c7b84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7BCCu;
            goto label_2c7bcc;
        }
    }
    ctx->pc = 0x2C7B88u;
label_2c7b88:
    // 0x2c7b88: 0xc1ba566  jal         func_6E9598
label_2c7b8c:
    if (ctx->pc == 0x2C7B8Cu) {
        ctx->pc = 0x2C7B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B88u;
        // 0x2c7b8c: 0x24041001  addiu       $a0, $zero, 0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B90u;
        goto label_2c7b90;
    }
    ctx->pc = 0x2C7B88u;
    SET_GPR_U32(ctx, 31, 0x2C7B90u);
    ctx->pc = 0x2C7B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B88u;
    // 0x2c7b8c: 0x24041001  addiu       $a0, $zero, 0x1001 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9598u, 0x2C7B88u, 0x2C7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B90u;
label_2c7b90:
    // 0x2c7b90: 0xc1f00ae  jal         func_7C02B8
label_2c7b94:
    if (ctx->pc == 0x2C7B94u) {
        ctx->pc = 0x2C7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B90u;
        // 0x2c7b94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B98u;
        goto label_2c7b98;
    }
    ctx->pc = 0x2C7B90u;
    SET_GPR_U32(ctx, 31, 0x2C7B98u);
    ctx->pc = 0x2C7B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B90u;
    // 0x2c7b94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x2C7B90u, 0x2C7B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B98u;
label_2c7b98:
    // 0x2c7b98: 0x8f82070c  lw          $v0, 0x70C($gp)
    ctx->pc = 0x2c7b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7b9c:
    // 0x2c7b9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2c7ba0:
    if (ctx->pc == 0x2C7BA0u) {
        ctx->pc = 0x2C7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B9Cu;
        // 0x2c7ba0: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7BA4u;
        goto label_2c7ba4;
    }
    ctx->pc = 0x2C7B9Cu;
    {
        const bool branch_taken_0x2c7b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7b9c) {
            ctx->pc = 0x2C7BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7B9Cu;
            // 0x2c7ba0: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7BB0u;
            goto label_2c7bb0;
        }
    }
    ctx->pc = 0x2C7BA4u;
label_2c7ba4:
    // 0x2c7ba4: 0xc0b1f24  jal         func_2C7C90
label_2c7ba8:
    if (ctx->pc == 0x2C7BA8u) {
        ctx->pc = 0x2C7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BA4u;
        // 0x2c7ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7BACu;
        goto label_2c7bac;
    }
    ctx->pc = 0x2C7BA4u;
    SET_GPR_U32(ctx, 31, 0x2C7BACu);
    ctx->pc = 0x2C7BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7BA4u;
    // 0x2c7ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C90u, 0x2C7BA4u, 0x2C7BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7BACu;
label_2c7bac:
    // 0x2c7bac: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x2c7bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2c7bb0:
    // 0x2c7bb0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2c7bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2c7bb4:
    // 0x2c7bb4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2c7bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2c7bb8:
    // 0x2c7bb8: 0x60f809  jalr        $v1
label_2c7bbc:
    if (ctx->pc == 0x2C7BBCu) {
        ctx->pc = 0x2C7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BB8u;
        // 0x2c7bbc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7BC0u;
        goto label_2c7bc0;
    }
    ctx->pc = 0x2C7BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C7BC0u);
        ctx->pc = 0x2C7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BB8u;
        // 0x2c7bbc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7BB8u, 0x2C7BC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C7BC0u;
label_2c7bc0:
    // 0x2c7bc0: 0xc1f00ae  jal         func_7C02B8
label_2c7bc4:
    if (ctx->pc == 0x2C7BC4u) {
        ctx->pc = 0x2C7BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BC0u;
        // 0x2c7bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7BC8u;
        goto label_2c7bc8;
    }
    ctx->pc = 0x2C7BC0u;
    SET_GPR_U32(ctx, 31, 0x2C7BC8u);
    ctx->pc = 0x2C7BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7BC0u;
    // 0x2c7bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x2C7BC0u, 0x2C7BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7BC8u;
label_2c7bc8:
    // 0x2c7bc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7bcc:
    // 0x2c7bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7bd0:
    // 0x2c7bd0: 0x3e00008  jr          $ra
label_2c7bd4:
    if (ctx->pc == 0x2C7BD4u) {
        ctx->pc = 0x2C7BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BD0u;
        // 0x2c7bd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7BD8u;
        goto label_fallthrough_0x2c7bd0;
    }
    ctx->pc = 0x2C7BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BD0u;
        // 0x2c7bd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c7bd0:
    ctx->pc = 0x2C7BD8u;
}
