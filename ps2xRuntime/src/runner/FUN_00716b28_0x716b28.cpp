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

// Function: FUN_00716b28
// Address: 0x716b28 - 0x716b30
void FUN_00716b28_0x716b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00716b28_0x716b28");
#endif

    ctx->pc = 0x716b28u;

    // 0x716b28: 0x3e00008  jr          $ra
    ctx->pc = 0x716B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716B28u;
        // 0x716b2c: 0xaf805494  sw          $zero, 0x5494($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21652), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716B30u;
}
