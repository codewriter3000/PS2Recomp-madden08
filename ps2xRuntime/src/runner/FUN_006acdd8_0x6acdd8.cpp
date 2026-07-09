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

// Function: FUN_006acdd8
// Address: 0x6acdd8 - 0x6acdf8
void FUN_006acdd8_0x6acdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006acdd8_0x6acdd8");
#endif

    switch (ctx->pc) {
        case 0x6acde8u: goto label_6acde8;
        default: break;
    }

    ctx->pc = 0x6acdd8u;

    // 0x6acdd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6acdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6acddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6acddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6acde0: 0xc1aaeb2  jal         func_6ABAC8
    ctx->pc = 0x6ACDE0u;
    SET_GPR_U32(ctx, 31, 0x6ACDE8u);
    ctx->pc = 0x6ABAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABAC8u, 0x6ACDE0u, 0x6ACDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACDE8u;
label_6acde8:
    // 0x6acde8: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6acde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6acdec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6acdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6acdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x6ACDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ACDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACDF0u;
        // 0x6acdf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ACDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ACDF8u;
}
