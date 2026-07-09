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

// Function: FUN_006a8ec0
// Address: 0x6a8ec0 - 0x6a8ed0
void FUN_006a8ec0_0x6a8ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8ec0_0x6a8ec0");
#endif

    ctx->pc = 0x6a8ec0u;

    // 0x6a8ec0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6a8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a8ec4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6a8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a8ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8EC8u;
        // 0x6a8ecc: 0xaf83b58c  sw          $v1, -0x4A74($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948236), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8ED0u;
}
