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

// Function: sub_0043DE68
// Address: 0x43de68 - 0x43de78
void sub_0043DE68_0x43de68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043DE68_0x43de68");
#endif

    ctx->pc = 0x43de68u;

    // 0x43de68: 0x93820db6  lbu         $v0, 0xDB6($gp)
    ctx->pc = 0x43de68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3510)));
    // 0x43de6c: 0x3e00008  jr          $ra
    ctx->pc = 0x43DE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DE6Cu;
        // 0x43de70: 0xa3800db6  sb          $zero, 0xDB6($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 3510), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DE74u;
    // 0x43de74: 0x0  nop
    ctx->pc = 0x43de74u;
    // NOP
}
