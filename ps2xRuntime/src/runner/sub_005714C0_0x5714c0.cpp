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

// Function: sub_005714C0
// Address: 0x5714c0 - 0x5714d0
void sub_005714C0_0x5714c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005714C0_0x5714c0");
#endif

    ctx->pc = 0x5714c0u;

    // 0x5714c0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5714c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5714c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5714C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5714C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5714C4u;
        // 0x5714c8: 0x84620262  lh          $v0, 0x262($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 610)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5714C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5714CCu;
    // 0x5714cc: 0x0  nop
    ctx->pc = 0x5714ccu;
    // NOP
}
