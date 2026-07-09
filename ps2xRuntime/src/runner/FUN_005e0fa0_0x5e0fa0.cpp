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

// Function: FUN_005e0fa0
// Address: 0x5e0fa0 - 0x5e0fc0
void FUN_005e0fa0_0x5e0fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0fa0_0x5e0fa0");
#endif

    switch (ctx->pc) {
        case 0x5e0fb4u: goto label_5e0fb4;
        default: break;
    }

    ctx->pc = 0x5e0fa0u;

    // 0x5e0fa0: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e0fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0fa4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e0fa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e0fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0fac: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E0FACu;
    SET_GPR_U32(ctx, 31, 0x5E0FB4u);
    ctx->pc = 0x5E0FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0FACu;
    // 0x5e0fb0: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E0FACu, 0x5E0FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0FB4u;
label_5e0fb4:
    // 0x5e0fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0FB8u;
        // 0x5e0fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0FC0u;
}
