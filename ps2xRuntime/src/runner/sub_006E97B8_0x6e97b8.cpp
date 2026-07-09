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

// Function: sub_006E97B8
// Address: 0x6e97b8 - 0x6e97d0
void sub_006E97B8_0x6e97b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E97B8_0x6e97b8");
#endif

    ctx->pc = 0x6e97b8u;

    // 0x6e97b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E97B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E97BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E97B8u;
        // 0x6e97bc: 0x9382c638  lbu         $v0, -0x39C8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952504)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E97B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E97C0u;
    // 0x6e97c0: 0x0  nop
    ctx->pc = 0x6e97c0u;
    // NOP
    // 0x6e97c4: 0x0  nop
    ctx->pc = 0x6e97c4u;
    // NOP
    // 0x6e97c8: 0x0  nop
    ctx->pc = 0x6e97c8u;
    // NOP
    // 0x6e97cc: 0x0  nop
    ctx->pc = 0x6e97ccu;
    // NOP
}
