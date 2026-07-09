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

// Function: sub_00547FF0
// Address: 0x547ff0 - 0x5480a0
void sub_00547FF0_0x547ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00547FF0_0x547ff0");
#endif

    switch (ctx->pc) {
        case 0x548020u: goto label_548020;
        case 0x548050u: goto label_548050;
        case 0x54806cu: goto label_54806c;
        default: break;
    }

    ctx->pc = 0x547ff0u;

    // 0x547ff0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x547ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x547ff4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x547ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x547ff8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x547ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x547ffc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x547ffcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548000: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x548000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x548004: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x548004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548008: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x548008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x54800c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54800cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548010: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x548010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x548014: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x548014u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x548018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54801c: 0x0  nop
    ctx->pc = 0x54801cu;
    // NOP
label_548020:
    // 0x548020: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x548020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x548024: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x548024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x548028: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x548028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54802c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x54802Cu;
    {
        const bool branch_taken_0x54802c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54802Cu;
        // 0x548030: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54802c) {
            ctx->pc = 0x548078u;
            goto label_548078;
        }
    }
    ctx->pc = 0x548034u;
    // 0x548034: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x548034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x548038: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x548038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x54803c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x54803cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x548040: 0x5074fff7  beql        $v1, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x548040u;
    {
        const bool branch_taken_0x548040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x548040) {
            ctx->pc = 0x548044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548040u;
            // 0x548044: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_548020;
        }
    }
    ctx->pc = 0x548048u;
    // 0x548048: 0xc151454  jal         func_545150
    ctx->pc = 0x548048u;
    SET_GPR_U32(ctx, 31, 0x548050u);
    ctx->pc = 0x54804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548048u;
    // 0x54804c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x548048u, 0x548050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548050u;
label_548050:
    // 0x548050: 0x5452fff3  bnel        $v0, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x548050u;
    {
        const bool branch_taken_0x548050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x548050) {
            ctx->pc = 0x548054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548050u;
            // 0x548054: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_548020;
        }
    }
    ctx->pc = 0x548058u;
    // 0x548058: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x548058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x54805c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x54805cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x548060: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x548060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x548064: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x548064u;
    SET_GPR_U32(ctx, 31, 0x54806Cu);
    ctx->pc = 0x548068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548064u;
    // 0x548068: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x548064u, 0x54806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54806Cu;
label_54806c:
    // 0x54806c: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x54806Cu;
    {
        const bool branch_taken_0x54806c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x548070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54806Cu;
        // 0x548070: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54806c) {
            ctx->pc = 0x548078u;
            goto label_548078;
        }
    }
    ctx->pc = 0x548074u;
    // 0x548074: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x548074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_548078:
    // 0x548078: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x548078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54807c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54807cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x548080: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x548080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x548084: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x548084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x548088: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x548088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54808c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x54808cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548094: 0x3e00008  jr          $ra
    ctx->pc = 0x548094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548094u;
        // 0x548098: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54809Cu;
    // 0x54809c: 0x0  nop
    ctx->pc = 0x54809cu;
    // NOP
}
