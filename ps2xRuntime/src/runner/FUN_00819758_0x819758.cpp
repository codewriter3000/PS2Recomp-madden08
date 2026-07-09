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

// Function: FUN_00819758
// Address: 0x819758 - 0x819768
void FUN_00819758_0x819758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819758_0x819758");
#endif

    ctx->pc = 0x819758u;

    // 0x819758: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x819758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81975c: 0x8c43dc70  lw          $v1, -0x2390($v0)
    ctx->pc = 0x81975cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95DC70u));
    // 0x819760: 0x3e00008  jr          $ra
    ctx->pc = 0x819760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819760u;
        // 0x819764: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819768u;
}
