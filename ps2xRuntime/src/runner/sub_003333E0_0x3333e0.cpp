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

// Function: sub_003333E0
// Address: 0x3333e0 - 0x3333f0
void sub_003333E0_0x3333e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003333E0_0x3333e0");
#endif

    ctx->pc = 0x3333e0u;

    // 0x3333e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3333e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3333e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3333E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3333E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3333E4u;
        // 0x3333e8: 0x8c623024  lw          $v0, 0x3024($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12324)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3333E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3333ECu;
    // 0x3333ec: 0x0  nop
    ctx->pc = 0x3333ecu;
    // NOP
}
