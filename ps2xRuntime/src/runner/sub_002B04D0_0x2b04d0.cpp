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

// Function: sub_002B04D0
// Address: 0x2b04d0 - 0x2b04e0
void sub_002B04D0_0x2b04d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B04D0_0x2b04d0");
#endif

    ctx->pc = 0x2b04d0u;

    // 0x2b04d0: 0xaf8401f8  sw          $a0, 0x1F8($gp)
    ctx->pc = 0x2b04d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 504), GPR_U32(ctx, 4));
    // 0x2b04d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B04D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B04D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04D4u;
        // 0x2b04d8: 0xaf8501f4  sw          $a1, 0x1F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 500), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B04D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B04DCu;
    // 0x2b04dc: 0x0  nop
    ctx->pc = 0x2b04dcu;
    // NOP
}
