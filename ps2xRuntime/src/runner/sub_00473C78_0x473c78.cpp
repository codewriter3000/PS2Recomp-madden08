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

// Function: sub_00473C78
// Address: 0x473c78 - 0x473c88
void sub_00473C78_0x473c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00473C78_0x473c78");
#endif

    ctx->pc = 0x473c78u;

    // 0x473c78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x473c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x473c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x473C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473C7Cu;
        // 0x473c80: 0xa38282dc  sb          $v0, -0x7D24($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935260), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473C84u;
    // 0x473c84: 0x0  nop
    ctx->pc = 0x473c84u;
    // NOP
}
