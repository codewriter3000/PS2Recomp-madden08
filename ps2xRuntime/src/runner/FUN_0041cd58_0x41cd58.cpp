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

// Function: FUN_0041cd58
// Address: 0x41cd58 - 0x41cd74
void FUN_0041cd58_0x41cd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041cd58_0x41cd58");
#endif

    switch (ctx->pc) {
        case 0x41cd68u: goto label_41cd68;
        default: break;
    }

    ctx->pc = 0x41cd58u;

    // 0x41cd58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41cd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41cd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cd60: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x41CD60u;
    SET_GPR_U32(ctx, 31, 0x41CD68u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x41CD60u, 0x41CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD68u;
label_41cd68:
    // 0x41cd68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41cd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x41CD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CD6Cu;
        // 0x41cd70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CD74u;
}
