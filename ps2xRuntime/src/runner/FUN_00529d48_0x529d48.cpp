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

// Function: FUN_00529d48
// Address: 0x529d48 - 0x529d68
void FUN_00529d48_0x529d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529d48_0x529d48");
#endif

    ctx->pc = 0x529d48u;

    // 0x529d48: 0x8c830e48  lw          $v1, 0xE48($a0)
    ctx->pc = 0x529d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3656)));
    // 0x529d4c: 0x24020130  addiu       $v0, $zero, 0x130
    ctx->pc = 0x529d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x529d50: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x529d50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x529d54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x529d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x529d58: 0xac830e48  sw          $v1, 0xE48($a0)
    ctx->pc = 0x529d58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3656), GPR_U32(ctx, 3));
    // 0x529d5c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x529d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x529d60: 0x3e00008  jr          $ra
    ctx->pc = 0x529D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529D60u;
        // 0x529d64: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529D68u;
}
