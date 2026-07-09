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

// Function: sub_007CA930
// Address: 0x7ca930 - 0x7ca948
void sub_007CA930_0x7ca930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA930_0x7ca930");
#endif

    ctx->pc = 0x7ca930u;

    // 0x7ca930: 0xaf841d48  sw          $a0, 0x1D48($gp)
    ctx->pc = 0x7ca930u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7496), GPR_U32(ctx, 4));
    // 0x7ca934: 0xaf851d4c  sw          $a1, 0x1D4C($gp)
    ctx->pc = 0x7ca934u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7500), GPR_U32(ctx, 5));
    // 0x7ca938: 0xaf861d50  sw          $a2, 0x1D50($gp)
    ctx->pc = 0x7ca938u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7504), GPR_U32(ctx, 6));
    // 0x7ca93c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA93Cu;
        // 0x7ca940: 0xaf871d54  sw          $a3, 0x1D54($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7508), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA944u;
    // 0x7ca944: 0x0  nop
    ctx->pc = 0x7ca944u;
    // NOP
}
