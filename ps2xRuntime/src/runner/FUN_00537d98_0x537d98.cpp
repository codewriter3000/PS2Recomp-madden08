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

// Function: FUN_00537d98
// Address: 0x537d98 - 0x537db0
void FUN_00537d98_0x537d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00537d98_0x537d98");
#endif

    ctx->pc = 0x537d98u;

    // 0x537d98: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x537d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x537d9c: 0xa08203fc  sb          $v0, 0x3FC($a0)
    ctx->pc = 0x537d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x537da0: 0xa08203ff  sb          $v0, 0x3FF($a0)
    ctx->pc = 0x537da0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1023), (uint8_t)GPR_U32(ctx, 2));
    // 0x537da4: 0xa08203fe  sb          $v0, 0x3FE($a0)
    ctx->pc = 0x537da4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x537da8: 0x3e00008  jr          $ra
    ctx->pc = 0x537DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537DA8u;
        // 0x537dac: 0xa08203fd  sb          $v0, 0x3FD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1021), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537DB0u;
}
