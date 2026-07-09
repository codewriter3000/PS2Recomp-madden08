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

// Function: FUN_005e02e8
// Address: 0x5e02e8 - 0x5e0308
void FUN_005e02e8_0x5e02e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e02e8_0x5e02e8");
#endif

    switch (ctx->pc) {
        case 0x5e02f8u: goto label_5e02f8;
        default: break;
    }

    ctx->pc = 0x5e02e8u;

    // 0x5e02e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e02e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e02ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e02ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e02f0: 0xc1758e8  jal         func_5D63A0
    ctx->pc = 0x5E02F0u;
    SET_GPR_U32(ctx, 31, 0x5E02F8u);
    ctx->pc = 0x5D63A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D63A0u, 0x5E02F0u, 0x5E02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E02F8u;
label_5e02f8:
    // 0x5e02f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e02f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e02fc: 0xaf809a24  sw          $zero, -0x65DC($gp)
    ctx->pc = 0x5e02fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941220), GPR_U32(ctx, 0));
    // 0x5e0300: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0300u;
        // 0x5e0304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0308u;
}
