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

// Function: FUN_006fb580
// Address: 0x6fb580 - 0x6fb59c
void FUN_006fb580_0x6fb580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb580_0x6fb580");
#endif

    switch (ctx->pc) {
        case 0x6fb590u: goto label_6fb590;
        default: break;
    }

    ctx->pc = 0x6fb580u;

    // 0x6fb580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb588: 0xc1bedba  jal         func_6FB6E8
    ctx->pc = 0x6FB588u;
    SET_GPR_U32(ctx, 31, 0x6FB590u);
    ctx->pc = 0x6FB6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB6E8u, 0x6FB588u, 0x6FB590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB590u;
label_6fb590:
    // 0x6fb590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb594: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB594u;
        // 0x6fb598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB59Cu;
}
