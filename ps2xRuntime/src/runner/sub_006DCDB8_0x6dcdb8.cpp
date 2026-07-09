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

// Function: sub_006DCDB8
// Address: 0x6dcdb8 - 0x6dcdc8
void sub_006DCDB8_0x6dcdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DCDB8_0x6dcdb8");
#endif

    ctx->pc = 0x6dcdb8u;

    // 0x6dcdb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dcdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dcdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCDBCu;
        // 0x6dcdc0: 0xa382c215  sb          $v0, -0x3DEB($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294951445), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCDC4u;
    // 0x6dcdc4: 0x0  nop
    ctx->pc = 0x6dcdc4u;
    // NOP
}
