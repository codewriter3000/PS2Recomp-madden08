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

// Function: sub_005E10D8
// Address: 0x5e10d8 - 0x5e10e8
void sub_005E10D8_0x5e10d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E10D8_0x5e10d8");
#endif

    ctx->pc = 0x5e10d8u;

    // 0x5e10d8: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e10d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e10dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E10DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E10DCu;
        // 0x5e10e0: 0xac400050  sw          $zero, 0x50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E10DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E10E4u;
    // 0x5e10e4: 0x0  nop
    ctx->pc = 0x5e10e4u;
    // NOP
}
