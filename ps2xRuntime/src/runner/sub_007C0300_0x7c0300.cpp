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

// Function: sub_007C0300
// Address: 0x7c0300 - 0x7c0310
void sub_007C0300_0x7c0300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0300_0x7c0300");
#endif

    ctx->pc = 0x7c0300u;

    // 0x7c0300: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7c0300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7c0304: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0304u;
        // 0x7c0308: 0x8c627a24  lw          $v0, 0x7A24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31268)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C030Cu;
    // 0x7c030c: 0x0  nop
    ctx->pc = 0x7c030cu;
    // NOP
}
