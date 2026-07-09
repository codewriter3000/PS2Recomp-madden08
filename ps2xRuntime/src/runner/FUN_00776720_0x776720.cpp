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

// Function: FUN_00776720
// Address: 0x776720 - 0x776738
void FUN_00776720_0x776720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776720_0x776720");
#endif

    ctx->pc = 0x776720u;

    // 0x776720: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x776720u;
    {
        const bool branch_taken_0x776720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x776724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776720u;
        // 0x776724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776720) {
            ctx->pc = 0x776730u;
            goto label_776730;
        }
    }
    ctx->pc = 0x776728u;
    // 0x776728: 0x4830001  bgezl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x776728u;
    {
        const bool branch_taken_0x776728 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x776728) {
            ctx->pc = 0x77672Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x776728u;
            // 0x77672c: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x776730u;
            goto label_776730;
        }
    }
    ctx->pc = 0x776730u;
label_776730:
    // 0x776730: 0x3e00008  jr          $ra
    ctx->pc = 0x776730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776738u;
}
