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

// Function: sub_006C9BF8
// Address: 0x6c9bf8 - 0x6c9c08
void sub_006C9BF8_0x6c9bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9BF8_0x6c9bf8");
#endif

    ctx->pc = 0x6c9bf8u;

    // 0x6c9bf8: 0xaf80bd94  sw          $zero, -0x426C($gp)
    ctx->pc = 0x6c9bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950292), GPR_U32(ctx, 0));
    // 0x6c9bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9BFCu;
        // 0x6c9c00: 0xaf80bd98  sw          $zero, -0x4268($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9C04u;
    // 0x6c9c04: 0x0  nop
    ctx->pc = 0x6c9c04u;
    // NOP
}
