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

// Function: FUN_0042dcb8
// Address: 0x42dcb8 - 0x42dcd4
void FUN_0042dcb8_0x42dcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042dcb8_0x42dcb8");
#endif

    switch (ctx->pc) {
        case 0x42dcc8u: goto label_42dcc8;
        default: break;
    }

    ctx->pc = 0x42dcb8u;

    // 0x42dcb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42dcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42dcbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42dcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42dcc0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42DCC0u;
    SET_GPR_U32(ctx, 31, 0x42DCC8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42DCC0u, 0x42DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DCC8u;
label_42dcc8:
    // 0x42dcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42dcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42dccc: 0x3e00008  jr          $ra
    ctx->pc = 0x42DCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DCCCu;
        // 0x42dcd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DCD4u;
}
