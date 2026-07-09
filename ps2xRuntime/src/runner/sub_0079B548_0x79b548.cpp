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

// Function: sub_0079B548
// Address: 0x79b548 - 0x79b558
void sub_0079B548_0x79b548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B548_0x79b548");
#endif

    ctx->pc = 0x79b548u;

    // 0x79b548: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79b548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79b54c: 0x3e00008  jr          $ra
    ctx->pc = 0x79B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B54Cu;
        // 0x79b550: 0xac440a4c  sw          $a0, 0xA4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2636), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B554u;
    // 0x79b554: 0x0  nop
    ctx->pc = 0x79b554u;
    // NOP
}
