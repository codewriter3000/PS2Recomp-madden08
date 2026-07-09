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

// Function: sub_0067E640
// Address: 0x67e640 - 0x67e650
void sub_0067E640_0x67e640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E640_0x67e640");
#endif

    ctx->pc = 0x67e640u;

    // 0x67e640: 0xa384a607  sb          $a0, -0x59F9($gp)
    ctx->pc = 0x67e640u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944263), (uint8_t)GPR_U32(ctx, 4));
    // 0x67e644: 0x3e00008  jr          $ra
    ctx->pc = 0x67E644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E644u;
        // 0x67e648: 0xa385a608  sb          $a1, -0x59F8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294944264), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E64Cu;
    // 0x67e64c: 0x0  nop
    ctx->pc = 0x67e64cu;
    // NOP
}
