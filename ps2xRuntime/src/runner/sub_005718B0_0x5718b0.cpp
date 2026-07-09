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

// Function: sub_005718B0
// Address: 0x5718b0 - 0x5718c8
void sub_005718B0_0x5718b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005718B0_0x5718b0");
#endif

    ctx->pc = 0x5718b0u;

    // 0x5718b0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5718b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5718b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5718B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5718B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5718B4u;
        // 0x5718b8: 0x9062028c  lbu         $v0, 0x28C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5718B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5718BCu;
    // 0x5718bc: 0x0  nop
    ctx->pc = 0x5718bcu;
    // NOP
    // 0x5718c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x5718c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5718c4: 0x0  nop
    ctx->pc = 0x5718c4u;
    // NOP
}
