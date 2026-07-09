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

// Function: sub_00479C40
// Address: 0x479c40 - 0x479c50
void sub_00479C40_0x479c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479C40_0x479c40");
#endif

    ctx->pc = 0x479c40u;

    // 0x479c40: 0x8f838360  lw          $v1, -0x7CA0($gp)
    ctx->pc = 0x479c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x479c44: 0x3e00008  jr          $ra
    ctx->pc = 0x479C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479C44u;
        // 0x479c48: 0x90621ff8  lbu         $v0, 0x1FF8($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8184)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479C4Cu;
    // 0x479c4c: 0x0  nop
    ctx->pc = 0x479c4cu;
    // NOP
}
