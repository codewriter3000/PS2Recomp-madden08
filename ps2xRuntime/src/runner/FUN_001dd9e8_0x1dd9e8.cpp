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

// Function: FUN_001dd9e8
// Address: 0x1dd9e8 - 0x1dda10
void FUN_001dd9e8_0x1dd9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dd9e8_0x1dd9e8");
#endif

    switch (ctx->pc) {
        case 0x1dda00u: goto label_1dda00;
        default: break;
    }

    ctx->pc = 0x1dd9e8u;

    // 0x1dd9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dd9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dd9ec: 0x8f84d83c  lw          $a0, -0x27C4($gp)
    ctx->pc = 0x1dd9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1dd9f0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD9F0u;
    {
        const bool branch_taken_0x1dd9f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD9F0u;
        // 0x1dd9f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd9f0) {
            ctx->pc = 0x1DDA04u;
            goto label_1dda04;
        }
    }
    ctx->pc = 0x1DD9F8u;
    // 0x1dd9f8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DD9F8u;
    SET_GPR_U32(ctx, 31, 0x1DDA00u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DD9F8u, 0x1DDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA00u;
label_1dda00:
    // 0x1dda00: 0xaf80d83c  sw          $zero, -0x27C4($gp)
    ctx->pc = 0x1dda00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957116), GPR_U32(ctx, 0));
label_1dda04:
    // 0x1dda04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dda04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dda08: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA08u;
        // 0x1dda0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDA10u;
}
