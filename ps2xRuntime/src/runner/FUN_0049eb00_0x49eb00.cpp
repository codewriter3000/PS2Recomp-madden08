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

// Function: FUN_0049eb00
// Address: 0x49eb00 - 0x49eb08
void FUN_0049eb00_0x49eb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049eb00_0x49eb00");
#endif

    ctx->pc = 0x49eb00u;

    // 0x49eb00: 0x3e00008  jr          $ra
    ctx->pc = 0x49EB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EB00u;
        // 0x49eb04: 0xaf804f7c  sw          $zero, 0x4F7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20348), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EB08u;
}
