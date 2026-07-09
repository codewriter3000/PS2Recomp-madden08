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

// Function: sub_007A2E90
// Address: 0x7a2e90 - 0x7a2ec8
void sub_007A2E90_0x7a2e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2E90_0x7a2e90");
#endif

    ctx->pc = 0x7a2e90u;

    // 0x7a2e90: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a2e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a2e94: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7a2e94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2e98: 0x8c440c6c  lw          $a0, 0xC6C($v0)
    ctx->pc = 0x7a2e98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x950C6Cu));
    // 0x7a2e9c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A2E9Cu;
    {
        const bool branch_taken_0x7a2e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2E9Cu;
        // 0x7a2ea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2e9c) {
            ctx->pc = 0x7A2EBCu;
            goto label_7a2ebc;
        }
    }
    ctx->pc = 0x7A2EA4u;
    // 0x7a2ea4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7a2ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7a2ea8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A2EA8u;
    {
        const bool branch_taken_0x7a2ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2ea8) {
            ctx->pc = 0x7A2EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2EA8u;
            // 0x7a2eac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2EB0u;
            goto label_7a2eb0;
        }
    }
    ctx->pc = 0x7A2EB0u;
label_7a2eb0:
    // 0x7a2eb0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7a2eb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a2eb4: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x7a2eb4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7a2eb8: 0x1012  mflo        $v0
    ctx->pc = 0x7a2eb8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_7a2ebc:
    // 0x7a2ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2EC4u;
    // 0x7a2ec4: 0x0  nop
    ctx->pc = 0x7a2ec4u;
    // NOP
}
