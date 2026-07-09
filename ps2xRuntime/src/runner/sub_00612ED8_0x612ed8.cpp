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

// Function: sub_00612ED8
// Address: 0x612ed8 - 0x612ee8
void sub_00612ED8_0x612ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00612ED8_0x612ed8");
#endif

    ctx->pc = 0x612ed8u;

    // 0x612ed8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x612ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x612edc: 0x3e00008  jr          $ra
    ctx->pc = 0x612EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612EDCu;
        // 0x612ee0: 0x24420f60  addiu       $v0, $v0, 0xF60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3936));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612EE4u;
    // 0x612ee4: 0x0  nop
    ctx->pc = 0x612ee4u;
    // NOP
}
