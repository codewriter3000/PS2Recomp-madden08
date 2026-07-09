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

// Function: sub_0036F7F8
// Address: 0x36f7f8 - 0x36f818
void sub_0036F7F8_0x36f7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F7F8_0x36f7f8");
#endif

    ctx->pc = 0x36f7f8u;

    // 0x36f7f8: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x36f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x36f7fc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x36f7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x36f800: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x36f800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x36f804: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x36f804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x36f808: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x36f808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x36f80c: 0x3e00008  jr          $ra
    ctx->pc = 0x36F80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F80Cu;
        // 0x36f810: 0x471025  or          $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F814u;
    // 0x36f814: 0x0  nop
    ctx->pc = 0x36f814u;
    // NOP
}
