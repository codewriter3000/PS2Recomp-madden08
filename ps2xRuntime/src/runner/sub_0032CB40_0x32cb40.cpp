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

// Function: sub_0032CB40
// Address: 0x32cb40 - 0x32cb50
void sub_0032CB40_0x32cb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032CB40_0x32cb40");
#endif

    ctx->pc = 0x32cb40u;

    // 0x32cb40: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x32cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x32cb44: 0x3e00008  jr          $ra
    ctx->pc = 0x32CB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CB44u;
        // 0x32cb48: 0x24424820  addiu       $v0, $v0, 0x4820 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CB4Cu;
    // 0x32cb4c: 0x0  nop
    ctx->pc = 0x32cb4cu;
    // NOP
}
