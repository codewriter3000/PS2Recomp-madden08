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

// Function: FUN_005e0f60
// Address: 0x5e0f60 - 0x5e0f80
void FUN_005e0f60_0x5e0f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0f60_0x5e0f60");
#endif

    switch (ctx->pc) {
        case 0x5e0f74u: goto label_5e0f74;
        default: break;
    }

    ctx->pc = 0x5e0f60u;

    // 0x5e0f60: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e0f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0f64: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e0f64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e0f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0f6c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E0F6Cu;
    SET_GPR_U32(ctx, 31, 0x5E0F74u);
    ctx->pc = 0x5E0F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0F6Cu;
    // 0x5e0f70: 0x2484005c  addiu       $a0, $a0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E0F6Cu, 0x5E0F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0F74u;
label_5e0f74:
    // 0x5e0f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0f78: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0F78u;
        // 0x5e0f7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0F80u;
}
