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

// Function: FUN_00418ad8
// Address: 0x418ad8 - 0x418ae8
void FUN_00418ad8_0x418ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418ad8_0x418ad8");
#endif

    ctx->pc = 0x418ad8u;

    // 0x418ad8: 0xaf840af0  sw          $a0, 0xAF0($gp)
    ctx->pc = 0x418ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2800), GPR_U32(ctx, 4));
    // 0x418adc: 0xaf850af4  sw          $a1, 0xAF4($gp)
    ctx->pc = 0x418adcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2804), GPR_U32(ctx, 5));
    // 0x418ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x418AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AE0u;
        // 0x418ae4: 0xaf860af8  sw          $a2, 0xAF8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2808), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418AE8u;
}
