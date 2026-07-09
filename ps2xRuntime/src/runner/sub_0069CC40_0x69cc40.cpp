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

// Function: sub_0069CC40
// Address: 0x69cc40 - 0x69cc60
void sub_0069CC40_0x69cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069CC40_0x69cc40");
#endif

    ctx->pc = 0x69cc40u;

    // 0x69cc40: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x69cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x69cc44: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x69cc44u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x69cc48: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x69CC48u;
    {
        const bool branch_taken_0x69cc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x69cc48) {
            ctx->pc = 0x69CC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69CC48u;
            // 0x69cc4c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x69CC50u;
            goto label_69cc50;
        }
    }
    ctx->pc = 0x69CC50u;
label_69cc50:
    // 0x69cc50: 0x1012  mflo        $v0
    ctx->pc = 0x69cc50u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x69cc54: 0x3e00008  jr          $ra
    ctx->pc = 0x69CC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69CC5Cu;
    // 0x69cc5c: 0x0  nop
    ctx->pc = 0x69cc5cu;
    // NOP
}
