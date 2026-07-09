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

// Function: FUN_006ea148
// Address: 0x6ea148 - 0x6ea158
void FUN_006ea148_0x6ea148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ea148_0x6ea148");
#endif

    ctx->pc = 0x6ea148u;

    // 0x6ea148: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6ea148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6ea14c: 0x8c6256b4  lw          $v0, 0x56B4($v1)
    ctx->pc = 0x6ea14cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9356B4u));
    // 0x6ea150: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA150u;
        // 0x6ea154: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA158u;
}
