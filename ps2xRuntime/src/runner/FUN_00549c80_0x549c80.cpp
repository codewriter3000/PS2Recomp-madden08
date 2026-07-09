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

// Function: FUN_00549c80
// Address: 0x549c80 - 0x549cc8
void FUN_00549c80_0x549c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549c80_0x549c80");
#endif

    switch (ctx->pc) {
        case 0x549c98u: goto label_549c98;
        case 0x549ca4u: goto label_549ca4;
        default: break;
    }

    ctx->pc = 0x549c80u;

    // 0x549c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x549c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x549c84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x549c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x549c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x549c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x549c8c: 0x2490142c  addiu       $s0, $a0, 0x142C
    ctx->pc = 0x549c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 5164));
    // 0x549c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x549c94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x549c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_549c98:
    // 0x549c98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x549c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549c9c: 0xc1d638c  jal         func_758E30
    ctx->pc = 0x549C9Cu;
    SET_GPR_U32(ctx, 31, 0x549CA4u);
    ctx->pc = 0x549CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549C9Cu;
    // 0x549ca0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758E30u, 0x549C9Cu, 0x549CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549CA4u;
label_549ca4:
    // 0x549ca4: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x549ca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x549ca8: 0x0  nop
    ctx->pc = 0x549ca8u;
    // NOP
    // 0x549cac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x549CACu;
    {
        const bool branch_taken_0x549cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549CACu;
        // 0x549cb0: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549cac) {
            ctx->pc = 0x549C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549c98;
        }
    }
    ctx->pc = 0x549CB4u;
    // 0x549cb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x549cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549cb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x549cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x549CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549CC0u;
        // 0x549cc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549CC8u;
}
