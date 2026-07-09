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

// Function: FUN_005a9ed8
// Address: 0x5a9ed8 - 0x5a9ef0
void FUN_005a9ed8_0x5a9ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a9ed8_0x5a9ed8");
#endif

    ctx->pc = 0x5a9ed8u;

    // 0x5a9ed8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9edc: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9edcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9ee0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5a9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a9ee4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x5a9ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x5a9ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9EE8u;
        // 0x5a9eec: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9EF0u;
}
