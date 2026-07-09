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

// Function: sub_0072A488
// Address: 0x72a488 - 0x72a4a0
void sub_0072A488_0x72a488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072A488_0x72a488");
#endif

    ctx->pc = 0x72a488u;

    // 0x72a488: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x72a488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x72a48c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x72a48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x72a490: 0xaf82ccec  sw          $v0, -0x3314($gp)
    ctx->pc = 0x72a490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954220), GPR_U32(ctx, 2));
    // 0x72a494: 0x3e00008  jr          $ra
    ctx->pc = 0x72A494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A494u;
        // 0x72a498: 0xaf83ccf0  sw          $v1, -0x3310($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A49Cu;
    // 0x72a49c: 0x0  nop
    ctx->pc = 0x72a49cu;
    // NOP
}
