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

// Function: FUN_00487d58
// Address: 0x487d58 - 0x487d74
void FUN_00487d58_0x487d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00487d58_0x487d58");
#endif

    switch (ctx->pc) {
        case 0x487d68u: goto label_487d68;
        default: break;
    }

    ctx->pc = 0x487d58u;

    // 0x487d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487d60: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487D60u;
    SET_GPR_U32(ctx, 31, 0x487D68u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487D60u, 0x487D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487D68u;
label_487d68:
    // 0x487d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x487D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487D6Cu;
        // 0x487d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487D74u;
}
