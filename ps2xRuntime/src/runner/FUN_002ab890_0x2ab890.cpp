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

// Function: FUN_002ab890
// Address: 0x2ab890 - 0x2ab8b0
void FUN_002ab890_0x2ab890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ab890_0x2ab890");
#endif

    ctx->pc = 0x2ab890u;

    // 0x2ab890: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AB890u;
    {
        const bool branch_taken_0x2ab890 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2AB894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB890u;
        // 0x2ab894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab890) {
            ctx->pc = 0x2AB8A8u;
            goto label_2ab8a8;
        }
    }
    ctx->pc = 0x2AB898u;
    // 0x2ab898: 0x85001a  div         $zero, $a0, $a1
    ctx->pc = 0x2ab898u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ab89c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2AB89Cu;
    {
        const bool branch_taken_0x2ab89c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ab89c) {
            ctx->pc = 0x2AB8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AB89Cu;
            // 0x2ab8a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AB8A4u;
            goto label_2ab8a4;
        }
    }
    ctx->pc = 0x2AB8A4u;
label_2ab8a4:
    // 0x2ab8a4: 0x1012  mflo        $v0
    ctx->pc = 0x2ab8a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_2ab8a8:
    // 0x2ab8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB8B0u;
}
