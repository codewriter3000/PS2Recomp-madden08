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

// Function: FUN_005d7f90
// Address: 0x5d7f90 - 0x5d7f98
void FUN_005d7f90_0x5d7f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d7f90_0x5d7f90");
#endif

    ctx->pc = 0x5d7f90u;

    // 0x5d7f90: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7F90u;
        // 0x5d7f94: 0xaf8450e8  sw          $a0, 0x50E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20712), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7F98u;
}
