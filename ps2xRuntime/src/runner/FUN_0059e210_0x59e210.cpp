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

// Function: FUN_0059e210
// Address: 0x59e210 - 0x59e230
void FUN_0059e210_0x59e210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059e210_0x59e210");
#endif

    switch (ctx->pc) {
        case 0x59e220u: goto label_59e220;
        default: break;
    }

    ctx->pc = 0x59e210u;

    // 0x59e210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e218: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E218u;
    SET_GPR_U32(ctx, 31, 0x59E220u);
    ctx->pc = 0x59E21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E218u;
    // 0x59e21c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E218u, 0x59E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E220u;
label_59e220:
    // 0x59e220: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x59e220u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x59e224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59e228: 0x3e00008  jr          $ra
    ctx->pc = 0x59E228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E228u;
        // 0x59e22c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E230u;
}
