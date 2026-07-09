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

// Function: sub_006EB8A8
// Address: 0x6eb8a8 - 0x6eb8b8
void sub_006EB8A8_0x6eb8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB8A8_0x6eb8a8");
#endif

    ctx->pc = 0x6eb8a8u;

    // 0x6eb8a8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6eb8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6eb8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB8ACu;
        // 0x6eb8b0: 0x8c6256b0  lw          $v0, 0x56B0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 22192)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB8B4u;
    // 0x6eb8b4: 0x0  nop
    ctx->pc = 0x6eb8b4u;
    // NOP
}
