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

// Function: FUN_003bbcb0
// Address: 0x3bbcb0 - 0x3bbcc0
void FUN_003bbcb0_0x3bbcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbcb0_0x3bbcb0");
#endif

    ctx->pc = 0x3bbcb0u;

    // 0x3bbcb0: 0x8f8345c8  lw          $v1, 0x45C8($gp)
    ctx->pc = 0x3bbcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bbcb4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bbcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3bbcb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBCB8u;
        // 0x3bbcbc: 0x244201c4  addiu       $v0, $v0, 0x1C4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 452));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBCC0u;
}
