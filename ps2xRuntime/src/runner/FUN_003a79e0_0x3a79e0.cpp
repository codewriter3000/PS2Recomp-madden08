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

// Function: FUN_003a79e0
// Address: 0x3a79e0 - 0x3a79f8
void FUN_003a79e0_0x3a79e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a79e0_0x3a79e0");
#endif

    ctx->pc = 0x3a79e0u;

    // 0x3a79e0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a79e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3a79e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3a79e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a79e8: 0x2463fd30  addiu       $v1, $v1, -0x2D0
    ctx->pc = 0x3a79e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966576));
    // 0x3a79ec: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x3a79ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x3a79f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A79F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79F0u;
        // 0x3a79f4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A79F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A79F8u;
}
