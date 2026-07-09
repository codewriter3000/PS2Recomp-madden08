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

// Function: sub_007A2620
// Address: 0x7a2620 - 0x7a2638
void sub_007A2620_0x7a2620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2620_0x7a2620");
#endif

    ctx->pc = 0x7a2620u;

    // 0x7a2620: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x7a2620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a2624: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7a2624u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7a2628: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x7a2628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x7a262c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A262Cu;
        // 0x7a2630: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A262Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2634u;
    // 0x7a2634: 0x0  nop
    ctx->pc = 0x7a2634u;
    // NOP
}
