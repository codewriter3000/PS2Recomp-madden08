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

// Function: FUN_0075a2a8
// Address: 0x75a2a8 - 0x75a2f0
void FUN_0075a2a8_0x75a2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075a2a8_0x75a2a8");
#endif

    ctx->pc = 0x75a2a8u;

    // 0x75a2a8: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x75A2A8u;
    {
        const bool branch_taken_0x75a2a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A2A8u;
        // 0x75a2ac: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a2a8) {
            ctx->pc = 0x75A2E4u;
            goto label_75a2e4;
        }
    }
    ctx->pc = 0x75A2B0u;
    // 0x75a2b0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x75a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x75a2b4: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x75a2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x75a2b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x75a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x75a2bc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x75a2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x75a2c0: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x75a2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x75a2c4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x75a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x75a2c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x75a2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x75a2cc: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x75a2ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75a2d0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x75a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x75a2d4: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x75a2d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x75a2d8: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x75a2d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75a2dc: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x75a2dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x75a2e0: 0x454821  addu        $t1, $v0, $a1
    ctx->pc = 0x75a2e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_75a2e4:
    // 0x75a2e4: 0x91400  sll         $v0, $t1, 16
    ctx->pc = 0x75a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x75a2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x75A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A2E8u;
        // 0x75a2ec: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A2F0u;
}
