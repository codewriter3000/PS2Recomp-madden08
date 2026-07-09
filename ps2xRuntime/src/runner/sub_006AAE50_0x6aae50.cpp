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

// Function: sub_006AAE50
// Address: 0x6aae50 - 0x6aae80
void sub_006AAE50_0x6aae50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AAE50_0x6aae50");
#endif

    ctx->pc = 0x6aae50u;

    // 0x6aae50: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6AAE50u;
    {
        const bool branch_taken_0x6aae50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAE50u;
        // 0x6aae54: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aae50) {
            ctx->pc = 0x6AAE74u;
            goto label_6aae74;
        }
    }
    ctx->pc = 0x6AAE58u;
    // 0x6aae58: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6aae58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6aae5c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AAE5Cu;
    {
        const bool branch_taken_0x6aae5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aae5c) {
            ctx->pc = 0x6AAE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AAE5Cu;
            // 0x6aae60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AAE64u;
            goto label_6aae64;
        }
    }
    ctx->pc = 0x6AAE64u;
label_6aae64:
    // 0x6aae64: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6aae64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aae68: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x6aae68u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6aae6c: 0x1012  mflo        $v0
    ctx->pc = 0x6aae6cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6aae70: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x6aae70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_6aae74:
    // 0x6aae74: 0x3e00008  jr          $ra
    ctx->pc = 0x6AAE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AAE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AAE7Cu;
    // 0x6aae7c: 0x0  nop
    ctx->pc = 0x6aae7cu;
    // NOP
}
