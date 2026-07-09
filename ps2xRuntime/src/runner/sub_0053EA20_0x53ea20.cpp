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

// Function: sub_0053EA20
// Address: 0x53ea20 - 0x53eae8
void sub_0053EA20_0x53ea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053EA20_0x53ea20");
#endif

    switch (ctx->pc) {
        case 0x53ea50u: goto label_53ea50;
        case 0x53ea68u: goto label_53ea68;
        case 0x53ea74u: goto label_53ea74;
        case 0x53ea98u: goto label_53ea98;
        case 0x53eab0u: goto label_53eab0;
        case 0x53eabcu: goto label_53eabc;
        default: break;
    }

    ctx->pc = 0x53ea20u;

    // 0x53ea20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53ea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53ea24: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ea24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ea28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53ea2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53ea2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53ea30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53ea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53ea34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ea34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ea38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53ea38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53ea3c: 0x9453000c  lhu         $s3, 0xC($v0)
    ctx->pc = 0x53ea3cu;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53ea40: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x53EA40u;
    {
        const bool branch_taken_0x53ea40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EA40u;
        // 0x53ea44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ea40) {
            ctx->pc = 0x53EA80u;
            goto label_53ea80;
        }
    }
    ctx->pc = 0x53EA48u;
    // 0x53ea48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53ea48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ea4c: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53ea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
label_53ea50:
    // 0x53ea50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x53ea50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53ea54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x53ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53ea58: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x53ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x53ea5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53ea5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ea60: 0xc14e440  jal         func_539100
    ctx->pc = 0x53EA60u;
    SET_GPR_U32(ctx, 31, 0x53EA68u);
    ctx->pc = 0x53EA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EA60u;
    // 0x53ea64: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539100u, 0x53EA60u, 0x53EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EA68u;
label_53ea68:
    // 0x53ea68: 0x265214f0  addiu       $s2, $s2, 0x14F0
    ctx->pc = 0x53ea68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x53ea6c: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x53EA6Cu;
    SET_GPR_U32(ctx, 31, 0x53EA74u);
    ctx->pc = 0x53EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EA6Cu;
    // 0x53ea70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x53EA6Cu, 0x53EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EA74u;
label_53ea74:
    // 0x53ea74: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x53ea74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x53ea78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x53EA78u;
    {
        const bool branch_taken_0x53ea78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EA78u;
        // 0x53ea7c: 0x8f838e24  lw          $v1, -0x71DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ea78) {
            ctx->pc = 0x53EA50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ea50;
        }
    }
    ctx->pc = 0x53EA80u;
label_53ea80:
    // 0x53ea80: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ea84: 0x9453000e  lhu         $s3, 0xE($v0)
    ctx->pc = 0x53ea84u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x53ea88: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x53EA88u;
    {
        const bool branch_taken_0x53ea88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EA88u;
        // 0x53ea8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ea88) {
            ctx->pc = 0x53EAC8u;
            goto label_53eac8;
        }
    }
    ctx->pc = 0x53EA90u;
    // 0x53ea90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53ea90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ea94: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53ea94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
label_53ea98:
    // 0x53ea98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x53ea98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53ea9c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x53ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x53eaa0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x53eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x53eaa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53eaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53eaa8: 0xc14e440  jal         func_539100
    ctx->pc = 0x53EAA8u;
    SET_GPR_U32(ctx, 31, 0x53EAB0u);
    ctx->pc = 0x53EAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EAA8u;
    // 0x53eaac: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539100u, 0x53EAA8u, 0x53EAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EAB0u;
label_53eab0:
    // 0x53eab0: 0x265214f0  addiu       $s2, $s2, 0x14F0
    ctx->pc = 0x53eab0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x53eab4: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x53EAB4u;
    SET_GPR_U32(ctx, 31, 0x53EABCu);
    ctx->pc = 0x53EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EAB4u;
    // 0x53eab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x53EAB4u, 0x53EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EABCu;
label_53eabc:
    // 0x53eabc: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x53eabcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x53eac0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x53EAC0u;
    {
        const bool branch_taken_0x53eac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EAC0u;
        // 0x53eac4: 0x8f838e24  lw          $v1, -0x71DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eac0) {
            ctx->pc = 0x53EA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ea98;
        }
    }
    ctx->pc = 0x53EAC8u;
label_53eac8:
    // 0x53eac8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53eac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53eacc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53eaccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53ead0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53ead0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ead4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53ead4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ead8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ead8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53eadc: 0x3e00008  jr          $ra
    ctx->pc = 0x53EADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EADCu;
        // 0x53eae0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53EADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53EAE4u;
    // 0x53eae4: 0x0  nop
    ctx->pc = 0x53eae4u;
    // NOP
}
