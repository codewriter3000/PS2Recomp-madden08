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

// Function: FUN_00750318
// Address: 0x750318 - 0x750328
void FUN_00750318_0x750318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00750318_0x750318");
#endif

    ctx->pc = 0x750318u;

    // 0x750318: 0x8f82cf68  lw          $v0, -0x3098($gp)
    ctx->pc = 0x750318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954856)));
    // 0x75031c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x75031cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x750320: 0x3e00008  jr          $ra
    ctx->pc = 0x750320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750320u;
        // 0x750324: 0xaf82cf68  sw          $v0, -0x3098($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954856), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750328u;
}
