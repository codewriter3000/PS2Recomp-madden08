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

// Function: sub_0032B9E0
// Address: 0x32b9e0 - 0x32b9f8
void sub_0032B9E0_0x32b9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B9E0_0x32b9e0");
#endif

    ctx->pc = 0x32b9e0u;

    // 0x32b9e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32b9e4: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32b9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x892F50u));
    // 0x32b9e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32b9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32b9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x32B9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B9ECu;
        // 0x32b9f0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B9F4u;
    // 0x32b9f4: 0x0  nop
    ctx->pc = 0x32b9f4u;
    // NOP
}
