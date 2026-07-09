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

// Function: FUN_006f5b88
// Address: 0x6f5b88 - 0x6f5ba8
void FUN_006f5b88_0x6f5b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5b88_0x6f5b88");
#endif

    ctx->pc = 0x6f5b88u;

    // 0x6f5b88: 0x8f83c744  lw          $v1, -0x38BC($gp)
    ctx->pc = 0x6f5b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952772)));
    // 0x6f5b8c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6f5b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6f5b90: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f5b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6f5b94: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6f5b94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f5b98: 0x24427ff0  addiu       $v0, $v0, 0x7FF0
    ctx->pc = 0x6f5b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32752));
    // 0x6f5b9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f5ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5BA0u;
        // 0x6f5ba4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5BA8u;
}
