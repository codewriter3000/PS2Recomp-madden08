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

// Function: FUN_007490d0
// Address: 0x7490d0 - 0x7490fc
void FUN_007490d0_0x7490d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007490d0_0x7490d0");
#endif

    switch (ctx->pc) {
        case 0x7490ecu: goto label_7490ec;
        default: break;
    }

    ctx->pc = 0x7490d0u;

    // 0x7490d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7490d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7490d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7490d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7490d8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x7490d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x7490dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7490DCu;
    {
        const bool branch_taken_0x7490dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7490E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490DCu;
        // 0x7490e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7490dc) {
            ctx->pc = 0x7490ECu;
            goto label_7490ec;
        }
    }
    ctx->pc = 0x7490E4u;
    // 0x7490e4: 0xc1e9ec4  jal         func_7A7B10
    ctx->pc = 0x7490E4u;
    SET_GPR_U32(ctx, 31, 0x7490ECu);
    ctx->pc = 0x7A7B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B10u, 0x7490E4u, 0x7490ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7490ECu;
label_7490ec:
    // 0x7490ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7490ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7490f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7490f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7490f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7490F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7490F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490F4u;
        // 0x7490f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7490F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7490FCu;
}
