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

// Function: FUN_006a2e18
// Address: 0x6a2e18 - 0x6a2e38
void FUN_006a2e18_0x6a2e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2e18_0x6a2e18");
#endif

    ctx->pc = 0x6a2e18u;

    // 0x6a2e18: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6a2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6a2e1c: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x6a2e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6a2e20: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2E20u;
    {
        const bool branch_taken_0x6a2e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a2e20) {
            ctx->pc = 0x6A2E30u;
            goto label_6a2e30;
        }
    }
    ctx->pc = 0x6A2E28u;
    // 0x6a2e28: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2E28u;
        // 0x6a2e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2E30u;
label_6a2e30:
    // 0x6a2e30: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2E30u;
        // 0x6a2e34: 0x90420024  lbu         $v0, 0x24($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2E38u;
}
