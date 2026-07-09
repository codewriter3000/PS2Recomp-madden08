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

// Function: sub_00553620
// Address: 0x553620 - 0x553660
void sub_00553620_0x553620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00553620_0x553620");
#endif

    switch (ctx->pc) {
        case 0x553638u: goto label_553638;
        default: break;
    }

    ctx->pc = 0x553620u;

    // 0x553620: 0x93828f69  lbu         $v0, -0x7097($gp)
    ctx->pc = 0x553620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938473)));
    // 0x553624: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x553624u;
    {
        const bool branch_taken_0x553624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553624u;
        // 0x553628: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553624) {
            ctx->pc = 0x553654u;
            goto label_553654;
        }
    }
    ctx->pc = 0x55362Cu;
    // 0x55362c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55362cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553630: 0x2442d068  addiu       $v0, $v0, -0x2F98
    ctx->pc = 0x553630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955112));
    // 0x553634: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x553634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_553638:
    // 0x553638: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x553638u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x55363c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x55363cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x553640: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x553640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x553644: 0x0  nop
    ctx->pc = 0x553644u;
    // NOP
    // 0x553648: 0x0  nop
    ctx->pc = 0x553648u;
    // NOP
    // 0x55364c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x55364Cu;
    {
        const bool branch_taken_0x55364c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x553650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55364Cu;
        // 0x553650: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55364c) {
            ctx->pc = 0x553638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_553638;
        }
    }
    ctx->pc = 0x553654u;
label_553654:
    // 0x553654: 0x3e00008  jr          $ra
    ctx->pc = 0x553654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55365Cu;
    // 0x55365c: 0x0  nop
    ctx->pc = 0x55365cu;
    // NOP
}
