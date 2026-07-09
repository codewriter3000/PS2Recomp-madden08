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

// Function: sub_00746FC8
// Address: 0x746fc8 - 0x747048
void sub_00746FC8_0x746fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746FC8_0x746fc8");
#endif

    switch (ctx->pc) {
        case 0x747000u: goto label_747000;
        case 0x747014u: goto label_747014;
        default: break;
    }

    ctx->pc = 0x746fc8u;

    // 0x746fc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x746fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x746fcc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x746fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x746fd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x746fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x746fd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x746fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x746fd8: 0x24b10008  addiu       $s1, $a1, 0x8
    ctx->pc = 0x746fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x746fdc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x746fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x746fe0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x746fe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x746fe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x746fe8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x746fe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x746fec: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x746fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x746ff0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x746ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x746ff4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x746ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x746ff8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x746ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x746ffc: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x746ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_747000:
    // 0x747000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x747000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747004: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x747004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747008: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x747008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x74700c: 0xc117104  jal         func_45C410
    ctx->pc = 0x74700Cu;
    SET_GPR_U32(ctx, 31, 0x747014u);
    ctx->pc = 0x747010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74700Cu;
    // 0x747010: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x74700Cu, 0x747014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747014u;
label_747014:
    // 0x747014: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x747014u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x747018: 0x2e620009  sltiu       $v0, $s3, 0x9
    ctx->pc = 0x747018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x74701c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x74701Cu;
    {
        const bool branch_taken_0x74701c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x747020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74701Cu;
        // 0x747020: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74701c) {
            ctx->pc = 0x747000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_747000;
        }
    }
    ctx->pc = 0x747024u;
    // 0x747024: 0xae400248  sw          $zero, 0x248($s2)
    ctx->pc = 0x747024u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 584), GPR_U32(ctx, 0));
    // 0x747028: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x747028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74702c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x74702cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x747030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x747030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x747034: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x747034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x747038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74703c: 0x3e00008  jr          $ra
    ctx->pc = 0x74703Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74703Cu;
        // 0x747040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74703Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747044u;
    // 0x747044: 0x0  nop
    ctx->pc = 0x747044u;
    // NOP
}
