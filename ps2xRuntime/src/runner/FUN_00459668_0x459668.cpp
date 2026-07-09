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

// Function: FUN_00459668
// Address: 0x459668 - 0x459688
void FUN_00459668_0x459668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00459668_0x459668");
#endif

    switch (ctx->pc) {
        case 0x459678u: goto label_459678;
        default: break;
    }

    ctx->pc = 0x459668u;

    // 0x459668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x459668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45966c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45966cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459670: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x459670u;
    SET_GPR_U32(ctx, 31, 0x459678u);
    ctx->pc = 0x459674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459670u;
    // 0x459674: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x459670u, 0x459678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459678u;
label_459678:
    // 0x459678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45967c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x45967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x459680: 0x3e00008  jr          $ra
    ctx->pc = 0x459680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459680u;
        // 0x459684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459688u;
}
