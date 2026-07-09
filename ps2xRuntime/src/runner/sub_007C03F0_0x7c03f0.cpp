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

// Function: sub_007C03F0
// Address: 0x7c03f0 - 0x7c0408
void sub_007C03F0_0x7c03f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C03F0_0x7c03f0");
#endif

    ctx->pc = 0x7c03f0u;

    // 0x7c03f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C03F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C03F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C03F0u;
        // 0x7c03f4: 0x9382593a  lbu         $v0, 0x593A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C03F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C03F8u;
    // 0x7c03f8: 0x0  nop
    ctx->pc = 0x7c03f8u;
    // NOP
    // 0x7c03fc: 0x0  nop
    ctx->pc = 0x7c03fcu;
    // NOP
    // 0x7c0400: 0x0  nop
    ctx->pc = 0x7c0400u;
    // NOP
    // 0x7c0404: 0x0  nop
    ctx->pc = 0x7c0404u;
    // NOP
}
