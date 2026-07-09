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

// Function: FUN_003e95d8
// Address: 0x3e95d8 - 0x3e9600
void FUN_003e95d8_0x3e95d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e95d8_0x3e95d8");
#endif

    ctx->pc = 0x3e95d8u;

    // 0x3e95d8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x3e95d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x3e95dc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E95DCu;
    {
        const bool branch_taken_0x3e95dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e95dc) {
            ctx->pc = 0x3E95E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E95DCu;
            // 0x3e95e0: 0xac860020  sw          $a2, 0x20($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E95F4u;
            goto label_3e95f4;
        }
    }
    ctx->pc = 0x3E95E4u;
    // 0x3e95e4: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E95E4u;
    {
        const bool branch_taken_0x3e95e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e95e4) {
            ctx->pc = 0x3E95E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E95E4u;
            // 0x3e95e8: 0xac860020  sw          $a2, 0x20($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E95F4u;
            goto label_3e95f4;
        }
    }
    ctx->pc = 0x3E95ECu;
    // 0x3e95ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3E95ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E95F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E95ECu;
        // 0x3e95f0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E95ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E95F4u;
label_3e95f4:
    // 0x3e95f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e95f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e95f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E95F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E95FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E95F8u;
        // 0x3e95fc: 0xac850024  sw          $a1, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E95F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9600u;
}
