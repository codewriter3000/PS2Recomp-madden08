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

// Function: FUN_00666c30
// Address: 0x666c30 - 0x666c50
void FUN_00666c30_0x666c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666c30_0x666c30");
#endif

    ctx->pc = 0x666c30u;

    // 0x666c30: 0x2482ffe8  addiu       $v0, $a0, -0x18
    ctx->pc = 0x666c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
    // 0x666c34: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x666c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x666c38: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x666c38u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x666c3c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x666C3Cu;
    {
        const bool branch_taken_0x666c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x666c3c) {
            ctx->pc = 0x666C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x666C3Cu;
            // 0x666c40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x666C44u;
            goto label_666c44;
        }
    }
    ctx->pc = 0x666C44u;
label_666c44:
    // 0x666c44: 0x1012  mflo        $v0
    ctx->pc = 0x666c44u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x666c48: 0x3e00008  jr          $ra
    ctx->pc = 0x666C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666C48u;
        // 0x666c4c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666C50u;
}
