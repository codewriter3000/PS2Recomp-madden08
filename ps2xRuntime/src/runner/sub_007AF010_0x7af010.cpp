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

// Function: sub_007AF010
// Address: 0x7af010 - 0x7af030
void sub_007AF010_0x7af010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF010_0x7af010");
#endif

    switch (ctx->pc) {
        case 0x7af020u: goto label_7af020;
        default: break;
    }

    ctx->pc = 0x7af010u;

    // 0x7af010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7af010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7af014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af018: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x7AF018u;
    SET_GPR_U32(ctx, 31, 0x7AF020u);
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x7AF018u, 0x7AF020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF020u;
label_7af020:
    // 0x7af020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af024: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF024u;
        // 0x7af028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF02Cu;
    // 0x7af02c: 0x0  nop
    ctx->pc = 0x7af02cu;
    // NOP
}
