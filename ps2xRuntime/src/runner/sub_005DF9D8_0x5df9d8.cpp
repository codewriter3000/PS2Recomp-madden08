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

// Function: sub_005DF9D8
// Address: 0x5df9d8 - 0x5df9e8
void sub_005DF9D8_0x5df9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DF9D8_0x5df9d8");
#endif

    ctx->pc = 0x5df9d8u;

    // 0x5df9d8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5df9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5df9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF9DCu;
        // 0x5df9e0: 0xac44ee08  sw          $a0, -0x11F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962696), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF9E4u;
    // 0x5df9e4: 0x0  nop
    ctx->pc = 0x5df9e4u;
    // NOP
}
