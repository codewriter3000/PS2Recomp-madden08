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

// Function: sub_007B9C90
// Address: 0x7b9c90 - 0x7b9ce8
void sub_007B9C90_0x7b9c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9C90_0x7b9c90");
#endif

    switch (ctx->pc) {
        case 0x7b9ca8u: goto label_7b9ca8;
        case 0x7b9cc0u: goto label_7b9cc0;
        default: break;
    }

    ctx->pc = 0x7b9c90u;

    // 0x7b9c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b9c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b9c94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b9c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b9c98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b9c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b9c9c: 0x24900002  addiu       $s0, $a0, 0x2
    ctx->pc = 0x7b9c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x7b9ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b9ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b9ca4: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x7b9ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7b9ca8:
    // 0x7b9ca8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b9ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9cac: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b9cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b9cb0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B9CB0u;
    {
        const bool branch_taken_0x7b9cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9CB0u;
        // 0x7b9cb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9cb0) {
            ctx->pc = 0x7B9CC4u;
            goto label_7b9cc4;
        }
    }
    ctx->pc = 0x7B9CB8u;
    // 0x7b9cb8: 0xc20be86  jal         func_82FA18
    ctx->pc = 0x7B9CB8u;
    SET_GPR_U32(ctx, 31, 0x7B9CC0u);
    ctx->pc = 0x82FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA18u, 0x7B9CB8u, 0x7B9CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9CC0u;
label_7b9cc0:
    // 0x7b9cc0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x7b9cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_7b9cc4:
    // 0x7b9cc4: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x7b9cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7b9cc8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7B9CC8u;
    {
        const bool branch_taken_0x7b9cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9CC8u;
        // 0x7b9ccc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9cc8) {
            ctx->pc = 0x7B9CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9ca8;
        }
    }
    ctx->pc = 0x7B9CD0u;
    // 0x7b9cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b9cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b9cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b9cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b9cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9CDCu;
        // 0x7b9ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9CE4u;
    // 0x7b9ce4: 0x0  nop
    ctx->pc = 0x7b9ce4u;
    // NOP
}
