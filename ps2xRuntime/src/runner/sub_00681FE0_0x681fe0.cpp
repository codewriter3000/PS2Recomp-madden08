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

// Function: sub_00681FE0
// Address: 0x681fe0 - 0x681ff8
void sub_00681FE0_0x681fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681FE0_0x681fe0");
#endif

    ctx->pc = 0x681fe0u;

    // 0x681fe0: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x681FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681FE4u;
        // 0x681fe8: 0xa0440048  sb          $a0, 0x48($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 72), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681FECu;
    // 0x681fec: 0x0  nop
    ctx->pc = 0x681fecu;
    // NOP
    // 0x681ff0: 0x90620048  lbu         $v0, 0x48($v1)
    ctx->pc = 0x681ff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x681ff4: 0x0  nop
    ctx->pc = 0x681ff4u;
    // NOP
}
