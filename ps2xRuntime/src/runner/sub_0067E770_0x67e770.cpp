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

// Function: sub_0067E770
// Address: 0x67e770 - 0x67e780
void sub_0067E770_0x67e770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E770_0x67e770");
#endif

    ctx->pc = 0x67e770u;

    // 0x67e770: 0x3e00008  jr          $ra
    ctx->pc = 0x67E770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E770u;
        // 0x67e774: 0xa384a60b  sb          $a0, -0x59F5($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294944267), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E778u;
    // 0x67e778: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x67e778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67e77c: 0x0  nop
    ctx->pc = 0x67e77cu;
    // NOP
}
