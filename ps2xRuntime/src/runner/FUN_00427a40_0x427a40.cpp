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

// Function: FUN_00427a40
// Address: 0x427a40 - 0x427a50
void FUN_00427a40_0x427a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00427a40_0x427a40");
#endif

    ctx->pc = 0x427a40u;

    // 0x427a40: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x427a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x427a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x427a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427a48: 0x3e00008  jr          $ra
    ctx->pc = 0x427A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427A48u;
        // 0x427a4c: 0xa0623abe  sb          $v0, 0x3ABE($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 15038), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427A50u;
}
