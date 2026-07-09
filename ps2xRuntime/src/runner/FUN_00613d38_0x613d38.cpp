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

// Function: FUN_00613d38
// Address: 0x613d38 - 0x613d48
void FUN_00613d38_0x613d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00613d38_0x613d38");
#endif

    ctx->pc = 0x613d38u;

    // 0x613d38: 0xa3809c64  sb          $zero, -0x639C($gp)
    ctx->pc = 0x613d38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941796), (uint8_t)GPR_U32(ctx, 0));
    // 0x613d3c: 0xa3809c65  sb          $zero, -0x639B($gp)
    ctx->pc = 0x613d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941797), (uint8_t)GPR_U32(ctx, 0));
    // 0x613d40: 0x3e00008  jr          $ra
    ctx->pc = 0x613D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D40u;
        // 0x613d44: 0xa3809c66  sb          $zero, -0x639A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941798), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613D48u;
}
