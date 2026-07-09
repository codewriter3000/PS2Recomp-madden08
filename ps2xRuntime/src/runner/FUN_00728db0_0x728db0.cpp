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

// Function: FUN_00728db0
// Address: 0x728db0 - 0x728dd0
void FUN_00728db0_0x728db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00728db0_0x728db0");
#endif

    ctx->pc = 0x728db0u;

    // 0x728db0: 0x8f85cc7c  lw          $a1, -0x3384($gp)
    ctx->pc = 0x728db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954108)));
    // 0x728db4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x728db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x728db8: 0x51827  nor         $v1, $zero, $a1
    ctx->pc = 0x728db8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x728dbc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x728dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x728dc0: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x728dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x728dc4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x728dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x728dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x728DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x728DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728DC8u;
        // 0x728dcc: 0xaf85cc7c  sw          $a1, -0x3384($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954108), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x728DD0u;
}
