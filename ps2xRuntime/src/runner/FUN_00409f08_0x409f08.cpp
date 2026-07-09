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

// Function: FUN_00409f08
// Address: 0x409f08 - 0x409f18
void FUN_00409f08_0x409f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409f08_0x409f08");
#endif

    ctx->pc = 0x409f08u;

    // 0x409f08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x409f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x409f0c: 0xac850db0  sw          $a1, 0xDB0($a0)
    ctx->pc = 0x409f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3504), GPR_U32(ctx, 5));
    // 0x409f10: 0x3e00008  jr          $ra
    ctx->pc = 0x409F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409F10u;
        // 0x409f14: 0xac820dac  sw          $v0, 0xDAC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3500), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409F18u;
}
