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

// Function: sub_007C02F0
// Address: 0x7c02f0 - 0x7c0300
void sub_007C02F0_0x7c02f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C02F0_0x7c02f0");
#endif

    ctx->pc = 0x7c02f0u;

    // 0x7c02f0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7c02f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7c02f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C02F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C02F4u;
        // 0x7c02f8: 0x8c627a20  lw          $v0, 0x7A20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31264)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C02F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C02FCu;
    // 0x7c02fc: 0x0  nop
    ctx->pc = 0x7c02fcu;
    // NOP
}
