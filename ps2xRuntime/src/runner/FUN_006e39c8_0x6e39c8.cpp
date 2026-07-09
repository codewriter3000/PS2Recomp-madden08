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

// Function: FUN_006e39c8
// Address: 0x6e39c8 - 0x6e39d8
void FUN_006e39c8_0x6e39c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e39c8_0x6e39c8");
#endif

    ctx->pc = 0x6e39c8u;

    // 0x6e39c8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e39c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e39cc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e39ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e39d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E39D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E39D0u;
        // 0x6e39d4: 0xa462d5f8  sh          $v0, -0x2A08($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294956536), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E39D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E39D8u;
}
