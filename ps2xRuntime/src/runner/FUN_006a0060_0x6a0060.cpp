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

// Function: FUN_006a0060
// Address: 0x6a0060 - 0x6a0078
void FUN_006a0060_0x6a0060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0060_0x6a0060");
#endif

    ctx->pc = 0x6a0060u;

    // 0x6a0060: 0xaf80b33c  sw          $zero, -0x4CC4($gp)
    ctx->pc = 0x6a0060u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947644), GPR_U32(ctx, 0));
    // 0x6a0064: 0xaf80b340  sw          $zero, -0x4CC0($gp)
    ctx->pc = 0x6a0064u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947648), GPR_U32(ctx, 0));
    // 0x6a0068: 0xaf80b344  sw          $zero, -0x4CBC($gp)
    ctx->pc = 0x6a0068u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947652), GPR_U32(ctx, 0));
    // 0x6a006c: 0xaf80b348  sw          $zero, -0x4CB8($gp)
    ctx->pc = 0x6a006cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947656), GPR_U32(ctx, 0));
    // 0x6a0070: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0070u;
        // 0x6a0074: 0xaf80b34c  sw          $zero, -0x4CB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947660), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0078u;
}
