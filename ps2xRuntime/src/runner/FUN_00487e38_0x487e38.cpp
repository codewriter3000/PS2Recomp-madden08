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

// Function: FUN_00487e38
// Address: 0x487e38 - 0x487e54
void FUN_00487e38_0x487e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00487e38_0x487e38");
#endif

    switch (ctx->pc) {
        case 0x487e48u: goto label_487e48;
        default: break;
    }

    ctx->pc = 0x487e38u;

    // 0x487e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487e40: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487E40u;
    SET_GPR_U32(ctx, 31, 0x487E48u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487E40u, 0x487E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487E48u;
label_487e48:
    // 0x487e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x487E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487E4Cu;
        // 0x487e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487E54u;
}
