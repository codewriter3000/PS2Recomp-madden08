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

// Function: sub_007BF1B0
// Address: 0x7bf1b0 - 0x7bf1d0
void sub_007BF1B0_0x7bf1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF1B0_0x7bf1b0");
#endif

    ctx->pc = 0x7bf1b0u;

    // 0x7bf1b0: 0x8f821bc8  lw          $v0, 0x1BC8($gp)
    ctx->pc = 0x7bf1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7112)));
    // 0x7bf1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF1B4u;
        // 0x7bf1b8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF1BCu;
    // 0x7bf1bc: 0x0  nop
    ctx->pc = 0x7bf1bcu;
    // NOP
    // 0x7bf1c0: 0x0  nop
    ctx->pc = 0x7bf1c0u;
    // NOP
    // 0x7bf1c4: 0x0  nop
    ctx->pc = 0x7bf1c4u;
    // NOP
    // 0x7bf1c8: 0x0  nop
    ctx->pc = 0x7bf1c8u;
    // NOP
    // 0x7bf1cc: 0x0  nop
    ctx->pc = 0x7bf1ccu;
    // NOP
}
