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

// Function: sub_0069CC60
// Address: 0x69cc60 - 0x69cc80
void sub_0069CC60_0x69cc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069CC60_0x69cc60");
#endif

    ctx->pc = 0x69cc60u;

    // 0x69cc60: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x69cc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x69cc64: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x69cc64u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x69cc68: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x69CC68u;
    {
        const bool branch_taken_0x69cc68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x69cc68) {
            ctx->pc = 0x69CC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69CC68u;
            // 0x69cc6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x69CC70u;
            goto label_69cc70;
        }
    }
    ctx->pc = 0x69CC70u;
label_69cc70:
    // 0x69cc70: 0x1010  mfhi        $v0
    ctx->pc = 0x69cc70u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x69cc74: 0x3e00008  jr          $ra
    ctx->pc = 0x69CC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69CC7Cu;
    // 0x69cc7c: 0x0  nop
    ctx->pc = 0x69cc7cu;
    // NOP
}
