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

// Function: sub_007C0948
// Address: 0x7c0948 - 0x7c0958
void sub_007C0948_0x7c0948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0948_0x7c0948");
#endif

    ctx->pc = 0x7c0948u;

    // 0x7c0948: 0xaf845950  sw          $a0, 0x5950($gp)
    ctx->pc = 0x7c0948u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22864), GPR_U32(ctx, 4));
    // 0x7c094c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C094Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C094Cu;
        // 0x7c0950: 0xaf855954  sw          $a1, 0x5954($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22868), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C094Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0954u;
    // 0x7c0954: 0x0  nop
    ctx->pc = 0x7c0954u;
    // NOP
}
