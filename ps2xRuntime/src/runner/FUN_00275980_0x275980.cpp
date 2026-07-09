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

// Function: FUN_00275980
// Address: 0x275980 - 0x2759a0
void FUN_00275980_0x275980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275980_0x275980");
#endif

    switch (ctx->pc) {
        case 0x275990u: goto label_275990;
        default: break;
    }

    ctx->pc = 0x275980u;

    // 0x275980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x275980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x275984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x275984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x275988: 0xc09d394  jal         func_274E50
    ctx->pc = 0x275988u;
    SET_GPR_U32(ctx, 31, 0x275990u);
    ctx->pc = 0x274E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274E50u, 0x275988u, 0x275990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275990u;
label_275990:
    // 0x275990: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x275990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x275994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x275998: 0x3e00008  jr          $ra
    ctx->pc = 0x275998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275998u;
        // 0x27599c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2759A0u;
}
