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

// Function: FUN_006fc150
// Address: 0x6fc150 - 0x6fc16c
void FUN_006fc150_0x6fc150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc150_0x6fc150");
#endif

    switch (ctx->pc) {
        case 0x6fc160u: goto label_6fc160;
        default: break;
    }

    ctx->pc = 0x6fc150u;

    // 0x6fc150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc158: 0xc1bf0aa  jal         func_6FC2A8
    ctx->pc = 0x6FC158u;
    SET_GPR_U32(ctx, 31, 0x6FC160u);
    ctx->pc = 0x6FC2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC2A8u, 0x6FC158u, 0x6FC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC160u;
label_6fc160:
    // 0x6fc160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc164: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC164u;
        // 0x6fc168: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC16Cu;
}
