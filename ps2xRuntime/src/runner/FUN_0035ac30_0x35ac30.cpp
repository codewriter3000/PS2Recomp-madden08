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

// Function: FUN_0035ac30
// Address: 0x35ac30 - 0x35acd8
void FUN_0035ac30_0x35ac30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035ac30_0x35ac30");
#endif

    switch (ctx->pc) {
        case 0x35ac78u: goto label_35ac78;
        case 0x35ac80u: goto label_35ac80;
        case 0x35aca0u: goto label_35aca0;
        default: break;
    }

    ctx->pc = 0x35ac30u;

    // 0x35ac30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x35ac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x35ac34: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35ac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x35ac38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35ac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x35ac3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35ac3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ac40: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x35ac44: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x35ac48: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x35ac48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ac4c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x35ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x35ac50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ac50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35ac54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x35ac58: 0x8e930044  lw          $s3, 0x44($s4)
    ctx->pc = 0x35ac58u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x35ac5c: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x35AC5Cu;
    {
        const bool branch_taken_0x35ac5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC5Cu;
        // 0x35ac60: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ac5c) {
            ctx->pc = 0x35ACB4u;
            goto label_35acb4;
        }
    }
    ctx->pc = 0x35AC64u;
    // 0x35ac64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35ac68: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x35ac68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x35ac6c: 0x46a80b  movn        $s5, $v0, $a2
    ctx->pc = 0x35ac6cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
    // 0x35ac70: 0x26840038  addiu       $a0, $s4, 0x38
    ctx->pc = 0x35ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
    // 0x35ac74: 0x0  nop
    ctx->pc = 0x35ac74u;
    // NOP
label_35ac78:
    // 0x35ac78: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x35AC78u;
    SET_GPR_U32(ctx, 31, 0x35AC80u);
    ctx->pc = 0x35AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AC78u;
    // 0x35ac7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35AC78u, 0x35AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AC80u;
label_35ac80:
    // 0x35ac80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ac80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ac84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x35ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x35ac88: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x35AC88u;
    {
        const bool branch_taken_0x35ac88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x35AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC88u;
        // 0x35ac8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ac88) {
            ctx->pc = 0x35ACA8u;
            goto label_35aca8;
        }
    }
    ctx->pc = 0x35AC90u;
    // 0x35ac90: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x35ac90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x35ac94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35ac94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ac98: 0xc115d5a  jal         func_457568
    ctx->pc = 0x35AC98u;
    SET_GPR_U32(ctx, 31, 0x35ACA0u);
    ctx->pc = 0x35AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AC98u;
    // 0x35ac9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35AC98u, 0x35ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ACA0u;
label_35aca0:
    // 0x35aca0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x35ACA0u;
    {
        const bool branch_taken_0x35aca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACA0u;
        // 0x35aca4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aca0) {
            ctx->pc = 0x35ACB4u;
            goto label_35acb4;
        }
    }
    ctx->pc = 0x35ACA8u;
label_35aca8:
    // 0x35aca8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x35aca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x35acac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x35ACACu;
    {
        const bool branch_taken_0x35acac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACACu;
        // 0x35acb0: 0x26840038  addiu       $a0, $s4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35acac) {
            ctx->pc = 0x35AC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35ac78;
        }
    }
    ctx->pc = 0x35ACB4u;
label_35acb4:
    // 0x35acb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x35acb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x35acb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x35acb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35acbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35acbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35acc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35acc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35acc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x35acc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35acc8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35acc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35accc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35acccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35acd0: 0x3e00008  jr          $ra
    ctx->pc = 0x35ACD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACD0u;
        // 0x35acd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35ACD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35ACD8u;
}
