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

// Function: sub_007BBCA8
// Address: 0x7bbca8 - 0x7bbcc0
void sub_007BBCA8_0x7bbca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBCA8_0x7bbca8");
#endif

    ctx->pc = 0x7bbca8u;

    // 0x7bbca8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7bbca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bbcac: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x7bbcacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bbcb0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7bbcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7bbcb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBCB4u;
        // 0x7bbcb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBCBCu;
    // 0x7bbcbc: 0x0  nop
    ctx->pc = 0x7bbcbcu;
    // NOP
}
