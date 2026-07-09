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

// Function: sub_0048D908
// Address: 0x48d908 - 0x48d918
void sub_0048D908_0x48d908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D908_0x48d908");
#endif

    ctx->pc = 0x48d908u;

    // 0x48d908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48d90c: 0x3e00008  jr          $ra
    ctx->pc = 0x48D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D90Cu;
        // 0x48d910: 0xa082005c  sb          $v0, 0x5C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 92), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D914u;
    // 0x48d914: 0x0  nop
    ctx->pc = 0x48d914u;
    // NOP
}
