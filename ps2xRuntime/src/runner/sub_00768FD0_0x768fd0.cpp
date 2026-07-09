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

// Function: sub_00768FD0
// Address: 0x768fd0 - 0x768fe0
void sub_00768FD0_0x768fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768FD0_0x768fd0");
#endif

    ctx->pc = 0x768fd0u;

    // 0x768fd0: 0xa380d221  sb          $zero, -0x2DDF($gp)
    ctx->pc = 0x768fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955553), (uint8_t)GPR_U32(ctx, 0));
    // 0x768fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x768FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768FD4u;
        // 0x768fd8: 0xaf80d238  sw          $zero, -0x2DC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294955576), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768FDCu;
    // 0x768fdc: 0x0  nop
    ctx->pc = 0x768fdcu;
    // NOP
}
