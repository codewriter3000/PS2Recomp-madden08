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

// Function: sub_0079B558
// Address: 0x79b558 - 0x79b568
void sub_0079B558_0x79b558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B558_0x79b558");
#endif

    ctx->pc = 0x79b558u;

    // 0x79b558: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79b558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79b55c: 0x3e00008  jr          $ra
    ctx->pc = 0x79B55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B55Cu;
        // 0x79b560: 0xac440a50  sw          $a0, 0xA50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2640), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B564u;
    // 0x79b564: 0x0  nop
    ctx->pc = 0x79b564u;
    // NOP
}
