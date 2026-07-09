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

// Function: FUN_0042df58
// Address: 0x42df58 - 0x42dfa8
void FUN_0042df58_0x42df58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042df58_0x42df58");
#endif

    switch (ctx->pc) {
        case 0x42df78u: goto label_42df78;
        case 0x42df80u: goto label_42df80;
        default: break;
    }

    ctx->pc = 0x42df58u;

    // 0x42df58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42df58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42df5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42df5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42df60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42df60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42df64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42df64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42df68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42df68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42df6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x42df6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42df70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42df70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42df74: 0x0  nop
    ctx->pc = 0x42df74u;
    // NOP
label_42df78:
    // 0x42df78: 0xc10b7c4  jal         func_42DF10
    ctx->pc = 0x42DF78u;
    SET_GPR_U32(ctx, 31, 0x42DF80u);
    ctx->pc = 0x42DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DF78u;
    // 0x42df7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42DF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42DF10u, 0x42DF78u, 0x42DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DF80u;
label_42df80:
    // 0x42df80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42df80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x42df84: 0x2e02000d  sltiu       $v0, $s0, 0xD
    ctx->pc = 0x42df84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x42df88: 0x0  nop
    ctx->pc = 0x42df88u;
    // NOP
    // 0x42df8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x42DF8Cu;
    {
        const bool branch_taken_0x42df8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DF8Cu;
        // 0x42df90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42df8c) {
            ctx->pc = 0x42DF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42df78;
        }
    }
    ctx->pc = 0x42DF94u;
    // 0x42df94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42df94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42df98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42df98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42df9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42df9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42dfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x42DFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DFA0u;
        // 0x42dfa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DFA8u;
}
