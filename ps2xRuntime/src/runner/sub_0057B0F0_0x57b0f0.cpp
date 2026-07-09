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

// Function: sub_0057B0F0
// Address: 0x57b0f0 - 0x57b100
void sub_0057B0F0_0x57b0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B0F0_0x57b0f0");
#endif

    ctx->pc = 0x57b0f0u;

    // 0x57b0f0: 0x8f829344  lw          $v0, -0x6CBC($gp)
    ctx->pc = 0x57b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57b0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x57B0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B0F4u;
        // 0x57b0f8: 0xc4405f10  lwc1        $f0, 0x5F10($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B0FCu;
    // 0x57b0fc: 0x0  nop
    ctx->pc = 0x57b0fcu;
    // NOP
}
