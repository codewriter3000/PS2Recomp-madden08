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

// Function: FUN_0048c4f0
// Address: 0x48c4f0 - 0x48c50c
void FUN_0048c4f0_0x48c4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048c4f0_0x48c4f0");
#endif

    switch (ctx->pc) {
        case 0x48c500u: goto label_48c500;
        default: break;
    }

    ctx->pc = 0x48c4f0u;

    // 0x48c4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c4f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C4F8u;
    SET_GPR_U32(ctx, 31, 0x48C500u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C4F8u, 0x48C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C500u;
label_48c500:
    // 0x48c500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c504: 0x3e00008  jr          $ra
    ctx->pc = 0x48C504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C504u;
        // 0x48c508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C50Cu;
}
