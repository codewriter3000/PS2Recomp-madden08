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

// Function: FUN_005b0fd0
// Address: 0x5b0fd0 - 0x5b0fe0
void FUN_005b0fd0_0x5b0fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0fd0_0x5b0fd0");
#endif

    ctx->pc = 0x5b0fd0u;

    // 0x5b0fd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5b0fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5b0fd4: 0xac8200a4  sw          $v0, 0xA4($a0)
    ctx->pc = 0x5b0fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 2));
    // 0x5b0fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0FD8u;
        // 0x5b0fdc: 0xac8200a0  sw          $v0, 0xA0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0FE0u;
}
