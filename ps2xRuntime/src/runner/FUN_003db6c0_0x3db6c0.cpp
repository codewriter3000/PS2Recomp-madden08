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

// Function: FUN_003db6c0
// Address: 0x3db6c0 - 0x3db700
void FUN_003db6c0_0x3db6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db6c0_0x3db6c0");
#endif

    ctx->pc = 0x3db6c0u;

    // 0x3db6c0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x3db6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3db6c4: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x3db6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x3db6c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DB6C8u;
    {
        const bool branch_taken_0x3db6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db6c8) {
            ctx->pc = 0x3DB6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB6C8u;
            // 0x3db6cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB6D0u;
            goto label_3db6d0;
        }
    }
    ctx->pc = 0x3DB6D0u;
label_3db6d0:
    // 0x3db6d0: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x3db6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3db6d4: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x3db6d4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x3db6d8: 0x2812  mflo        $a1
    ctx->pc = 0x3db6d8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x3db6dc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DB6DCu;
    {
        const bool branch_taken_0x3db6dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB6DCu;
        // 0x3db6e0: 0xa23018  mult        $a2, $a1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db6dc) {
            ctx->pc = 0x3DB6F8u;
            goto label_3db6f8;
        }
    }
    ctx->pc = 0x3DB6E4u;
    // 0x3db6e4: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x3db6e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3db6e8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3db6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3db6ec: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x3db6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3db6f0: 0xa082000c  sb          $v0, 0xC($a0)
    ctx->pc = 0x3db6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x3db6f4: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x3db6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_3db6f8:
    // 0x3db6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB700u;
}
