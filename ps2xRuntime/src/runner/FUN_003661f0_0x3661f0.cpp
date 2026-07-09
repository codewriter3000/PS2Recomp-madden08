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

// Function: FUN_003661f0
// Address: 0x3661f0 - 0x366228
void FUN_003661f0_0x3661f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003661f0_0x3661f0");
#endif

    switch (ctx->pc) {
        case 0x3661f8u: goto label_3661f8;
        default: break;
    }

    ctx->pc = 0x3661f0u;

    // 0x3661f0: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x3661f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x3661f4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3661f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3661f8:
    // 0x3661f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3661f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3661fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3661FCu;
    {
        const bool branch_taken_0x3661fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x366200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661FCu;
        // 0x366200: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3661fc) {
            ctx->pc = 0x366214u;
            goto label_366214;
        }
    }
    ctx->pc = 0x366204u;
    // 0x366204: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x366204u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x366208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x366208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36620c: 0x3e00008  jr          $ra
    ctx->pc = 0x36620Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36620Cu;
        // 0x366210: 0xac85ffe0  sw          $a1, -0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294967264), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36620Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366214u;
label_366214:
    // 0x366214: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x366214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x366218: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x366218u;
    {
        const bool branch_taken_0x366218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366218u;
        // 0x36621c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366218) {
            ctx->pc = 0x3661F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3661f8;
        }
    }
    ctx->pc = 0x366220u;
    // 0x366220: 0x3e00008  jr          $ra
    ctx->pc = 0x366220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366220u;
        // 0x366224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366228u;
}
