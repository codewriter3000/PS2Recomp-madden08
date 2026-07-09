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

// Function: FUN_00487e98
// Address: 0x487e98 - 0x487eb4
void FUN_00487e98_0x487e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00487e98_0x487e98");
#endif

    switch (ctx->pc) {
        case 0x487ea8u: goto label_487ea8;
        default: break;
    }

    ctx->pc = 0x487e98u;

    // 0x487e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487ea0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487EA0u;
    SET_GPR_U32(ctx, 31, 0x487EA8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487EA0u, 0x487EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487EA8u;
label_487ea8:
    // 0x487ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487eac: 0x3e00008  jr          $ra
    ctx->pc = 0x487EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487EACu;
        // 0x487eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487EB4u;
}
