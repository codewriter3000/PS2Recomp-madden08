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

// Function: FUN_00551ad8
// Address: 0x551ad8 - 0x551ae8
void FUN_00551ad8_0x551ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551ad8_0x551ad8");
#endif

    ctx->pc = 0x551ad8u;

    // 0x551ad8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x551ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x551adc: 0x8c632778  lw          $v1, 0x2778($v1)
    ctx->pc = 0x551adcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912778u));
    // 0x551ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x551AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551AE0u;
        // 0x551ae4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551AE8u;
}
