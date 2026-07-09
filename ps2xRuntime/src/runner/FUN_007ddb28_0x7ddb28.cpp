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

// Function: FUN_007ddb28
// Address: 0x7ddb28 - 0x7ddb44
void FUN_007ddb28_0x7ddb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ddb28_0x7ddb28");
#endif

    switch (ctx->pc) {
        case 0x7ddb38u: goto label_7ddb38;
        default: break;
    }

    ctx->pc = 0x7ddb28u;

    // 0x7ddb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ddb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ddb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ddb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ddb30: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7DDB30u;
    SET_GPR_U32(ctx, 31, 0x7DDB38u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7DDB30u, 0x7DDB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDB38u;
label_7ddb38:
    // 0x7ddb38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ddb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ddb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DDB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDB3Cu;
        // 0x7ddb40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDB44u;
}
