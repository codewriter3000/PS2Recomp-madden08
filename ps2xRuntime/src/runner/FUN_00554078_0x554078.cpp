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

// Function: FUN_00554078
// Address: 0x554078 - 0x5540a8
void FUN_00554078_0x554078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554078_0x554078");
#endif

    switch (ctx->pc) {
        case 0x554080u: goto label_554080;
        default: break;
    }

    ctx->pc = 0x554078u;

    // 0x554078: 0x94840b1e  lhu         $a0, 0xB1E($a0)
    ctx->pc = 0x554078u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x55407c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x55407cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_554080:
    // 0x554080: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x554080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x554084: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x554084u;
    {
        const bool branch_taken_0x554084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x554088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554084u;
        // 0x554088: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554084) {
            ctx->pc = 0x554094u;
            goto label_554094;
        }
    }
    ctx->pc = 0x55408Cu;
    // 0x55408c: 0x3e00008  jr          $ra
    ctx->pc = 0x55408Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55408Cu;
        // 0x554090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55408Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554094u;
label_554094:
    // 0x554094: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x554094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x554098: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x554098u;
    {
        const bool branch_taken_0x554098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554098u;
        // 0x55409c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554098) {
            ctx->pc = 0x554080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554080;
        }
    }
    ctx->pc = 0x5540A0u;
    // 0x5540a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5540A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5540A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5540A0u;
        // 0x5540a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5540A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5540A8u;
}
