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

// Function: FUN_00752a80
// Address: 0x752a80 - 0x752aa8
void FUN_00752a80_0x752a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752a80_0x752a80");
#endif

    switch (ctx->pc) {
        case 0x752a90u: goto label_752a90;
        case 0x752a98u: goto label_752a98;
        default: break;
    }

    ctx->pc = 0x752a80u;

    // 0x752a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752a88: 0xc1f6f48  jal         func_7DBD20
    ctx->pc = 0x752A88u;
    SET_GPR_U32(ctx, 31, 0x752A90u);
    ctx->pc = 0x7DBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBD20u, 0x752A88u, 0x752A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A90u;
label_752a90:
    // 0x752a90: 0xc1f7ec4  jal         func_7DFB10
    ctx->pc = 0x752A90u;
    SET_GPR_U32(ctx, 31, 0x752A98u);
    ctx->pc = 0x7DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB10u, 0x752A90u, 0x752A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A98u;
label_752a98:
    // 0x752a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x752AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752AA0u;
        // 0x752aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752AA8u;
}
