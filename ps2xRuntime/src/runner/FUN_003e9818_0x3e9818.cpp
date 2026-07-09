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

// Function: FUN_003e9818
// Address: 0x3e9818 - 0x3e9840
void FUN_003e9818_0x3e9818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9818_0x3e9818");
#endif

    ctx->pc = 0x3e9818u;

    // 0x3e9818: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E9818u;
    {
        const bool branch_taken_0x3e9818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9818) {
            ctx->pc = 0x3E982Cu;
            goto label_3e982c;
        }
    }
    ctx->pc = 0x3E9820u;
    // 0x3e9820: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3e9820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e9824: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9824u;
    {
        const bool branch_taken_0x3e9824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9824) {
            ctx->pc = 0x3E9828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9824u;
            // 0x3e9828: 0x808200e2  lb          $v0, 0xE2($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 226)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9834u;
            goto label_3e9834;
        }
    }
    ctx->pc = 0x3E982Cu;
label_3e982c:
    // 0x3e982c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E982Cu;
        // 0x3e9830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9834u;
label_3e9834:
    // 0x3e9834: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x3e9834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x3e9838: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9838u;
        // 0x3e983c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9840u;
}
