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

// Function: FUN_0064e378
// Address: 0x64e378 - 0x64e380
void FUN_0064e378_0x64e378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064e378_0x64e378");
#endif

    ctx->pc = 0x64e378u;

    // 0x64e378: 0x3e00008  jr          $ra
    ctx->pc = 0x64E378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E378u;
        // 0x64e37c: 0xaf84a064  sw          $a0, -0x5F9C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64E380u;
}
