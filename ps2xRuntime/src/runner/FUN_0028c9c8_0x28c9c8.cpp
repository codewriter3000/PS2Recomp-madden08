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

// Function: FUN_0028c9c8
// Address: 0x28c9c8 - 0x28c9d8
void FUN_0028c9c8_0x28c9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c9c8_0x28c9c8");
#endif

    ctx->pc = 0x28c9c8u;

    // 0x28c9c8: 0x9782f816  lhu         $v0, -0x7EA($gp)
    ctx->pc = 0x28c9c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
    // 0x28c9cc: 0xa784f816  sh          $a0, -0x7EA($gp)
    ctx->pc = 0x28c9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965270), (uint16_t)GPR_U32(ctx, 4));
    // 0x28c9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x28C9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C9D0u;
        // 0x28c9d4: 0xa782f814  sh          $v0, -0x7EC($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294965268), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C9D8u;
}
