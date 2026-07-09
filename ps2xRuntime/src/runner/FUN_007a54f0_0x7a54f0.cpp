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

// Function: FUN_007a54f0
// Address: 0x7a54f0 - 0x7a5500
void FUN_007a54f0_0x7a54f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a54f0_0x7a54f0");
#endif

    ctx->pc = 0x7a54f0u;

    // 0x7a54f0: 0x9382588d  lbu         $v0, 0x588D($gp)
    ctx->pc = 0x7a54f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22669)));
    // 0x7a54f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a54f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A54F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A54F8u;
        // 0x7a54fc: 0xa382588d  sb          $v0, 0x588D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22669), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A54F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5500u;
}
