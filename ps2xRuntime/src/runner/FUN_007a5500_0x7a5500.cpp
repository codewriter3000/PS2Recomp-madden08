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

// Function: FUN_007a5500
// Address: 0x7a5500 - 0x7a5510
void FUN_007a5500_0x7a5500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5500_0x7a5500");
#endif

    ctx->pc = 0x7a5500u;

    // 0x7a5500: 0x9382588c  lbu         $v0, 0x588C($gp)
    ctx->pc = 0x7a5500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22668)));
    // 0x7a5504: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a5504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a5508: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5508u;
        // 0x7a550c: 0xa382588c  sb          $v0, 0x588C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22668), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5510u;
}
