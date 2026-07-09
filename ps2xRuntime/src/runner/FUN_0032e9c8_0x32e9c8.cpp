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

// Function: FUN_0032e9c8
// Address: 0x32e9c8 - 0x32e9d0
void FUN_0032e9c8_0x32e9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032e9c8_0x32e9c8");
#endif

    ctx->pc = 0x32e9c8u;

    // 0x32e9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x32E9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E9C8u;
        // 0x32e9cc: 0xac85019c  sw          $a1, 0x19C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 412), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E9D0u;
}
