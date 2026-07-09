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

// Function: FUN_00553f58
// Address: 0x553f58 - 0x553f88
void FUN_00553f58_0x553f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553f58_0x553f58");
#endif

    switch (ctx->pc) {
        case 0x553f60u: goto label_553f60;
        default: break;
    }

    ctx->pc = 0x553f58u;

    // 0x553f58: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x553f58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553f5c: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x553f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_553f60:
    // 0x553f60: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x553f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x553f64: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x553F64u;
    {
        const bool branch_taken_0x553f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x553f64) {
            ctx->pc = 0x553F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553F64u;
            // 0x553f68: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553F74u;
            goto label_553f74;
        }
    }
    ctx->pc = 0x553F6Cu;
    // 0x553f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x553F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553F6Cu;
        // 0x553f70: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553F74u;
label_553f74:
    // 0x553f74: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x553f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x553f78: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x553F78u;
    {
        const bool branch_taken_0x553f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x553F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553F78u;
        // 0x553f7c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553f78) {
            ctx->pc = 0x553F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_553f60;
        }
    }
    ctx->pc = 0x553F80u;
    // 0x553f80: 0x3e00008  jr          $ra
    ctx->pc = 0x553F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553F80u;
        // 0x553f84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553F88u;
}
