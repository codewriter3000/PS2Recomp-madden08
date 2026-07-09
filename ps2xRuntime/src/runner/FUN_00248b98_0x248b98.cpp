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

// Function: FUN_00248b98
// Address: 0x248b98 - 0x248bb8
void FUN_00248b98_0x248b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00248b98_0x248b98");
#endif

    switch (ctx->pc) {
        case 0x248bacu: goto label_248bac;
        default: break;
    }

    ctx->pc = 0x248b98u;

    // 0x248b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248b9c: 0x8f84e32c  lw          $a0, -0x1CD4($gp)
    ctx->pc = 0x248b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x248ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248ba4: 0xc073764  jal         func_1CDD90
    ctx->pc = 0x248BA4u;
    SET_GPR_U32(ctx, 31, 0x248BACu);
    ctx->pc = 0x1CDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDD90u, 0x248BA4u, 0x248BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248BACu;
label_248bac:
    // 0x248bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x248BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BB0u;
        // 0x248bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248BB8u;
}
