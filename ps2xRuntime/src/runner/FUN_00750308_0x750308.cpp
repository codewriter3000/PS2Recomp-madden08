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

// Function: FUN_00750308
// Address: 0x750308 - 0x750318
void FUN_00750308_0x750308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00750308_0x750308");
#endif

    ctx->pc = 0x750308u;

    // 0x750308: 0x8f82cf68  lw          $v0, -0x3098($gp)
    ctx->pc = 0x750308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954856)));
    // 0x75030c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x75030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x750310: 0x3e00008  jr          $ra
    ctx->pc = 0x750310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750310u;
        // 0x750314: 0xaf82cf68  sw          $v0, -0x3098($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954856), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750318u;
}
