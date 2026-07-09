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

// Function: FUN_0044bf88
// Address: 0x44bf88 - 0x44c004
void FUN_0044bf88_0x44bf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044bf88_0x44bf88");
#endif

    switch (ctx->pc) {
        case 0x44bfb8u: goto label_44bfb8;
        case 0x44bfd8u: goto label_44bfd8;
        default: break;
    }

    ctx->pc = 0x44bf88u;

    // 0x44bf88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x44bf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x44bf8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x44bf90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44bf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x44bf94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44bf94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bf98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44bf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x44bf9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44bf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bfa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44bfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x44bfa4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x44bfa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bfa8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x44BFA8u;
    {
        const bool branch_taken_0x44bfa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFA8u;
        // 0x44bfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bfa8) {
            ctx->pc = 0x44BFE4u;
            goto label_44bfe4;
        }
    }
    ctx->pc = 0x44BFB0u;
    // 0x44bfb0: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x44bfb0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x44bfb4: 0x0  nop
    ctx->pc = 0x44bfb4u;
    // NOP
label_44bfb8:
    // 0x44bfb8: 0x26434738  addiu       $v1, $s2, 0x4738
    ctx->pc = 0x44bfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 18232));
    // 0x44bfbc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x44bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x44bfc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x44bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x44bfc4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x44bfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x44bfc8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x44BFC8u;
    {
        const bool branch_taken_0x44bfc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFC8u;
        // 0x44bfcc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bfc8) {
            ctx->pc = 0x44BFE8u;
            goto label_44bfe8;
        }
    }
    ctx->pc = 0x44BFD0u;
    // 0x44bfd0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44BFD0u;
    SET_GPR_U32(ctx, 31, 0x44BFD8u);
    ctx->pc = 0x44BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BFD0u;
    // 0x44bfd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44BFD0u, 0x44BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BFD8u;
label_44bfd8:
    // 0x44bfd8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x44BFD8u;
    {
        const bool branch_taken_0x44bfd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFD8u;
        // 0x44bfdc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bfd8) {
            ctx->pc = 0x44BFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44bfb8;
        }
    }
    ctx->pc = 0x44BFE0u;
    // 0x44bfe0: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x44bfe0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_44bfe4:
    // 0x44bfe4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x44bfe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44bfe8:
    // 0x44bfe8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44bfe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44bfec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44bfecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44bff0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44bff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44bff4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44bff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44bff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44bffc: 0x3e00008  jr          $ra
    ctx->pc = 0x44BFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFFCu;
        // 0x44c000: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C004u;
}
