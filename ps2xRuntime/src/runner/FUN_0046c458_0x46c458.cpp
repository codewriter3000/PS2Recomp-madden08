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

// Function: FUN_0046c458
// Address: 0x46c458 - 0x46c468
void FUN_0046c458_0x46c458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c458_0x46c458");
#endif

    ctx->pc = 0x46c458u;

    // 0x46c458: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46c458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46c45c: 0x8c623590  lw          $v0, 0x3590($v1)
    ctx->pc = 0x46c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913590u));
    // 0x46c460: 0x3e00008  jr          $ra
    ctx->pc = 0x46C460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C460u;
        // 0x46c464: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C468u;
}
