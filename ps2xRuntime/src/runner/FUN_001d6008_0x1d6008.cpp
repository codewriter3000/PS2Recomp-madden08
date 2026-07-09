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

// Function: FUN_001d6008
// Address: 0x1d6008 - 0x1d6018
void FUN_001d6008_0x1d6008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d6008_0x1d6008");
#endif

    ctx->pc = 0x1d6008u;

    // 0x1d6008: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1d6008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1d600c: 0x8c623c48  lw          $v0, 0x3C48($v1)
    ctx->pc = 0x1d600cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x883C48u));
    // 0x1d6010: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6010u;
        // 0x1d6014: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6018u;
}
