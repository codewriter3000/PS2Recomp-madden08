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

// Function: FUN_0026ce38
// Address: 0x26ce38 - 0x26ce40
void FUN_0026ce38_0x26ce38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026ce38_0x26ce38");
#endif

    ctx->pc = 0x26ce38u;

    // 0x26ce38: 0x3e00008  jr          $ra
    ctx->pc = 0x26CE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE38u;
        // 0x26ce3c: 0xaf84ee50  sw          $a0, -0x11B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962768), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CE40u;
}
