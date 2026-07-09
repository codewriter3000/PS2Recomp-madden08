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

// Function: sub_007D9BA8
// Address: 0x7d9ba8 - 0x7d9ca0
void sub_007D9BA8_0x7d9ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9BA8_0x7d9ba8");
#endif

    switch (ctx->pc) {
        case 0x7d9bccu: goto label_7d9bcc;
        case 0x7d9be0u: goto label_7d9be0;
        case 0x7d9c0cu: goto label_7d9c0c;
        case 0x7d9c1cu: goto label_7d9c1c;
        case 0x7d9c30u: goto label_7d9c30;
        case 0x7d9c58u: goto label_7d9c58;
        case 0x7d9c7cu: goto label_7d9c7c;
        default: break;
    }

    ctx->pc = 0x7d9ba8u;

    // 0x7d9ba8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d9ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7d9bac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d9bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7d9bb0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d9bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7d9bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d9bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9bb8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d9bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7d9bbc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d9bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7d9bc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d9bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d9bc4: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D9BC4u;
    SET_GPR_U32(ctx, 31, 0x7D9BCCu);
    ctx->pc = 0x7D9BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9BC4u;
    // 0x7d9bc8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D9BC4u, 0x7D9BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9BCCu;
label_7d9bcc:
    // 0x7d9bcc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9bd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7d9bd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9bd4: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x7d9bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7d9bd8: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9BD8u;
    SET_GPR_U32(ctx, 31, 0x7D9BE0u);
    ctx->pc = 0x7D9BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9BD8u;
    // 0x7d9bdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9BD8u, 0x7D9BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9BE0u;
label_7d9be0:
    // 0x7d9be0: 0x3c033152  lui         $v1, 0x3152
    ctx->pc = 0x7d9be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12626 << 16));
    // 0x7d9be4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7d9be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7d9be8: 0x34634944  ori         $v1, $v1, 0x4944
    ctx->pc = 0x7d9be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18756);
    // 0x7d9bec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7d9becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7d9bf0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7d9bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7d9bf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d9bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9bf8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7d9bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d9bfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d9bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9c00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9c04: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9C04u;
    SET_GPR_U32(ctx, 31, 0x7D9C0Cu);
    ctx->pc = 0x7D9C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9C04u;
    // 0x7d9c08: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9C04u, 0x7D9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9C0Cu;
label_7d9c0c:
    // 0x7d9c0c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9c10: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7d9c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d9c14: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9C14u;
    SET_GPR_U32(ctx, 31, 0x7D9C1Cu);
    ctx->pc = 0x7D9C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9C14u;
    // 0x7d9c18: 0x92060013  lbu         $a2, 0x13($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9C14u, 0x7D9C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9C1Cu;
label_7d9c1c:
    // 0x7d9c1c: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x7d9c1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d9c20: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D9C20u;
    {
        const bool branch_taken_0x7d9c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9C20u;
        // 0x7d9c24: 0x3c123152  lui         $s2, 0x3152 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)12626 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9c20) {
            ctx->pc = 0x7D9C6Cu;
            goto label_7d9c6c;
        }
    }
    ctx->pc = 0x7D9C28u;
    // 0x7d9c28: 0x36524944  ori         $s2, $s2, 0x4944
    ctx->pc = 0x7d9c28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18756);
    // 0x7d9c2c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7d9c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7d9c30:
    // 0x7d9c30: 0x5452000a  bnel        $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x7D9C30u;
    {
        const bool branch_taken_0x7d9c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x7d9c30) {
            ctx->pc = 0x7D9C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9C30u;
            // 0x7d9c34: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9C5Cu;
            goto label_7d9c5c;
        }
    }
    ctx->pc = 0x7D9C38u;
    // 0x7d9c38: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x7d9c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7d9c3c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x7d9c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7d9c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d9c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9c44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d9c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d9c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d9c4c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x7d9c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7d9c50: 0xc1f6770  jal         func_7D9DC0
    ctx->pc = 0x7D9C50u;
    SET_GPR_U32(ctx, 31, 0x7D9C58u);
    ctx->pc = 0x7D9C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9C50u;
    // 0x7d9c54: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9DC0u, 0x7D9C50u, 0x7D9C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9C58u;
label_7d9c58:
    // 0x7d9c58: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x7d9c58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_7d9c5c:
    // 0x7d9c5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7d9c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7d9c60: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d9c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d9c64: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x7D9C64u;
    {
        const bool branch_taken_0x7d9c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d9c64) {
            ctx->pc = 0x7D9C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9C64u;
            // 0x7d9c68: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9c30;
        }
    }
    ctx->pc = 0x7D9C6Cu;
label_7d9c6c:
    // 0x7d9c6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9c70: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d9c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9c74: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9C74u;
    SET_GPR_U32(ctx, 31, 0x7D9C7Cu);
    ctx->pc = 0x7D9C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9C74u;
    // 0x7d9c78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9C74u, 0x7D9C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9C7Cu;
label_7d9c7c:
    // 0x7d9c7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d9c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d9c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9c84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d9c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d9c88: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d9c88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d9c8c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d9c8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d9c90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d9c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9c94: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9C94u;
        // 0x7d9c98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9C9Cu;
    // 0x7d9c9c: 0x0  nop
    ctx->pc = 0x7d9c9cu;
    // NOP
}
