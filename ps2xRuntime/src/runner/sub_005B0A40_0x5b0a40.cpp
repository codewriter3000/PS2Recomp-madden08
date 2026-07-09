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

// Function: sub_005B0A40
// Address: 0x5b0a40 - 0x5b0a50
void sub_005B0A40_0x5b0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0A40_0x5b0a40");
#endif

    ctx->pc = 0x5b0a40u;

    // 0x5b0a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0a44: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0A44u;
        // 0x5b0a48: 0xa08200d4  sb          $v0, 0xD4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 212), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0A4Cu;
    // 0x5b0a4c: 0x0  nop
    ctx->pc = 0x5b0a4cu;
    // NOP
}
