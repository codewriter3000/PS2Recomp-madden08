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

// Function: sub_007B2610
// Address: 0x7b2610 - 0x7b2620
void sub_007B2610_0x7b2610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2610_0x7b2610");
#endif

    ctx->pc = 0x7b2610u;

    // 0x7b2610: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b2610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7b2614: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2614u;
        // 0x7b2618: 0xac44c7e0  sw          $a0, -0x3820($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294952928), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B261Cu;
    // 0x7b261c: 0x0  nop
    ctx->pc = 0x7b261cu;
    // NOP
}
