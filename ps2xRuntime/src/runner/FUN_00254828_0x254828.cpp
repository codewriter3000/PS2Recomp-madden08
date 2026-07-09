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

// Function: FUN_00254828
// Address: 0x254828 - 0x254878
void FUN_00254828_0x254828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254828_0x254828");
#endif

    switch (ctx->pc) {
        case 0x25486cu: goto label_25486c;
        default: break;
    }

    ctx->pc = 0x254828u;

    // 0x254828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x254828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25482c: 0x8f83e6dc  lw          $v1, -0x1924($gp)
    ctx->pc = 0x25482cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x254830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x254834: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x254834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x254838: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x254838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25483c: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x25483Cu;
    {
        const bool branch_taken_0x25483c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x254840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25483Cu;
        // 0x254840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25483c) {
            ctx->pc = 0x254864u;
            goto label_254864;
        }
    }
    ctx->pc = 0x254844u;
    // 0x254844: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x254844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x254848: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x254848u;
    {
        const bool branch_taken_0x254848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x254848) {
            ctx->pc = 0x25484Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254848u;
            // 0x25484c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x254850u;
            goto label_254850;
        }
    }
    ctx->pc = 0x254850u;
label_254850:
    // 0x254850: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x254850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x254854: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x254854u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x254858: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x254858u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x25485c: 0x1012  mflo        $v0
    ctx->pc = 0x25485cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x254860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x254860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_254864:
    // 0x254864: 0xc08a038  jal         func_2280E0
    ctx->pc = 0x254864u;
    SET_GPR_U32(ctx, 31, 0x25486Cu);
    ctx->pc = 0x2280E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2280E0u, 0x254864u, 0x25486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25486Cu;
label_25486c:
    // 0x25486c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25486cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254870: 0x3e00008  jr          $ra
    ctx->pc = 0x254870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254870u;
        // 0x254874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254878u;
}
