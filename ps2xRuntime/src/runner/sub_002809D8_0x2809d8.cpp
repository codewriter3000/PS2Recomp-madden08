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

// Function: sub_002809D8
// Address: 0x2809d8 - 0x2809e8
void sub_002809D8_0x2809d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002809D8_0x2809d8");
#endif

    ctx->pc = 0x2809d8u;

    // 0x2809d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2809D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2809DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2809D8u;
        // 0x2809dc: 0x9382f408  lbu         $v0, -0xBF8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964232)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2809D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2809E0u;
    // 0x2809e0: 0xaf84c000  sw          $a0, -0x4000($gp)
    ctx->pc = 0x2809e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950912), GPR_U32(ctx, 4));
    // 0x2809e4: 0x0  nop
    ctx->pc = 0x2809e4u;
    // NOP
}
