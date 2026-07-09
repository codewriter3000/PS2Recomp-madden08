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

// Function: sub_0025B348
// Address: 0x25b348 - 0x25b358
void sub_0025B348_0x25b348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B348_0x25b348");
#endif

    ctx->pc = 0x25b348u;

    // 0x25b348: 0xaf84e7c8  sw          $a0, -0x1838($gp)
    ctx->pc = 0x25b348u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961096), GPR_U32(ctx, 4));
    // 0x25b34c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B34Cu;
        // 0x25b350: 0xaf85e7cc  sw          $a1, -0x1834($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294961100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B354u;
    // 0x25b354: 0x0  nop
    ctx->pc = 0x25b354u;
    // NOP
}
