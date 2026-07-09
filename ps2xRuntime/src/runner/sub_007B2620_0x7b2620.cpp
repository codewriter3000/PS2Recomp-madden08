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

// Function: sub_007B2620
// Address: 0x7b2620 - 0x7b2630
void sub_007B2620_0x7b2620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2620_0x7b2620");
#endif

    ctx->pc = 0x7b2620u;

    // 0x7b2620: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b2620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7b2624: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2624u;
        // 0x7b2628: 0xa444c7ec  sh          $a0, -0x3814($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294952940), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B262Cu;
    // 0x7b262c: 0x0  nop
    ctx->pc = 0x7b262cu;
    // NOP
}
