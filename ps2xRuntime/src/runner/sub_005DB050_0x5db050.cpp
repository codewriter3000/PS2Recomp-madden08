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

// Function: sub_005DB050
// Address: 0x5db050 - 0x5db060
void sub_005DB050_0x5db050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DB050_0x5db050");
#endif

    ctx->pc = 0x5db050u;

    // 0x5db050: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5db050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db054: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB054u;
        // 0x5db058: 0xa0400060  sb          $zero, 0x60($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 96), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB05Cu;
    // 0x5db05c: 0x0  nop
    ctx->pc = 0x5db05cu;
    // NOP
}
