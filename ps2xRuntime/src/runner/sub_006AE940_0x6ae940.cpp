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

// Function: sub_006AE940
// Address: 0x6ae940 - 0x6ae950
void sub_006AE940_0x6ae940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AE940_0x6ae940");
#endif

    ctx->pc = 0x6ae940u;

    // 0x6ae940: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6ae940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae944: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE944u;
        // 0x6ae948: 0x8c6200bc  lw          $v0, 0xBC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE94Cu;
    // 0x6ae94c: 0x0  nop
    ctx->pc = 0x6ae94cu;
    // NOP
}
