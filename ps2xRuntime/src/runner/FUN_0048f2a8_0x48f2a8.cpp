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

// Function: FUN_0048f2a8
// Address: 0x48f2a8 - 0x48f2c8
void FUN_0048f2a8_0x48f2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f2a8_0x48f2a8");
#endif

    switch (ctx->pc) {
        case 0x48f2bcu: goto label_48f2bc;
        default: break;
    }

    ctx->pc = 0x48f2a8u;

    // 0x48f2a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48f2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48f2ac: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f2b4: 0xc206ab4  jal         func_81AAD0
    ctx->pc = 0x48F2B4u;
    SET_GPR_U32(ctx, 31, 0x48F2BCu);
    ctx->pc = 0x81AAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AAD0u, 0x48F2B4u, 0x48F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F2BCu;
label_48f2bc:
    // 0x48f2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x48F2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F2C0u;
        // 0x48f2c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F2C8u;
}
