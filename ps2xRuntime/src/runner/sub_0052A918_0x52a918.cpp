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

// Function: sub_0052A918
// Address: 0x52a918 - 0x52a928
void sub_0052A918_0x52a918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052A918_0x52a918");
#endif

    ctx->pc = 0x52a918u;

    // 0x52a918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52a918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52a91c: 0x3e00008  jr          $ra
    ctx->pc = 0x52A91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A91Cu;
        // 0x52a920: 0xa3828d5c  sb          $v0, -0x72A4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937948), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A924u;
    // 0x52a924: 0x0  nop
    ctx->pc = 0x52a924u;
    // NOP
}
