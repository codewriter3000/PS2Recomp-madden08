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

// Function: FUN_0067a8e8
// Address: 0x67a8e8 - 0x67a900
void FUN_0067a8e8_0x67a8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a8e8_0x67a8e8");
#endif

    ctx->pc = 0x67a8e8u;

    // 0x67a8e8: 0x8f82a5a0  lw          $v0, -0x5A60($gp)
    ctx->pc = 0x67a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944160)));
    // 0x67a8ec: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x67a8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x67a8f0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x67a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x67a8f4: 0x8c637d14  lw          $v1, 0x7D14($v1)
    ctx->pc = 0x67a8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907D14u));
    // 0x67a8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x67A8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A8F8u;
        // 0x67a8fc: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A900u;
}
