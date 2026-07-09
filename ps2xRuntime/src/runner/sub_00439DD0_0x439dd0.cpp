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

// Function: sub_00439DD0
// Address: 0x439dd0 - 0x439de0
void sub_00439DD0_0x439dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439DD0_0x439dd0");
#endif

    ctx->pc = 0x439dd0u;

    // 0x439dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x439dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x439dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x439DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439DD4u;
        // 0x439dd8: 0xa3820d40  sb          $v0, 0xD40($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 3392), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439DDCu;
    // 0x439ddc: 0x0  nop
    ctx->pc = 0x439ddcu;
    // NOP
}
