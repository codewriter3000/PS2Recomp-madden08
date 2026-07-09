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

// Function: sub_00686C40
// Address: 0x686c40 - 0x686c60
void sub_00686C40_0x686c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00686C40_0x686c40");
#endif

    switch (ctx->pc) {
        case 0x686c50u: goto label_686c50;
        default: break;
    }

    ctx->pc = 0x686c40u;

    // 0x686c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x686c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x686c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x686c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x686c48: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x686C48u;
    SET_GPR_U32(ctx, 31, 0x686C50u);
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x686C48u, 0x686C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686C50u;
label_686c50:
    // 0x686c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x686c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686c54: 0x3e00008  jr          $ra
    ctx->pc = 0x686C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686C54u;
        // 0x686c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686C5Cu;
    // 0x686c5c: 0x0  nop
    ctx->pc = 0x686c5cu;
    // NOP
}
