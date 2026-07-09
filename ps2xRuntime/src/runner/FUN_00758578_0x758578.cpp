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

// Function: FUN_00758578
// Address: 0x758578 - 0x758588
void FUN_00758578_0x758578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00758578_0x758578");
#endif

    ctx->pc = 0x758578u;

    // 0x758578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x758578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75857c: 0xa382d162  sb          $v0, -0x2E9E($gp)
    ctx->pc = 0x75857cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955362), (uint8_t)GPR_U32(ctx, 2));
    // 0x758580: 0x3e00008  jr          $ra
    ctx->pc = 0x758580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758580u;
        // 0x758584: 0xa382d160  sb          $v0, -0x2EA0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294955360), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758588u;
}
