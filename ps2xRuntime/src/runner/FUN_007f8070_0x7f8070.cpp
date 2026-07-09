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

// Function: FUN_007f8070
// Address: 0x7f8070 - 0x7f808c
void FUN_007f8070_0x7f8070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8070_0x7f8070");
#endif

    switch (ctx->pc) {
        case 0x7f8080u: goto label_7f8080;
        default: break;
    }

    ctx->pc = 0x7f8070u;

    // 0x7f8070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f8070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f8074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f8078: 0xc207d78  jal         func_81F5E0
    ctx->pc = 0x7F8078u;
    SET_GPR_U32(ctx, 31, 0x7F8080u);
    ctx->pc = 0x81F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5E0u, 0x7F8078u, 0x7F8080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8080u;
label_7f8080:
    // 0x7f8080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f8084: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8084u;
        // 0x7f8088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F808Cu;
}
