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

// Function: FUN_005d57d8
// Address: 0x5d57d8 - 0x5d57f0
void FUN_005d57d8_0x5d57d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d57d8_0x5d57d8");
#endif

    ctx->pc = 0x5d57d8u;

    // 0x5d57d8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x5d57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5d57dc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5d57dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5d57e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5d57e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5d57e4: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x5d57e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x5d57e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D57E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D57ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D57E8u;
        // 0x5d57ec: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D57E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D57F0u;
}
