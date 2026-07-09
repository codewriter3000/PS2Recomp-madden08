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

// Function: sub_002C7F70
// Address: 0x2c7f70 - 0x2c7f80
void sub_002C7F70_0x2c7f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7F70_0x2c7f70");
#endif

    ctx->pc = 0x2c7f70u;

    // 0x2c7f70: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F70u;
        // 0x2c7f74: 0x8f820704  lw          $v0, 0x704($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1796)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7F78u;
    // 0x2c7f78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2c7f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c7f7c: 0x0  nop
    ctx->pc = 0x2c7f7cu;
    // NOP
}
