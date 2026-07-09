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

// Function: sub_0035CEC0
// Address: 0x35cec0 - 0x35ced0
void sub_0035CEC0_0x35cec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035CEC0_0x35cec0");
#endif

    ctx->pc = 0x35cec0u;

    // 0x35cec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35cec4: 0x3e00008  jr          $ra
    ctx->pc = 0x35CEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CEC4u;
        // 0x35cec8: 0xacc200ac  sw          $v0, 0xAC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35CECCu;
    // 0x35cecc: 0x0  nop
    ctx->pc = 0x35ceccu;
    // NOP
}
