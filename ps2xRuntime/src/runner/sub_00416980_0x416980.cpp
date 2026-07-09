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

// Function: sub_00416980
// Address: 0x416980 - 0x416990
void sub_00416980_0x416980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416980_0x416980");
#endif

    ctx->pc = 0x416980u;

    // 0x416980: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416984: 0x3e00008  jr          $ra
    ctx->pc = 0x416984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416984u;
        // 0x416988: 0xac447d24  sw          $a0, 0x7D24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32036), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41698Cu;
    // 0x41698c: 0x0  nop
    ctx->pc = 0x41698cu;
    // NOP
}
