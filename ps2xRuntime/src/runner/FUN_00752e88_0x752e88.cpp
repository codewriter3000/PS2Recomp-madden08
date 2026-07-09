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

// Function: FUN_00752e88
// Address: 0x752e88 - 0x752ea4
void FUN_00752e88_0x752e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752e88_0x752e88");
#endif

    switch (ctx->pc) {
        case 0x752e98u: goto label_752e98;
        default: break;
    }

    ctx->pc = 0x752e88u;

    // 0x752e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752e90: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752E90u;
    SET_GPR_U32(ctx, 31, 0x752E98u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752E90u, 0x752E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752E98u;
label_752e98:
    // 0x752e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x752E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752E9Cu;
        // 0x752ea0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752EA4u;
}
