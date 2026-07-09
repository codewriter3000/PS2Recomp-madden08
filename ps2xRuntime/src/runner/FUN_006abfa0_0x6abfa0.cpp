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

// Function: FUN_006abfa0
// Address: 0x6abfa0 - 0x6abfa8
void FUN_006abfa0_0x6abfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006abfa0_0x6abfa0");
#endif

    ctx->pc = 0x6abfa0u;

    // 0x6abfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABFA0u;
        // 0x6abfa4: 0xaf80b6fc  sw          $zero, -0x4904($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948604), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABFA8u;
}
