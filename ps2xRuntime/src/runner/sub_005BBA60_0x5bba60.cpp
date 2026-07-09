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

// Function: sub_005BBA60
// Address: 0x5bba60 - 0x5bba70
void sub_005BBA60_0x5bba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BBA60_0x5bba60");
#endif

    ctx->pc = 0x5bba60u;

    // 0x5bba60: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5bba60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5bba64: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBA64u;
        // 0x5bba68: 0x8c62e3c8  lw          $v0, -0x1C38($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960072)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBA6Cu;
    // 0x5bba6c: 0x0  nop
    ctx->pc = 0x5bba6cu;
    // NOP
}
