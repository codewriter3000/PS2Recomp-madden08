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

// Function: sub_003E9C78
// Address: 0x3e9c78 - 0x3e9d08
void sub_003E9C78_0x3e9c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9C78_0x3e9c78");
#endif

    switch (ctx->pc) {
        case 0x3e9ca4u: goto label_3e9ca4;
        case 0x3e9cb8u: goto label_3e9cb8;
        case 0x3e9cc0u: goto label_3e9cc0;
        default: break;
    }

    ctx->pc = 0x3e9c78u;

    // 0x3e9c78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e9c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e9c7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e9c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e9c80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e9c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e9c84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e9c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e9c88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3e9c88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c8c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e9c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e9c90: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3e9c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e9c98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e9c98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c9c: 0xc0f9ad4  jal         func_3E6B50
    ctx->pc = 0x3E9C9Cu;
    SET_GPR_U32(ctx, 31, 0x3E9CA4u);
    ctx->pc = 0x3E9CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9C9Cu;
    // 0x3e9ca0: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E9C9Cu, 0x3E9CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9CA4u;
label_3e9ca4:
    // 0x3e9ca4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e9ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9ca8: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x3e9ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3e9cac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3E9CACu;
    {
        const bool branch_taken_0x3e9cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9CACu;
        // 0x3e9cb0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9cac) {
            ctx->pc = 0x3E9CE8u;
            goto label_3e9ce8;
        }
    }
    ctx->pc = 0x3E9CB4u;
    // 0x3e9cb4: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3e9cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3e9cb8:
    // 0x3e9cb8: 0xc0f9aee  jal         func_3E6BB8
    ctx->pc = 0x3E9CB8u;
    SET_GPR_U32(ctx, 31, 0x3E9CC0u);
    ctx->pc = 0x3E9CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9CB8u;
    // 0x3e9cbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BB8u, 0x3E9CB8u, 0x3E9CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9CC0u;
label_3e9cc0:
    // 0x3e9cc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E9CC0u;
    {
        const bool branch_taken_0x3e9cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9CC0u;
        // 0x3e9cc4: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9cc0) {
            ctx->pc = 0x3E9CD4u;
            goto label_3e9cd4;
        }
    }
    ctx->pc = 0x3E9CC8u;
    // 0x3e9cc8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x3e9cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x3e9ccc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e9cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e9cd0: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x3e9cd0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_3e9cd4:
    // 0x3e9cd4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3e9cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3e9cd8: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x3e9cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3e9cdc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E9CDCu;
    {
        const bool branch_taken_0x3e9cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9cdc) {
            ctx->pc = 0x3E9CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9CDCu;
            // 0x3e9ce0: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e9cb8;
        }
    }
    ctx->pc = 0x3E9CE4u;
    // 0x3e9ce4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3e9ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e9ce8:
    // 0x3e9ce8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e9ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e9cec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e9cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e9cf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e9cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9cf4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e9cf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9CFCu;
        // 0x3e9d00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9D04u;
    // 0x3e9d04: 0x0  nop
    ctx->pc = 0x3e9d04u;
    // NOP
}
