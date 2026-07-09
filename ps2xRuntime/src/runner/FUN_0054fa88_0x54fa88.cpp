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

// Function: FUN_0054fa88
// Address: 0x54fa88 - 0x54faf0
void FUN_0054fa88_0x54fa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054fa88_0x54fa88");
#endif

    switch (ctx->pc) {
        case 0x54fab8u: goto label_54fab8;
        case 0x54fac8u: goto label_54fac8;
        default: break;
    }

    ctx->pc = 0x54fa88u;

    // 0x54fa88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54fa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54fa8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54fa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54fa90: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54fa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54fa94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54fa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54fa98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54fa98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fa9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54fa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54faa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54faa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54faa4: 0x8e720008  lw          $s2, 0x8($s3)
    ctx->pc = 0x54faa4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54faa8: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x54FAA8u;
    {
        const bool branch_taken_0x54faa8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FAA8u;
        // 0x54faac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54faa8) {
            ctx->pc = 0x54FAD4u;
            goto label_54fad4;
        }
    }
    ctx->pc = 0x54FAB0u;
    // 0x54fab0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54fab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fab4: 0x0  nop
    ctx->pc = 0x54fab4u;
    // NOP
label_54fab8:
    // 0x54fab8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x54fab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54fabc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54fabcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54fac0: 0xc153cd6  jal         func_54F358
    ctx->pc = 0x54FAC0u;
    SET_GPR_U32(ctx, 31, 0x54FAC8u);
    ctx->pc = 0x54FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FAC0u;
    // 0x54fac4: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F358u, 0x54FAC0u, 0x54FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FAC8u;
label_54fac8:
    // 0x54fac8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x54fac8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54facc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x54FACCu;
    {
        const bool branch_taken_0x54facc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FACCu;
        // 0x54fad0: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54facc) {
            ctx->pc = 0x54FAB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54fab8;
        }
    }
    ctx->pc = 0x54FAD4u;
label_54fad4:
    // 0x54fad4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54fad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54fad8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54fad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54fadc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54fadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54fae0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54fae0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54fae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54fae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54fae8: 0x3e00008  jr          $ra
    ctx->pc = 0x54FAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FAE8u;
        // 0x54faec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FAF0u;
}
