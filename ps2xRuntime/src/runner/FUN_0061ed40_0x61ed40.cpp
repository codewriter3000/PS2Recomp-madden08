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

// Function: FUN_0061ed40
// Address: 0x61ed40 - 0x61ee08
void FUN_0061ed40_0x61ed40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061ed40_0x61ed40");
#endif

    switch (ctx->pc) {
        case 0x61ed84u: goto label_61ed84;
        case 0x61eda0u: goto label_61eda0;
        case 0x61edd8u: goto label_61edd8;
        default: break;
    }

    ctx->pc = 0x61ed40u;

    // 0x61ed40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x61ed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x61ed44: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x61ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x61ed48: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x61ed48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x61ed4c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x61ed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x61ed50: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x61ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x61ed54: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x61ed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x61ed58: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x61ed58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x61ed5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61ed5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61ed60: 0x9082002e  lbu         $v0, 0x2E($a0)
    ctx->pc = 0x61ed60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x61ed64: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x61ED64u;
    {
        const bool branch_taken_0x61ed64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ED64u;
        // 0x61ed68: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ed64) {
            ctx->pc = 0x61ED78u;
            goto label_61ed78;
        }
    }
    ctx->pc = 0x61ED6Cu;
    // 0x61ed6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x61ed6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ed70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61ED70u;
    {
        const bool branch_taken_0x61ed70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ED70u;
        // 0x61ed74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ed70) {
            ctx->pc = 0x61ED7Cu;
            goto label_61ed7c;
        }
    }
    ctx->pc = 0x61ED78u;
label_61ed78:
    // 0x61ed78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x61ed78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61ed7c:
    // 0x61ed7c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x61ED7Cu;
    SET_GPR_U32(ctx, 31, 0x61ED84u);
    ctx->pc = 0x61ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61ED7Cu;
    // 0x61ed80: 0x24a40028  addiu       $a0, $a1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x61ED7Cu, 0x61ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61ED84u;
label_61ed84:
    // 0x61ed84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x61ed84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ed88: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x61ed88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x61ed8c: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x61ed8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x61ed90: 0x6000014  bltz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x61ED90u;
    {
        const bool branch_taken_0x61ed90 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x61ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ED90u;
        // 0x61ed94: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ed90) {
            ctx->pc = 0x61EDE4u;
            goto label_61ede4;
        }
    }
    ctx->pc = 0x61ED98u;
    // 0x61ed98: 0x108900  sll         $s1, $s0, 4
    ctx->pc = 0x61ed98u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x61ed9c: 0x0  nop
    ctx->pc = 0x61ed9cu;
    // NOP
label_61eda0:
    // 0x61eda0: 0x16750005  bne         $s3, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x61EDA0u;
    {
        const bool branch_taken_0x61eda0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        ctx->pc = 0x61EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EDA0u;
        // 0x61eda4: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61eda0) {
            ctx->pc = 0x61EDB8u;
            goto label_61edb8;
        }
    }
    ctx->pc = 0x61EDA8u;
    // 0x61eda8: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x61eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x61edac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61edacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61edb0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61EDB0u;
    {
        const bool branch_taken_0x61edb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EDB0u;
        // 0x61edb4: 0x9046000c  lbu         $a2, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61edb0) {
            ctx->pc = 0x61EDC4u;
            goto label_61edc4;
        }
    }
    ctx->pc = 0x61EDB8u;
label_61edb8:
    // 0x61edb8: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x61edb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x61edbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61edc0: 0x9046000d  lbu         $a2, 0xD($v0)
    ctx->pc = 0x61edc0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_61edc4:
    // 0x61edc4: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x61edc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x61edc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x61edc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61edcc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x61edccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61edd0: 0xc187a7c  jal         func_61E9F0
    ctx->pc = 0x61EDD0u;
    SET_GPR_U32(ctx, 31, 0x61EDD8u);
    ctx->pc = 0x61EDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EDD0u;
    // 0x61edd4: 0x2631fff0  addiu       $s1, $s1, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E9F0u, 0x61EDD0u, 0x61EDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EDD8u;
label_61edd8:
    // 0x61edd8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x61edd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x61eddc: 0x601fff0  bgez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x61EDDCu;
    {
        const bool branch_taken_0x61eddc = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x61eddc) {
            ctx->pc = 0x61EDA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61eda0;
        }
    }
    ctx->pc = 0x61EDE4u;
label_61ede4:
    // 0x61ede4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x61ede4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61ede8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x61ede8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61edec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x61edecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61edf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x61edf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61edf4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x61edf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61edf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x61edf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61edfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61edfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ee00: 0x3e00008  jr          $ra
    ctx->pc = 0x61EE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EE00u;
        // 0x61ee04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61EE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61EE08u;
}
