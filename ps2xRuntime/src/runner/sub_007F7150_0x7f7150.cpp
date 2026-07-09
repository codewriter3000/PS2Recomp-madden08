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

// Function: sub_007F7150
// Address: 0x7f7150 - 0x7f7188
void sub_007F7150_0x7f7150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7150_0x7f7150");
#endif

    switch (ctx->pc) {
        case 0x7f7160u: goto label_7f7160;
        default: break;
    }

    ctx->pc = 0x7f7150u;

    // 0x7f7150: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x7f7150u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7f7154: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F7154u;
    {
        const bool branch_taken_0x7f7154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7154u;
        // 0x7f7158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7154) {
            ctx->pc = 0x7F717Cu;
            goto label_7f717c;
        }
    }
    ctx->pc = 0x7F715Cu;
    // 0x7f715c: 0x0  nop
    ctx->pc = 0x7f715cu;
    // NOP
label_7f7160:
    // 0x7f7160: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x7f7160u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7f7164: 0x0  nop
    ctx->pc = 0x7f7164u;
    // NOP
    // 0x7f7168: 0x0  nop
    ctx->pc = 0x7f7168u;
    // NOP
    // 0x7f716c: 0x0  nop
    ctx->pc = 0x7f716cu;
    // NOP
    // 0x7f7170: 0x0  nop
    ctx->pc = 0x7f7170u;
    // NOP
    // 0x7f7174: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7F7174u;
    {
        const bool branch_taken_0x7f7174 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7174u;
        // 0x7f7178: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7174) {
            ctx->pc = 0x7F7160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f7160;
        }
    }
    ctx->pc = 0x7F717Cu;
label_7f717c:
    // 0x7f717c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F717Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F717Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7184u;
    // 0x7f7184: 0x0  nop
    ctx->pc = 0x7f7184u;
    // NOP
}
