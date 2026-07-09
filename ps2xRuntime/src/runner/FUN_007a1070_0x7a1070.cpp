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

// Function: FUN_007a1070
// Address: 0x7a1070 - 0x7a10a8
void FUN_007a1070_0x7a1070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1070_0x7a1070");
#endif

    ctx->pc = 0x7a1070u;

    // 0x7a1070: 0xa6001a  div         $zero, $a1, $a2
    ctx->pc = 0x7a1070u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7a1074: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A1074u;
    {
        const bool branch_taken_0x7a1074 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a1074) {
            ctx->pc = 0x7A1078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1074u;
            // 0x7a1078: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A107Cu;
            goto label_7a107c;
        }
    }
    ctx->pc = 0x7A107Cu;
label_7a107c:
    // 0x7a107c: 0x2810  mfhi        $a1
    ctx->pc = 0x7a107cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x7a1080: 0x1812  mflo        $v1
    ctx->pc = 0x7a1080u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7a1084: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x7a1084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7a1088: 0x800013  mtlo        $a0
    ctx->pc = 0x7a1088u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x7a108c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A108Cu;
    {
        const bool branch_taken_0x7a108c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A108Cu;
        // 0x7a1090: 0x70640000  madd        $zero, $v1, $a0 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a108c) {
            ctx->pc = 0x7A109Cu;
            goto label_7a109c;
        }
    }
    ctx->pc = 0x7A1094u;
    // 0x7a1094: 0xa00013  mtlo        $a1
    ctx->pc = 0x7a1094u;
    ctx->lo = GPR_U64(ctx, 5);
    // 0x7a1098: 0x70640000  madd        $zero, $v1, $a0
    ctx->pc = 0x7a1098u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_7a109c:
    // 0x7a109c: 0x1012  mflo        $v0
    ctx->pc = 0x7a109cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7a10a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A10A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A10A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A10A8u;
}
