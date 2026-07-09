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

// Function: FUN_00419d98
// Address: 0x419d98 - 0x419db4
void FUN_00419d98_0x419d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419d98_0x419d98");
#endif

    switch (ctx->pc) {
        case 0x419da8u: goto label_419da8;
        default: break;
    }

    ctx->pc = 0x419d98u;

    // 0x419d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x419d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419da0: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x419DA0u;
    SET_GPR_U32(ctx, 31, 0x419DA8u);
    ctx->pc = 0x419DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419DA0u;
    // 0x419da4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x419DA0u, 0x419DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419DA8u;
label_419da8:
    // 0x419da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419dac: 0x3e00008  jr          $ra
    ctx->pc = 0x419DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419DACu;
        // 0x419db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419DB4u;
}
