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

// Function: FUN_00489468
// Address: 0x489468 - 0x489488
void FUN_00489468_0x489468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489468_0x489468");
#endif

    switch (ctx->pc) {
        case 0x489478u: goto label_489478;
        default: break;
    }

    ctx->pc = 0x489468u;

    // 0x489468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48946c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489470: 0xc1a034a  jal         func_680D28
    ctx->pc = 0x489470u;
    SET_GPR_U32(ctx, 31, 0x489478u);
    ctx->pc = 0x680D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680D28u, 0x489470u, 0x489478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489478u;
label_489478:
    // 0x489478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48947c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489480: 0x3e00008  jr          $ra
    ctx->pc = 0x489480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489480u;
        // 0x489484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489488u;
}
