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

// Function: sub_007ADE60
// Address: 0x7ade60 - 0x7adf68
void sub_007ADE60_0x7ade60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ADE60_0x7ade60");
#endif

    switch (ctx->pc) {
        case 0x7adea0u: goto label_7adea0;
        case 0x7adec0u: goto label_7adec0;
        case 0x7adee0u: goto label_7adee0;
        case 0x7adf20u: goto label_7adf20;
        default: break;
    }

    ctx->pc = 0x7ade60u;

    // 0x7ade60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ade60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7ade64: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7ade64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7ade68: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7ade68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7ade6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ade6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ade70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7ade70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7ade74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ade74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ade78: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7ade78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7ade7c: 0x4e10002  bgez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7ADE7Cu;
    {
        const bool branch_taken_0x7ade7c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x7ADE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADE7Cu;
        // 0x7ade80: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ade7c) {
            ctx->pc = 0x7ADE88u;
            goto label_7ade88;
        }
    }
    ctx->pc = 0x7ADE84u;
    // 0x7ade84: 0x139823  negu        $s3, $s3
    ctx->pc = 0x7ade84u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
label_7ade88:
    // 0x7ade88: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7ade88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7ade8c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7ade8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ade90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7ade90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7ade94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ade94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ade98: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7ADE98u;
    SET_GPR_U32(ctx, 31, 0x7ADEA0u);
    ctx->pc = 0x7ADE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ADE98u;
    // 0x7ade9c: 0x313500ff  andi        $s5, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7ADE98u, 0x7ADEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ADEA0u;
label_7adea0:
    // 0x7adea0: 0x16a0000f  bnez        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x7ADEA0u;
    {
        const bool branch_taken_0x7adea0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADEA0u;
        // 0x7adea4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adea0) {
            ctx->pc = 0x7ADEE0u;
            goto label_7adee0;
        }
    }
    ctx->pc = 0x7ADEA8u;
    // 0x7adea8: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x7adea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x7adeac: 0x5840000d  blezl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7ADEACu;
    {
        const bool branch_taken_0x7adeac = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7adeac) {
            ctx->pc = 0x7ADEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADEACu;
            // 0x7adeb0: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADEE4u;
            goto label_7adee4;
        }
    }
    ctx->pc = 0x7ADEB4u;
    // 0x7adeb4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x7adeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7adeb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7adeb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adebc: 0x0  nop
    ctx->pc = 0x7adebcu;
    // NOP
label_7adec0:
    // 0x7adec0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x7adec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7adec4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7adec4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7adec8: 0x0  nop
    ctx->pc = 0x7adec8u;
    // NOP
    // 0x7adecc: 0x0  nop
    ctx->pc = 0x7adeccu;
    // NOP
    // 0x7aded0: 0x0  nop
    ctx->pc = 0x7aded0u;
    // NOP
    // 0x7aded4: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7ADED4u;
    {
        const bool branch_taken_0x7aded4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADED4u;
        // 0x7aded8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aded4) {
            ctx->pc = 0x7ADEC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adec0;
        }
    }
    ctx->pc = 0x7ADEDCu;
    // 0x7adedc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7adedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7adee0:
    // 0x7adee0: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x7adee0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_7adee4:
    // 0x7adee4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7ADEE4u;
    {
        const bool branch_taken_0x7adee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADEE4u;
        // 0x7adee8: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adee4) {
            ctx->pc = 0x7ADF00u;
            goto label_7adf00;
        }
    }
    ctx->pc = 0x7ADEECu;
    // 0x7adeec: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x7adeecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7adef0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7adef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7adef4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7adef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7adef8: 0x1614fff9  bne         $s0, $s4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7ADEF8u;
    {
        const bool branch_taken_0x7adef8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x7ADEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADEF8u;
        // 0x7adefc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adef8) {
            ctx->pc = 0x7ADEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adee0;
        }
    }
    ctx->pc = 0x7ADF00u;
label_7adf00:
    // 0x7adf00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7adf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7adf04: 0x16a2000e  bne         $s5, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7ADF04u;
    {
        const bool branch_taken_0x7adf04 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x7ADF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADF04u;
        // 0x7adf08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adf04) {
            ctx->pc = 0x7ADF40u;
            goto label_7adf40;
        }
    }
    ctx->pc = 0x7ADF0Cu;
    // 0x7adf0c: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x7adf0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7adf10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7ADF10u;
    {
        const bool branch_taken_0x7adf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADF10u;
        // 0x7adf14: 0x2718823  subu        $s1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adf10) {
            ctx->pc = 0x7ADF3Cu;
            goto label_7adf3c;
        }
    }
    ctx->pc = 0x7ADF18u;
    // 0x7adf18: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7adf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7adf1c: 0x0  nop
    ctx->pc = 0x7adf1cu;
    // NOP
label_7adf20:
    // 0x7adf20: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7adf20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adf24: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7adf24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7adf28: 0x0  nop
    ctx->pc = 0x7adf28u;
    // NOP
    // 0x7adf2c: 0x0  nop
    ctx->pc = 0x7adf2cu;
    // NOP
    // 0x7adf30: 0x0  nop
    ctx->pc = 0x7adf30u;
    // NOP
    // 0x7adf34: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7ADF34u;
    {
        const bool branch_taken_0x7adf34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADF34u;
        // 0x7adf38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adf34) {
            ctx->pc = 0x7ADF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adf20;
        }
    }
    ctx->pc = 0x7ADF3Cu;
label_7adf3c:
    // 0x7adf3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7adf3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7adf40:
    // 0x7adf40: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7adf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7adf44: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7adf44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7adf48: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7adf48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7adf4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7adf4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7adf50: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7adf50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7adf54: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7adf54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7adf58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7adf58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7adf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ADF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ADF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADF5Cu;
        // 0x7adf60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ADF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ADF64u;
    // 0x7adf64: 0x0  nop
    ctx->pc = 0x7adf64u;
    // NOP
}
