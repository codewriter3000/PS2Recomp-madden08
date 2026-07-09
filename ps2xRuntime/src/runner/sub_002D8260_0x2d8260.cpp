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

// Function: sub_002D8260
// Address: 0x2d8260 - 0x2d8270
void sub_002D8260_0x2d8260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8260_0x2d8260");
#endif

    ctx->pc = 0x2d8260u;

    // 0x2d8260: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d8260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x2d8264: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8264u;
        // 0x2d8268: 0xac441650  sw          $a0, 0x1650($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 5712), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D826Cu;
    // 0x2d826c: 0x0  nop
    ctx->pc = 0x2d826cu;
    // NOP
}
