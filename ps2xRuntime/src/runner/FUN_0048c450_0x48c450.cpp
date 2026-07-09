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

// Function: FUN_0048c450
// Address: 0x48c450 - 0x48c46c
void FUN_0048c450_0x48c450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048c450_0x48c450");
#endif

    switch (ctx->pc) {
        case 0x48c460u: goto label_48c460;
        default: break;
    }

    ctx->pc = 0x48c450u;

    // 0x48c450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c458: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C458u;
    SET_GPR_U32(ctx, 31, 0x48C460u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C458u, 0x48C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C460u;
label_48c460:
    // 0x48c460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c464: 0x3e00008  jr          $ra
    ctx->pc = 0x48C464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C464u;
        // 0x48c468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C46Cu;
}
