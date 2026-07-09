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

// Function: sub_00692B08
// Address: 0x692b08 - 0x692b18
void sub_00692B08_0x692b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692B08_0x692b08");
#endif

    ctx->pc = 0x692b08u;

    // 0x692b08: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x692b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x692b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x692B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692B0Cu;
        // 0x692b10: 0xa040311c  sb          $zero, 0x311C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 12572), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692B14u;
    // 0x692b14: 0x0  nop
    ctx->pc = 0x692b14u;
    // NOP
}
