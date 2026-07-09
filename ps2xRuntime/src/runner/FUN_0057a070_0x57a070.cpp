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

// Function: FUN_0057a070
// Address: 0x57a070 - 0x57a090
void FUN_0057a070_0x57a070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a070_0x57a070");
#endif

    switch (ctx->pc) {
        case 0x57a080u: goto label_57a080;
        default: break;
    }

    ctx->pc = 0x57a070u;

    // 0x57a070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a078: 0xc15e71c  jal         func_579C70
    ctx->pc = 0x57A078u;
    SET_GPR_U32(ctx, 31, 0x57A080u);
    ctx->pc = 0x579C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579C70u, 0x57A078u, 0x57A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A080u;
label_57a080:
    // 0x57a080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57a084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a088: 0x3e00008  jr          $ra
    ctx->pc = 0x57A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A088u;
        // 0x57a08c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A090u;
}
