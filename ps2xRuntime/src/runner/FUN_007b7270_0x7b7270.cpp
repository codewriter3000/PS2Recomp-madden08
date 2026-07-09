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

// Function: FUN_007b7270
// Address: 0x7b7270 - 0x7b7290
void FUN_007b7270_0x7b7270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b7270_0x7b7270");
#endif

    ctx->pc = 0x7b7270u;

    // 0x7b7270: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7270u;
    {
        const bool branch_taken_0x7b7270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7270u;
        // 0x7b7274: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7270) {
            ctx->pc = 0x7B7280u;
            goto label_7b7280;
        }
    }
    ctx->pc = 0x7B7278u;
    // 0x7b7278: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7278u;
    {
        const bool branch_taken_0x7b7278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7278u;
        // 0x7b727c: 0xaf841b04  sw          $a0, 0x1B04($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6916), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7278) {
            ctx->pc = 0x7B7288u;
            goto label_7b7288;
        }
    }
    ctx->pc = 0x7B7280u;
label_7b7280:
    // 0x7b7280: 0x2442c8d0  addiu       $v0, $v0, -0x3730
    ctx->pc = 0x7b7280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953168));
    // 0x7b7284: 0xaf821b04  sw          $v0, 0x1B04($gp)
    ctx->pc = 0x7b7284u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6916), GPR_U32(ctx, 2));
label_7b7288:
    // 0x7b7288: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7288u;
        // 0x7b728c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7290u;
}
