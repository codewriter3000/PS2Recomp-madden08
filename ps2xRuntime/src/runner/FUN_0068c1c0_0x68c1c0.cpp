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

// Function: FUN_0068c1c0
// Address: 0x68c1c0 - 0x68c1e0
void FUN_0068c1c0_0x68c1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068c1c0_0x68c1c0");
#endif

    switch (ctx->pc) {
        case 0x68c1d4u: goto label_68c1d4;
        default: break;
    }

    ctx->pc = 0x68c1c0u;

    // 0x68c1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68c1c4: 0xa380aec1  sb          $zero, -0x513F($gp)
    ctx->pc = 0x68c1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946497), (uint8_t)GPR_U32(ctx, 0));
    // 0x68c1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68c1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68c1cc: 0xc1a3078  jal         func_68C1E0
    ctx->pc = 0x68C1CCu;
    SET_GPR_U32(ctx, 31, 0x68C1D4u);
    ctx->pc = 0x68C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C1E0u, 0x68C1CCu, 0x68C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C1D4u;
label_68c1d4:
    // 0x68c1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68c1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68c1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x68C1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C1D8u;
        // 0x68c1dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C1E0u;
}
