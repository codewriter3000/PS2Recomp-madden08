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

// Function: FUN_0057ee60
// Address: 0x57ee60 - 0x57ee70
void FUN_0057ee60_0x57ee60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057ee60_0x57ee60");
#endif

    ctx->pc = 0x57ee60u;

    // 0x57ee60: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x57ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x57ee64: 0x9062d6be  lbu         $v0, -0x2942($v1)
    ctx->pc = 0x57ee64u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91D6BEu));
    // 0x57ee68: 0x3e00008  jr          $ra
    ctx->pc = 0x57EE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EE68u;
        // 0x57ee6c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57EE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57EE70u;
}
