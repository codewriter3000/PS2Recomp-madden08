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

// Function: sub_006929D0
// Address: 0x6929d0 - 0x6929e0
void sub_006929D0_0x6929d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006929D0_0x6929d0");
#endif

    ctx->pc = 0x6929d0u;

    // 0x6929d0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6929d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6929d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6929D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6929D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6929D4u;
        // 0x6929d8: 0x9062311c  lbu         $v0, 0x311C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12572)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6929D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6929DCu;
    // 0x6929dc: 0x0  nop
    ctx->pc = 0x6929dcu;
    // NOP
}
