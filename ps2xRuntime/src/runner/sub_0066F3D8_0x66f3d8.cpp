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

// Function: sub_0066F3D8
// Address: 0x66f3d8 - 0x66f3e8
void sub_0066F3D8_0x66f3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F3D8_0x66f3d8");
#endif

    ctx->pc = 0x66f3d8u;

    // 0x66f3d8: 0x8f82a504  lw          $v0, -0x5AFC($gp)
    ctx->pc = 0x66f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944004)));
    // 0x66f3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x66F3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F3DCu;
        // 0x66f3e0: 0xaf84a504  sw          $a0, -0x5AFC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944004), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F3E4u;
    // 0x66f3e4: 0x0  nop
    ctx->pc = 0x66f3e4u;
    // NOP
}
