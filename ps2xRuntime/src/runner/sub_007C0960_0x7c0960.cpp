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

// Function: sub_007C0960
// Address: 0x7c0960 - 0x7c0970
void sub_007C0960_0x7c0960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0960_0x7c0960");
#endif

    ctx->pc = 0x7c0960u;

    // 0x7c0960: 0xac85014c  sw          $a1, 0x14C($a0)
    ctx->pc = 0x7c0960u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 332), GPR_U32(ctx, 5));
    // 0x7c0964: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0964u;
        // 0x7c0968: 0xaca40148  sw          $a0, 0x148($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 328), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C096Cu;
    // 0x7c096c: 0x0  nop
    ctx->pc = 0x7c096cu;
    // NOP
}
