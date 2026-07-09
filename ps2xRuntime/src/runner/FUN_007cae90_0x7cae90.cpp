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

// Function: FUN_007cae90
// Address: 0x7cae90 - 0x7caeb8
void FUN_007cae90_0x7cae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cae90_0x7cae90");
#endif

    ctx->pc = 0x7cae90u;

    // 0x7cae90: 0x8f861d44  lw          $a2, 0x1D44($gp)
    ctx->pc = 0x7cae90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cae94: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7cae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7cae98: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7cae98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7cae9c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7cae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7caea0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x7caea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7caea4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7caea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7caea8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7caea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7caeac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7caeacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7caeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAEB0u;
        // 0x7caeb4: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAEB8u;
}
