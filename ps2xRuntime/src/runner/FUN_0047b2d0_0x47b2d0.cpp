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

// Function: FUN_0047b2d0
// Address: 0x47b2d0 - 0x47b2ec
void FUN_0047b2d0_0x47b2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b2d0_0x47b2d0");
#endif

    switch (ctx->pc) {
        case 0x47b2e0u: goto label_47b2e0;
        default: break;
    }

    ctx->pc = 0x47b2d0u;

    // 0x47b2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47b2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47b2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b2d8: 0xc148c7c  jal         func_5231F0
    ctx->pc = 0x47B2D8u;
    SET_GPR_U32(ctx, 31, 0x47B2E0u);
    ctx->pc = 0x5231F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5231F0u, 0x47B2D8u, 0x47B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B2E0u;
label_47b2e0:
    // 0x47b2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x47B2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B2E4u;
        // 0x47b2e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B2ECu;
}
