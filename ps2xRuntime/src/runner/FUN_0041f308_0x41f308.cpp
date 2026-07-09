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

// Function: FUN_0041f308
// Address: 0x41f308 - 0x41f334
void FUN_0041f308_0x41f308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041f308_0x41f308");
#endif

    switch (ctx->pc) {
        case 0x41f318u: goto label_41f318;
        case 0x41f320u: goto label_41f320;
        case 0x41f328u: goto label_41f328;
        default: break;
    }

    ctx->pc = 0x41f308u;

    // 0x41f308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f30c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f310: 0xc1079e8  jal         func_41E7A0
    ctx->pc = 0x41F310u;
    SET_GPR_U32(ctx, 31, 0x41F318u);
    ctx->pc = 0x41E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E7A0u, 0x41F310u, 0x41F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F318u;
label_41f318:
    // 0x41f318: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41F318u;
    SET_GPR_U32(ctx, 31, 0x41F320u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41F318u, 0x41F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F320u;
label_41f320:
    // 0x41f320: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41F320u;
    SET_GPR_U32(ctx, 31, 0x41F328u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41F320u, 0x41F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F328u;
label_41f328:
    // 0x41f328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f32c: 0x3e00008  jr          $ra
    ctx->pc = 0x41F32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F32Cu;
        // 0x41f330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F334u;
}
