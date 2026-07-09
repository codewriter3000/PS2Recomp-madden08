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

// Function: FUN_0047b2b0
// Address: 0x47b2b0 - 0x47b2cc
void FUN_0047b2b0_0x47b2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b2b0_0x47b2b0");
#endif

    switch (ctx->pc) {
        case 0x47b2c0u: goto label_47b2c0;
        default: break;
    }

    ctx->pc = 0x47b2b0u;

    // 0x47b2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47b2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47b2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b2b8: 0xc148c52  jal         func_523148
    ctx->pc = 0x47B2B8u;
    SET_GPR_U32(ctx, 31, 0x47B2C0u);
    ctx->pc = 0x523148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523148u, 0x47B2B8u, 0x47B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B2C0u;
label_47b2c0:
    // 0x47b2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x47B2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B2C4u;
        // 0x47b2c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B2CCu;
}
