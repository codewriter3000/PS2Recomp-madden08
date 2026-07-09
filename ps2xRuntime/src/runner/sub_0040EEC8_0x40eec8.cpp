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

// Function: sub_0040EEC8
// Address: 0x40eec8 - 0x40eed8
void sub_0040EEC8_0x40eec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040EEC8_0x40eec8");
#endif

    ctx->pc = 0x40eec8u;

    // 0x40eec8: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40eecc: 0x3e00008  jr          $ra
    ctx->pc = 0x40EECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EECCu;
        // 0x40eed0: 0x906200ed  lbu         $v0, 0xED($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 237)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EED4u;
    // 0x40eed4: 0x0  nop
    ctx->pc = 0x40eed4u;
    // NOP
}
