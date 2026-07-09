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

// Function: FUN_0043d320
// Address: 0x43d320 - 0x43d338
void FUN_0043d320_0x43d320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d320_0x43d320");
#endif

    ctx->pc = 0x43d320u;

    // 0x43d320: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d324: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x43d324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d328: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x43d328u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x43d32c: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d330: 0x3e00008  jr          $ra
    ctx->pc = 0x43D330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D330u;
        // 0x43d334: 0xa08000b5  sb          $zero, 0xB5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 181), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D338u;
}
