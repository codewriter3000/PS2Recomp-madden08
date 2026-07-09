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

// Function: FUN_00258878
// Address: 0x258878 - 0x258888
void FUN_00258878_0x258878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258878_0x258878");
#endif

    ctx->pc = 0x258878u;

    // 0x258878: 0xaf84e760  sw          $a0, -0x18A0($gp)
    ctx->pc = 0x258878u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960992), GPR_U32(ctx, 4));
    // 0x25887c: 0xaf85e764  sw          $a1, -0x189C($gp)
    ctx->pc = 0x25887cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960996), GPR_U32(ctx, 5));
    // 0x258880: 0x3e00008  jr          $ra
    ctx->pc = 0x258880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258880u;
        // 0x258884: 0xaf86e768  sw          $a2, -0x1898($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294961000), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258888u;
}
