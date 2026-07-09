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

// Function: FUN_005ef1c8
// Address: 0x5ef1c8 - 0x5ef1d8
void FUN_005ef1c8_0x5ef1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef1c8_0x5ef1c8");
#endif

    ctx->pc = 0x5ef1c8u;

    // 0x5ef1c8: 0xac870044  sw          $a3, 0x44($a0)
    ctx->pc = 0x5ef1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 7));
    // 0x5ef1cc: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x5ef1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x5ef1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF1D0u;
        // 0x5ef1d4: 0xac860034  sw          $a2, 0x34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF1D8u;
}
