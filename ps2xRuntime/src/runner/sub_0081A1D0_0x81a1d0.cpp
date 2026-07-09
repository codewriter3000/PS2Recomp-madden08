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

// Function: sub_0081A1D0
// Address: 0x81a1d0 - 0x81a1e8
void sub_0081A1D0_0x81a1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A1D0_0x81a1d0");
#endif

    ctx->pc = 0x81a1d0u;

    // 0x81a1d0: 0xac88001c  sw          $t0, 0x1C($a0)
    ctx->pc = 0x81a1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 8));
    // 0x81a1d4: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x81a1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x81a1d8: 0xac860014  sw          $a2, 0x14($a0)
    ctx->pc = 0x81a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
    // 0x81a1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x81A1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A1DCu;
        // 0x81a1e0: 0xac870018  sw          $a3, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A1E4u;
    // 0x81a1e4: 0x0  nop
    ctx->pc = 0x81a1e4u;
    // NOP
}
