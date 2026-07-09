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

// Function: FUN_001ef048
// Address: 0x1ef048 - 0x1ef070
void FUN_001ef048_0x1ef048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ef048_0x1ef048");
#endif

    ctx->pc = 0x1ef048u;

    // 0x1ef048: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1ef048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1ef04c: 0x8c422e24  lw          $v0, 0x2E24($v0)
    ctx->pc = 0x1ef04cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E24u));
    // 0x1ef050: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1ef050u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ef054: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EF054u;
    {
        const bool branch_taken_0x1ef054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef054) {
            ctx->pc = 0x1EF058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF054u;
            // 0x1ef058: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF05Cu;
            goto label_1ef05c;
        }
    }
    ctx->pc = 0x1EF05Cu;
label_1ef05c:
    // 0x1ef05c: 0x2012  mflo        $a0
    ctx->pc = 0x1ef05cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1ef060: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EF060u;
    {
        const bool branch_taken_0x1ef060 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef060) {
            ctx->pc = 0x1EF064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF060u;
            // 0x1ef064: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF068u;
            goto label_1ef068;
        }
    }
    ctx->pc = 0x1EF068u;
label_1ef068:
    // 0x1ef068: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF068u;
        // 0x1ef06c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF070u;
}
