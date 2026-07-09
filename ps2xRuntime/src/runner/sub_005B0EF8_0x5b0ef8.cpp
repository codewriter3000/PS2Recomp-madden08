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

// Function: sub_005B0EF8
// Address: 0x5b0ef8 - 0x5b0f08
void sub_005B0EF8_0x5b0ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0EF8_0x5b0ef8");
#endif

    ctx->pc = 0x5b0ef8u;

    // 0x5b0ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b0ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0efc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0EFCu;
        // 0x5b0f00: 0xa0820078  sb          $v0, 0x78($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 120), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0F04u;
    // 0x5b0f04: 0x0  nop
    ctx->pc = 0x5b0f04u;
    // NOP
}
