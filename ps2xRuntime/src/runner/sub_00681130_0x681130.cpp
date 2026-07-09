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

// Function: sub_00681130
// Address: 0x681130 - 0x681148
void sub_00681130_0x681130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681130_0x681130");
#endif

    ctx->pc = 0x681130u;

    // 0x681130: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681134: 0x3e00008  jr          $ra
    ctx->pc = 0x681134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681134u;
        // 0x681138: 0xc4400010  lwc1        $f0, 0x10($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68113Cu;
    // 0x68113c: 0x0  nop
    ctx->pc = 0x68113cu;
    // NOP
    // 0x681140: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x681140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681144: 0x0  nop
    ctx->pc = 0x681144u;
    // NOP
}
