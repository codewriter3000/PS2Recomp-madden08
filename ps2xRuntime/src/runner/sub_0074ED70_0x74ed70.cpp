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

// Function: sub_0074ED70
// Address: 0x74ed70 - 0x74ed90
void sub_0074ED70_0x74ed70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074ED70_0x74ed70");
#endif

    ctx->pc = 0x74ed70u;

    // 0x74ed70: 0x3e00008  jr          $ra
    ctx->pc = 0x74ED70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ED70u;
        // 0x74ed74: 0x9382cef5  lbu         $v0, -0x310B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954741)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74ED70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74ED78u;
    // 0x74ed78: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x74ed78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x74ed7c: 0x0  nop
    ctx->pc = 0x74ed7cu;
    // NOP
    // 0x74ed80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x74ed80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74ed84: 0x0  nop
    ctx->pc = 0x74ed84u;
    // NOP
    // 0x74ed88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x74ed88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74ed8c: 0x0  nop
    ctx->pc = 0x74ed8cu;
    // NOP
}
