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

// Function: sub_0049A568
// Address: 0x49a568 - 0x49a5a0
void sub_0049A568_0x49a568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A568_0x49a568");
#endif

    switch (ctx->pc) {
        case 0x49a578u: goto label_49a578;
        default: break;
    }

    ctx->pc = 0x49a568u;

    // 0x49a568: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49a568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a56c: 0x24820144  addiu       $v0, $a0, 0x144
    ctx->pc = 0x49a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 324));
    // 0x49a570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49a570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a574: 0x0  nop
    ctx->pc = 0x49a574u;
    // NOP
label_49a578:
    // 0x49a578: 0xac40fff8  sw          $zero, -0x8($v0)
    ctx->pc = 0x49a578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967288), GPR_U32(ctx, 0));
    // 0x49a57c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x49a57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x49a580: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x49a580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x49a584: 0x0  nop
    ctx->pc = 0x49a584u;
    // NOP
    // 0x49a588: 0x0  nop
    ctx->pc = 0x49a588u;
    // NOP
    // 0x49a58c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x49A58Cu;
    {
        const bool branch_taken_0x49a58c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x49A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A58Cu;
        // 0x49a590: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a58c) {
            ctx->pc = 0x49A578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49a578;
        }
    }
    ctx->pc = 0x49A594u;
    // 0x49a594: 0x3e00008  jr          $ra
    ctx->pc = 0x49A594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A594u;
        // 0x49a598: 0xa080014c  sb          $zero, 0x14C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 332), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A59Cu;
    // 0x49a59c: 0x0  nop
    ctx->pc = 0x49a59cu;
    // NOP
}
