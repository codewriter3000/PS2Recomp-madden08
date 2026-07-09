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

// Function: sub_0043D8A8
// Address: 0x43d8a8 - 0x43d8c0
void sub_0043D8A8_0x43d8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D8A8_0x43d8a8");
#endif

    ctx->pc = 0x43d8a8u;

    // 0x43d8a8: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d8ac: 0x8c620040  lw          $v0, 0x40($v1)
    ctx->pc = 0x43d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x43d8b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x43d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x43d8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D8B4u;
        // 0x43d8b8: 0xac620040  sw          $v0, 0x40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D8BCu;
    // 0x43d8bc: 0x0  nop
    ctx->pc = 0x43d8bcu;
    // NOP
}
