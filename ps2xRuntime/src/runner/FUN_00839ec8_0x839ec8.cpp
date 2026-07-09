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

// Function: FUN_00839ec8
// Address: 0x839ec8 - 0x839ed8
void FUN_00839ec8_0x839ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00839ec8_0x839ec8");
#endif

    ctx->pc = 0x839ec8u;

    // 0x839ec8: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x839ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x839ecc: 0x8062b4d0  lb          $v0, -0x4B30($v1)
    ctx->pc = 0x839eccu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x97B4D0u));
    // 0x839ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x839ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839ED0u;
        // 0x839ed4: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839ED8u;
}
