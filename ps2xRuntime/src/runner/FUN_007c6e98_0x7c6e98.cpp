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

// Function: FUN_007c6e98
// Address: 0x7c6e98 - 0x7c6eb0
void FUN_007c6e98_0x7c6e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6e98_0x7c6e98");
#endif

    ctx->pc = 0x7c6e98u;

    // 0x7c6e98: 0x8f831c78  lw          $v1, 0x1C78($gp)
    ctx->pc = 0x7c6e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7288)));
    // 0x7c6e9c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C6E9Cu;
    {
        const bool branch_taken_0x7c6e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6E9Cu;
        // 0x7c6ea0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6e9c) {
            ctx->pc = 0x7C6EA8u;
            goto label_7c6ea8;
        }
    }
    ctx->pc = 0x7C6EA4u;
    // 0x7c6ea4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c6ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c6ea8:
    // 0x7c6ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C6EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6EB0u;
}
