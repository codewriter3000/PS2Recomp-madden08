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

// Function: sub_006FC038
// Address: 0x6fc038 - 0x6fc070
void sub_006FC038_0x6fc038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FC038_0x6fc038");
#endif

    switch (ctx->pc) {
        case 0x6fc048u: goto label_6fc048;
        default: break;
    }

    ctx->pc = 0x6fc038u;

    // 0x6fc038: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc03c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6fc03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fc040: 0x24428248  addiu       $v0, $v0, -0x7DB8
    ctx->pc = 0x6fc040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x6fc044: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x6fc044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_6fc048:
    // 0x6fc048: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fc048u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fc04c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fc04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fc050: 0x0  nop
    ctx->pc = 0x6fc050u;
    // NOP
    // 0x6fc054: 0x0  nop
    ctx->pc = 0x6fc054u;
    // NOP
    // 0x6fc058: 0x0  nop
    ctx->pc = 0x6fc058u;
    // NOP
    // 0x6fc05c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FC05Cu;
    {
        const bool branch_taken_0x6fc05c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC05Cu;
        // 0x6fc060: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc05c) {
            ctx->pc = 0x6FC048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fc048;
        }
    }
    ctx->pc = 0x6FC064u;
    // 0x6fc064: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC06Cu;
    // 0x6fc06c: 0x0  nop
    ctx->pc = 0x6fc06cu;
    // NOP
}
