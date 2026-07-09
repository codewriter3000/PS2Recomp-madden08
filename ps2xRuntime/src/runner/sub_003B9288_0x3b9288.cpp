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

// Function: sub_003B9288
// Address: 0x3b9288 - 0x3b92a8
void sub_003B9288_0x3b9288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9288_0x3b9288");
#endif

    switch (ctx->pc) {
        case 0x3b9298u: goto label_3b9298;
        default: break;
    }

    ctx->pc = 0x3b9288u;

    // 0x3b9288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b928c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b928cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b9290: 0xc0eefce  jal         func_3BBF38
    ctx->pc = 0x3B9290u;
    SET_GPR_U32(ctx, 31, 0x3B9298u);
    ctx->pc = 0x3B9294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9290u;
    // 0x3b9294: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBF38u, 0x3B9290u, 0x3B9298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9298u;
label_3b9298:
    // 0x3b9298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b929c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B929Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B92A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B929Cu;
        // 0x3b92a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B929Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B92A4u;
    // 0x3b92a4: 0x0  nop
    ctx->pc = 0x3b92a4u;
    // NOP
}
