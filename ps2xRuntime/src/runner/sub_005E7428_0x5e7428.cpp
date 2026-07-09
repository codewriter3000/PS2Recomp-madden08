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

// Function: sub_005E7428
// Address: 0x5e7428 - 0x5e7438
void sub_005E7428_0x5e7428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E7428_0x5e7428");
#endif

    ctx->pc = 0x5e7428u;

    // 0x5e7428: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e7428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e742c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E742Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E742Cu;
        // 0x5e7430: 0xa044002a  sb          $a0, 0x2A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E742Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7434u;
    // 0x5e7434: 0x0  nop
    ctx->pc = 0x5e7434u;
    // NOP
}
