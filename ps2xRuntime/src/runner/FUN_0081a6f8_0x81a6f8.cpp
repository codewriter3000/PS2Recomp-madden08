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

// Function: FUN_0081a6f8
// Address: 0x81a6f8 - 0x81a718
void FUN_0081a6f8_0x81a6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a6f8_0x81a6f8");
#endif

    ctx->pc = 0x81a6f8u;

    // 0x81a6f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x81a6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x81a6fc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x81a6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x81a700: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x81a700u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x81a704: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x81a704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x81a708: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x81a708u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x81a70c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x81a70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x81a710: 0x3e00008  jr          $ra
    ctx->pc = 0x81A710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A710u;
        // 0x81a714: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A718u;
}
