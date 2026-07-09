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

// Function: sub_003B9268
// Address: 0x3b9268 - 0x3b9288
void sub_003B9268_0x3b9268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9268_0x3b9268");
#endif

    switch (ctx->pc) {
        case 0x3b9278u: goto label_3b9278;
        default: break;
    }

    ctx->pc = 0x3b9268u;

    // 0x3b9268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b926c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b926cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b9270: 0xc0eefba  jal         func_3BBEE8
    ctx->pc = 0x3B9270u;
    SET_GPR_U32(ctx, 31, 0x3B9278u);
    ctx->pc = 0x3B9274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9270u;
    // 0x3b9274: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBEE8u, 0x3B9270u, 0x3B9278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9278u;
label_3b9278:
    // 0x3b9278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b927c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B927Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B927Cu;
        // 0x3b9280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B927Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9284u;
    // 0x3b9284: 0x0  nop
    ctx->pc = 0x3b9284u;
    // NOP
}
