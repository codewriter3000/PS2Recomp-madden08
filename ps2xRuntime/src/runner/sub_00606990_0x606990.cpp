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

// Function: sub_00606990
// Address: 0x606990 - 0x6069a0
void sub_00606990_0x606990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00606990_0x606990");
#endif

    ctx->pc = 0x606990u;

    // 0x606990: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x606990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x606994: 0x3e00008  jr          $ra
    ctx->pc = 0x606994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606994u;
        // 0x606998: 0xa044005a  sb          $a0, 0x5A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60699Cu;
    // 0x60699c: 0x0  nop
    ctx->pc = 0x60699cu;
    // NOP
}
