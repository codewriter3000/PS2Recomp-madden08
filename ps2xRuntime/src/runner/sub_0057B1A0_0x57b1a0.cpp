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

// Function: sub_0057B1A0
// Address: 0x57b1a0 - 0x57b1c0
void sub_0057B1A0_0x57b1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B1A0_0x57b1a0");
#endif

    switch (ctx->pc) {
        case 0x57b1b0u: goto label_57b1b0;
        default: break;
    }

    ctx->pc = 0x57b1a0u;

    // 0x57b1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57b1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57b1a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b1a8: 0xc2047da  jal         func_811F68
    ctx->pc = 0x57B1A8u;
    SET_GPR_U32(ctx, 31, 0x57B1B0u);
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x57B1A8u, 0x57B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B1B0u;
label_57b1b0:
    // 0x57b1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x57B1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B1B4u;
        // 0x57b1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B1BCu;
    // 0x57b1bc: 0x0  nop
    ctx->pc = 0x57b1bcu;
    // NOP
}
