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

// Function: FUN_003e9908
// Address: 0x3e9908 - 0x3e9930
void FUN_003e9908_0x3e9908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9908_0x3e9908");
#endif

    ctx->pc = 0x3e9908u;

    // 0x3e9908: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E9908u;
    {
        const bool branch_taken_0x3e9908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9908) {
            ctx->pc = 0x3E991Cu;
            goto label_3e991c;
        }
    }
    ctx->pc = 0x3E9910u;
    // 0x3e9910: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3e9910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e9914: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9914u;
    {
        const bool branch_taken_0x3e9914 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9914) {
            ctx->pc = 0x3E9918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9914u;
            // 0x3e9918: 0x8c8200e4  lw          $v0, 0xE4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9924u;
            goto label_3e9924;
        }
    }
    ctx->pc = 0x3E991Cu;
label_3e991c:
    // 0x3e991c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E991Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E991Cu;
        // 0x3e9920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E991Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9924u;
label_3e9924:
    // 0x3e9924: 0x21643  sra         $v0, $v0, 25
    ctx->pc = 0x3e9924u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 25));
    // 0x3e9928: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9928u;
        // 0x3e992c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9930u;
}
