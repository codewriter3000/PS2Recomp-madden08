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

// Function: FUN_006df178
// Address: 0x6df178 - 0x6df180
void FUN_006df178_0x6df178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df178_0x6df178");
#endif

    ctx->pc = 0x6df178u;

    // 0x6df178: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF178u;
        // 0x6df17c: 0xaf84c328  sw          $a0, -0x3CD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951720), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF180u;
}
