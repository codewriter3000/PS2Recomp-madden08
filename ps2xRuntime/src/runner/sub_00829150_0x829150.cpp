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

// Function: sub_00829150
// Address: 0x829150 - 0x829168
void sub_00829150_0x829150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00829150_0x829150");
#endif

    ctx->pc = 0x829150u;

    // 0x829150: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x829150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x829154: 0x3e00008  jr          $ra
    ctx->pc = 0x829154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829154u;
        // 0x829158: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82915Cu;
    // 0x82915c: 0x0  nop
    ctx->pc = 0x82915cu;
    // NOP
    // 0x829160: 0xac4600ac  sw          $a2, 0xAC($v0)
    ctx->pc = 0x829160u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 172), GPR_U32(ctx, 6));
    // 0x829164: 0x0  nop
    ctx->pc = 0x829164u;
    // NOP
}
