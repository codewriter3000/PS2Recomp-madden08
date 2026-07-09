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

// Function: sub_005B7270
// Address: 0x5b7270 - 0x5b7280
void sub_005B7270_0x5b7270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B7270_0x5b7270");
#endif

    ctx->pc = 0x5b7270u;

    // 0x5b7270: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b7270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b7274: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7274u;
        // 0x5b7278: 0x906205c9  lbu         $v0, 0x5C9($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1481)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B727Cu;
    // 0x5b727c: 0x0  nop
    ctx->pc = 0x5b727cu;
    // NOP
}
