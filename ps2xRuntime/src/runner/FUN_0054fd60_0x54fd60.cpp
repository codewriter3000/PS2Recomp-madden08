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

// Function: FUN_0054fd60
// Address: 0x54fd60 - 0x54fdc8
void FUN_0054fd60_0x54fd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054fd60_0x54fd60");
#endif

    switch (ctx->pc) {
        case 0x54fd90u: goto label_54fd90;
        case 0x54fda0u: goto label_54fda0;
        default: break;
    }

    ctx->pc = 0x54fd60u;

    // 0x54fd60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54fd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54fd64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54fd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54fd68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54fd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54fd6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54fd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54fd70: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54fd70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54fd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54fd78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54fd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54fd7c: 0x8e720008  lw          $s2, 0x8($s3)
    ctx->pc = 0x54fd7cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54fd80: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x54FD80u;
    {
        const bool branch_taken_0x54fd80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FD80u;
        // 0x54fd84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fd80) {
            ctx->pc = 0x54FDACu;
            goto label_54fdac;
        }
    }
    ctx->pc = 0x54FD88u;
    // 0x54fd88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54fd88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fd8c: 0x0  nop
    ctx->pc = 0x54fd8cu;
    // NOP
label_54fd90:
    // 0x54fd90: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x54fd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54fd94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54fd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54fd98: 0xc153ce8  jal         func_54F3A0
    ctx->pc = 0x54FD98u;
    SET_GPR_U32(ctx, 31, 0x54FDA0u);
    ctx->pc = 0x54FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FD98u;
    // 0x54fd9c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F3A0u, 0x54FD98u, 0x54FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FDA0u;
label_54fda0:
    // 0x54fda0: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x54fda0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54fda4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x54FDA4u;
    {
        const bool branch_taken_0x54fda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FDA4u;
        // 0x54fda8: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fda4) {
            ctx->pc = 0x54FD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54fd90;
        }
    }
    ctx->pc = 0x54FDACu;
label_54fdac:
    // 0x54fdac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54fdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54fdb0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54fdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54fdb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54fdb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54fdb8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54fdb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54fdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54fdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54fdc0: 0x3e00008  jr          $ra
    ctx->pc = 0x54FDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FDC0u;
        // 0x54fdc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FDC8u;
}
