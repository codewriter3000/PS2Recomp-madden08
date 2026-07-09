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

// Function: sub_00410308
// Address: 0x410308 - 0x410318
void sub_00410308_0x410308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410308_0x410308");
#endif

    ctx->pc = 0x410308u;

    // 0x410308: 0x8f820918  lw          $v0, 0x918($gp)
    ctx->pc = 0x410308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x41030c: 0x3e00008  jr          $ra
    ctx->pc = 0x41030Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41030Cu;
        // 0x410310: 0xa040004d  sb          $zero, 0x4D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 77), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41030Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410314u;
    // 0x410314: 0x0  nop
    ctx->pc = 0x410314u;
    // NOP
}
