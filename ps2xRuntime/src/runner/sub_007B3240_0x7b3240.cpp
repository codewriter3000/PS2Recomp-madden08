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

// Function: sub_007B3240
// Address: 0x7b3240 - 0x7b3250
void sub_007B3240_0x7b3240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3240_0x7b3240");
#endif

    ctx->pc = 0x7b3240u;

    // 0x7b3240: 0x8f821abc  lw          $v0, 0x1ABC($gp)
    ctx->pc = 0x7b3240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6844)));
    // 0x7b3244: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3244u;
        // 0x7b3248: 0xaf841abc  sw          $a0, 0x1ABC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6844), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B324Cu;
    // 0x7b324c: 0x0  nop
    ctx->pc = 0x7b324cu;
    // NOP
}
