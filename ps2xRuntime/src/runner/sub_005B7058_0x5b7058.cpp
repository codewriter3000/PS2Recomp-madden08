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

// Function: sub_005B7058
// Address: 0x5b7058 - 0x5b7068
void sub_005B7058_0x5b7058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B7058_0x5b7058");
#endif

    ctx->pc = 0x5b7058u;

    // 0x5b7058: 0x8f8298b0  lw          $v0, -0x6750($gp)
    ctx->pc = 0x5b7058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b705c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B705Cu;
        // 0x5b7060: 0x2442039c  addiu       $v0, $v0, 0x39C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 924));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7064u;
    // 0x5b7064: 0x0  nop
    ctx->pc = 0x5b7064u;
    // NOP
}
