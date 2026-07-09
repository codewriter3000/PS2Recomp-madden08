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

// Function: FUN_0048a530
// Address: 0x48a530 - 0x48a54c
void FUN_0048a530_0x48a530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048a530_0x48a530");
#endif

    switch (ctx->pc) {
        case 0x48a540u: goto label_48a540;
        default: break;
    }

    ctx->pc = 0x48a530u;

    // 0x48a530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a538: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A538u;
    SET_GPR_U32(ctx, 31, 0x48A540u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A538u, 0x48A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A540u;
label_48a540:
    // 0x48a540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a544: 0x3e00008  jr          $ra
    ctx->pc = 0x48A544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A544u;
        // 0x48a548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A54Cu;
}
