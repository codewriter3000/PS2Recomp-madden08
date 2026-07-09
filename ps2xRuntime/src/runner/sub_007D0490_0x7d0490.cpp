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

// Function: sub_007D0490
// Address: 0x7d0490 - 0x7d04a8
void sub_007D0490_0x7d0490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0490_0x7d0490");
#endif

    ctx->pc = 0x7d0490u;

    // 0x7d0490: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7d0490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7d0494: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0494u;
        // 0x7d0498: 0x8c628c2c  lw          $v0, -0x73D4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294937644)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D049Cu;
    // 0x7d049c: 0x0  nop
    ctx->pc = 0x7d049cu;
    // NOP
    // 0x7d04a0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7d04a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7d04a4: 0x0  nop
    ctx->pc = 0x7d04a4u;
    // NOP
}
