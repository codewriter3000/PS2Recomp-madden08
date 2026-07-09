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

// Function: sub_00416250
// Address: 0x416250 - 0x416260
void sub_00416250_0x416250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416250_0x416250");
#endif

    ctx->pc = 0x416250u;

    // 0x416250: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416254: 0x3e00008  jr          $ra
    ctx->pc = 0x416254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416254u;
        // 0x416258: 0xac447ccc  sw          $a0, 0x7CCC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 31948), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41625Cu;
    // 0x41625c: 0x0  nop
    ctx->pc = 0x41625cu;
    // NOP
}
