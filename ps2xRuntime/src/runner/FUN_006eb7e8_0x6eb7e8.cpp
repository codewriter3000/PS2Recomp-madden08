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

// Function: FUN_006eb7e8
// Address: 0x6eb7e8 - 0x6eb800
void FUN_006eb7e8_0x6eb7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb7e8_0x6eb7e8");
#endif

    ctx->pc = 0x6eb7e8u;

    // 0x6eb7e8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6eb7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6eb7ec: 0x246356b0  addiu       $v1, $v1, 0x56B0
    ctx->pc = 0x6eb7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22192));
    // 0x6eb7f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x6eb7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9356CCu));
    // 0x6eb7f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6eb7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6eb7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB7F8u;
        // 0x6eb7fc: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB800u;
}
