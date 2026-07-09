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

// Function: sub_007BBFE8
// Address: 0x7bbfe8 - 0x7bc000
void sub_007BBFE8_0x7bbfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBFE8_0x7bbfe8");
#endif

    ctx->pc = 0x7bbfe8u;

    // 0x7bbfe8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7bbfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7bbfec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7bbfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7bbff0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7bbff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7bbff4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBFF4u;
        // 0x7bbff8: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBFFCu;
    // 0x7bbffc: 0x0  nop
    ctx->pc = 0x7bbffcu;
    // NOP
}
