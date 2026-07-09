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

// Function: FUN_00599e50
// Address: 0x599e50 - 0x599eb0
void FUN_00599e50_0x599e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599e50_0x599e50");
#endif

    switch (ctx->pc) {
        case 0x599e70u: goto label_599e70;
        case 0x599e80u: goto label_599e80;
        case 0x599e98u: goto label_599e98;
        default: break;
    }

    ctx->pc = 0x599e50u;

    // 0x599e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x599e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x599e54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x599e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x599e58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x599e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x599e5c: 0x27909758  addiu       $s0, $gp, -0x68A8
    ctx->pc = 0x599e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940504));
    // 0x599e60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x599e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x599e64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x599e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599e6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x599e6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_599e70:
    // 0x599e70: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x599e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x599e74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x599e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599e78: 0xc166760  jal         func_599D80
    ctx->pc = 0x599E78u;
    SET_GPR_U32(ctx, 31, 0x599E80u);
    ctx->pc = 0x599E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599E78u;
    // 0x599e7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599D80u, 0x599E78u, 0x599E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599E80u;
label_599e80:
    // 0x599e80: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x599e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x599e84: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x599e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x599e88: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x599E88u;
    {
        const bool branch_taken_0x599e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x599E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599E88u;
        // 0x599e8c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599e88) {
            ctx->pc = 0x599E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_599e70;
        }
    }
    ctx->pc = 0x599E90u;
    // 0x599e90: 0xc166748  jal         func_599D20
    ctx->pc = 0x599E90u;
    SET_GPR_U32(ctx, 31, 0x599E98u);
    ctx->pc = 0x599D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599D20u, 0x599E90u, 0x599E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599E98u;
label_599e98:
    // 0x599e98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x599e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x599e9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x599e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x599ea0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x599ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x599EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599EA8u;
        // 0x599eac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599EB0u;
}
