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

// Function: FUN_0067ed40
// Address: 0x67ed40 - 0x67edc8
void FUN_0067ed40_0x67ed40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ed40_0x67ed40");
#endif

    switch (ctx->pc) {
        case 0x67ed58u: goto label_67ed58;
        case 0x67ed80u: goto label_67ed80;
        case 0x67ed88u: goto label_67ed88;
        case 0x67ed98u: goto label_67ed98;
        default: break;
    }

    ctx->pc = 0x67ed40u;

    // 0x67ed40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67ed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67ed44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x67ed44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ed48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67ed48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67ed4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67ed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67ed50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67ed54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67ed54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_67ed58:
    // 0x67ed58: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67ED58u;
    {
        const bool branch_taken_0x67ed58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ED58u;
        // 0x67ed5c: 0x8f82a61c  lw          $v0, -0x59E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ed58) {
            ctx->pc = 0x67ED68u;
            goto label_67ed68;
        }
    }
    ctx->pc = 0x67ED60u;
    // 0x67ed60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67ED60u;
    {
        const bool branch_taken_0x67ed60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ED60u;
        // 0x67ed64: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ed60) {
            ctx->pc = 0x67ED6Cu;
            goto label_67ed6c;
        }
    }
    ctx->pc = 0x67ED68u;
label_67ed68:
    // 0x67ed68: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x67ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_67ed6c:
    // 0x67ed6c: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x67ed6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x67ed70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67ed70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ed74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x67ed74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ed78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ed7c: 0x0  nop
    ctx->pc = 0x67ed7cu;
    // NOP
label_67ed80:
    // 0x67ed80: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67ED80u;
    SET_GPR_U32(ctx, 31, 0x67ED88u);
    ctx->pc = 0x67ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67ED80u;
    // 0x67ed84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67ED80u, 0x67ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67ED88u;
label_67ed88:
    // 0x67ed88: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x67ed88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x67ed8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67ed8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ed90: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x67ED90u;
    SET_GPR_U32(ctx, 31, 0x67ED98u);
    ctx->pc = 0x67ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67ED90u;
    // 0x67ed94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x67ED90u, 0x67ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67ED98u;
label_67ed98:
    // 0x67ed98: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x67ed98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x67ed9c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x67ED9Cu;
    {
        const bool branch_taken_0x67ed9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67EDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ED9Cu;
        // 0x67eda0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ed9c) {
            ctx->pc = 0x67ED80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67ed80;
        }
    }
    ctx->pc = 0x67EDA4u;
    // 0x67eda4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x67eda4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eda8: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x67eda8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x67edac: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x67EDACu;
    {
        const bool branch_taken_0x67edac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EDACu;
        // 0x67edb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67edac) {
            ctx->pc = 0x67ED58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67ed58;
        }
    }
    ctx->pc = 0x67EDB4u;
    // 0x67edb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67edb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67edb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x67edb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67edbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67edbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67edc0: 0x3e00008  jr          $ra
    ctx->pc = 0x67EDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EDC0u;
        // 0x67edc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EDC8u;
}
