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

// Function: FUN_007cc808
// Address: 0x7cc808 - 0x7cc830
void FUN_007cc808_0x7cc808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cc808_0x7cc808");
#endif

    ctx->pc = 0x7cc808u;

    // 0x7cc808: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x7cc808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7cc80c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x7cc80cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x7cc810: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7CC810u;
    {
        const bool branch_taken_0x7cc810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cc810) {
            ctx->pc = 0x7CC814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CC810u;
            // 0x7cc814: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC818u;
            goto label_7cc818;
        }
    }
    ctx->pc = 0x7CC818u;
label_7cc818:
    // 0x7cc818: 0x1012  mflo        $v0
    ctx->pc = 0x7cc818u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7cc81c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x7cc81cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7cc820: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7cc820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7cc824: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x7cc824u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7cc828: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC828u;
        // 0x7cc82c: 0x441025  or          $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC830u;
}
