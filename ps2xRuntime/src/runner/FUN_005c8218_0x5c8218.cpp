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

// Function: FUN_005c8218
// Address: 0x5c8218 - 0x5c8228
void FUN_005c8218_0x5c8218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c8218_0x5c8218");
#endif

    ctx->pc = 0x5c8218u;

    // 0x5c8218: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c8218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c821c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c8220: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8220u;
        // 0x5c8224: 0xa06201df  sb          $v0, 0x1DF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 479), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8228u;
}
