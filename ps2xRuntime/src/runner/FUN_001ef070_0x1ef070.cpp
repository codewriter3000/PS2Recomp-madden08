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

// Function: FUN_001ef070
// Address: 0x1ef070 - 0x1ef098
void FUN_001ef070_0x1ef070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ef070_0x1ef070");
#endif

    ctx->pc = 0x1ef070u;

    // 0x1ef070: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1ef070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1ef074: 0x8c422e28  lw          $v0, 0x2E28($v0)
    ctx->pc = 0x1ef074u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E28u));
    // 0x1ef078: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1ef078u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ef07c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EF07Cu;
    {
        const bool branch_taken_0x1ef07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef07c) {
            ctx->pc = 0x1EF080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF07Cu;
            // 0x1ef080: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF084u;
            goto label_1ef084;
        }
    }
    ctx->pc = 0x1EF084u;
label_1ef084:
    // 0x1ef084: 0x2012  mflo        $a0
    ctx->pc = 0x1ef084u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1ef088: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EF088u;
    {
        const bool branch_taken_0x1ef088 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef088) {
            ctx->pc = 0x1EF08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF088u;
            // 0x1ef08c: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF090u;
            goto label_1ef090;
        }
    }
    ctx->pc = 0x1EF090u;
label_1ef090:
    // 0x1ef090: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF090u;
        // 0x1ef094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF098u;
}
