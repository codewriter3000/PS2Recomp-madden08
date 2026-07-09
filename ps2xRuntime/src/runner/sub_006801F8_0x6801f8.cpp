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

// Function: sub_006801F8
// Address: 0x6801f8 - 0x680208
void sub_006801F8_0x6801f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006801F8_0x6801f8");
#endif

    ctx->pc = 0x6801f8u;

    // 0x6801f8: 0x9382a631  lbu         $v0, -0x59CF($gp)
    ctx->pc = 0x6801f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944305)));
    // 0x6801fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6801FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6801FCu;
        // 0x680200: 0xa384a631  sb          $a0, -0x59CF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294944305), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6801FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680204u;
    // 0x680204: 0x0  nop
    ctx->pc = 0x680204u;
    // NOP
}
