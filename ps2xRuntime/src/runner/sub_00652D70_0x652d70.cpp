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

// Function: sub_00652D70
// Address: 0x652d70 - 0x652d80
void sub_00652D70_0x652d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652D70_0x652d70");
#endif

    ctx->pc = 0x652d70u;

    // 0x652d70: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x652d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x652d74: 0x3e00008  jr          $ra
    ctx->pc = 0x652D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652D74u;
        // 0x652d78: 0xa0441fe8  sb          $a0, 0x1FE8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8168), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652D7Cu;
    // 0x652d7c: 0x0  nop
    ctx->pc = 0x652d7cu;
    // NOP
}
