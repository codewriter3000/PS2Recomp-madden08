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

// Function: FUN_0048acb8
// Address: 0x48acb8 - 0x48ace8
void FUN_0048acb8_0x48acb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048acb8_0x48acb8");
#endif

    switch (ctx->pc) {
        case 0x48acc8u: goto label_48acc8;
        case 0x48acd0u: goto label_48acd0;
        case 0x48acd8u: goto label_48acd8;
        default: break;
    }

    ctx->pc = 0x48acb8u;

    // 0x48acb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48acb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48acbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48acbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48acc0: 0xc1ff8e0  jal         func_7FE380
    ctx->pc = 0x48ACC0u;
    SET_GPR_U32(ctx, 31, 0x48ACC8u);
    ctx->pc = 0x7FE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE380u, 0x48ACC0u, 0x48ACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACC8u;
label_48acc8:
    // 0x48acc8: 0xc1fe120  jal         func_7F8480
    ctx->pc = 0x48ACC8u;
    SET_GPR_U32(ctx, 31, 0x48ACD0u);
    ctx->pc = 0x7F8480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8480u, 0x48ACC8u, 0x48ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACD0u;
label_48acd0:
    // 0x48acd0: 0xc1fdd48  jal         func_7F7520
    ctx->pc = 0x48ACD0u;
    SET_GPR_U32(ctx, 31, 0x48ACD8u);
    ctx->pc = 0x7F7520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7520u, 0x48ACD0u, 0x48ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACD8u;
label_48acd8:
    // 0x48acd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48acd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48acdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48ace0: 0x3e00008  jr          $ra
    ctx->pc = 0x48ACE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ACE0u;
        // 0x48ace4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ACE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ACE8u;
}
