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

// Function: sub_005B7280
// Address: 0x5b7280 - 0x5b7290
void sub_005B7280_0x5b7280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B7280_0x5b7280");
#endif

    ctx->pc = 0x5b7280u;

    // 0x5b7280: 0x8f8298b0  lw          $v0, -0x6750($gp)
    ctx->pc = 0x5b7280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b7284: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7284u;
        // 0x5b7288: 0xa04405c9  sb          $a0, 0x5C9($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1481), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B728Cu;
    // 0x5b728c: 0x0  nop
    ctx->pc = 0x5b728cu;
    // NOP
}
