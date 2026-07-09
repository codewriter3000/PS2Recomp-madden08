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

// Function: FUN_007c97f0
// Address: 0x7c97f0 - 0x7c9808
void FUN_007c97f0_0x7c97f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c97f0_0x7c97f0");
#endif

    ctx->pc = 0x7c97f0u;

    // 0x7c97f0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7c97f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7c97f4: 0x50800002  beql        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C97F4u;
    {
        const bool branch_taken_0x7c97f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c97f4) {
            ctx->pc = 0x7C97F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C97F4u;
            // 0x7c97f8: 0xaf801d0c  sw          $zero, 0x1D0C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7436), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9800u;
            goto label_7c9800;
        }
    }
    ctx->pc = 0x7C97FCu;
    // 0x7c97fc: 0xaf851d0c  sw          $a1, 0x1D0C($gp)
    ctx->pc = 0x7c97fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7436), GPR_U32(ctx, 5));
label_7c9800:
    // 0x7c9800: 0x3e00008  jr          $ra
    ctx->pc = 0x7C9800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9800u;
        // 0x7c9804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9808u;
}
