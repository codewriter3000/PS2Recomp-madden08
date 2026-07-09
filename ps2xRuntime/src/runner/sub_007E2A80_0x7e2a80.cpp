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

// Function: sub_007E2A80
// Address: 0x7e2a80 - 0x7e2ab8
void sub_007E2A80_0x7e2a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E2A80_0x7e2a80");
#endif

    switch (ctx->pc) {
        case 0x7e2a90u: goto label_7e2a90;
        case 0x7e2a98u: goto label_7e2a98;
        case 0x7e2aa0u: goto label_7e2aa0;
        case 0x7e2aa8u: goto label_7e2aa8;
        default: break;
    }

    ctx->pc = 0x7e2a80u;

    // 0x7e2a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e2a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e2a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e2a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e2a88: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7E2A88u;
    SET_GPR_U32(ctx, 31, 0x7E2A90u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7E2A88u, 0x7E2A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2A90u;
label_7e2a90:
    // 0x7e2a90: 0xc1f8a64  jal         func_7E2990
    ctx->pc = 0x7E2A90u;
    SET_GPR_U32(ctx, 31, 0x7E2A98u);
    ctx->pc = 0x7E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2990u, 0x7E2A90u, 0x7E2A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2A98u;
label_7e2a98:
    // 0x7e2a98: 0xc1f8a64  jal         func_7E2990
    ctx->pc = 0x7E2A98u;
    SET_GPR_U32(ctx, 31, 0x7E2AA0u);
    ctx->pc = 0x7E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2990u, 0x7E2A98u, 0x7E2AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2AA0u;
label_7e2aa0:
    // 0x7e2aa0: 0xc1f8a64  jal         func_7E2990
    ctx->pc = 0x7E2AA0u;
    SET_GPR_U32(ctx, 31, 0x7E2AA8u);
    ctx->pc = 0x7E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2990u, 0x7E2AA0u, 0x7E2AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2AA8u;
label_7e2aa8:
    // 0x7e2aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e2aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e2aac: 0x3e00008  jr          $ra
    ctx->pc = 0x7E2AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2AACu;
        // 0x7e2ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E2AB4u;
    // 0x7e2ab4: 0x0  nop
    ctx->pc = 0x7e2ab4u;
    // NOP
}
