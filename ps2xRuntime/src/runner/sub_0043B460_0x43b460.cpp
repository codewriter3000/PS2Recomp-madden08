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

// Function: sub_0043B460
// Address: 0x43b460 - 0x43b470
void sub_0043B460_0x43b460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B460_0x43b460");
#endif

    ctx->pc = 0x43b460u;

    // 0x43b460: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43b460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b464: 0x3e00008  jr          $ra
    ctx->pc = 0x43B464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B464u;
        // 0x43b468: 0xac440610  sw          $a0, 0x610($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1552), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B46Cu;
    // 0x43b46c: 0x0  nop
    ctx->pc = 0x43b46cu;
    // NOP
}
