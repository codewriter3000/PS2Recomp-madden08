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

// Function: FUN_0048dcd0
// Address: 0x48dcd0 - 0x48dcf8
void FUN_0048dcd0_0x48dcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048dcd0_0x48dcd0");
#endif

    switch (ctx->pc) {
        case 0x48dce8u: goto label_48dce8;
        default: break;
    }

    ctx->pc = 0x48dcd0u;

    // 0x48dcd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48dcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48dcd4: 0x8f8489dc  lw          $a0, -0x7624($gp)
    ctx->pc = 0x48dcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x48dcd8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48DCD8u;
    {
        const bool branch_taken_0x48dcd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DCD8u;
        // 0x48dcdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dcd8) {
            ctx->pc = 0x48DCECu;
            goto label_48dcec;
        }
    }
    ctx->pc = 0x48DCE0u;
    // 0x48dce0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x48DCE0u;
    SET_GPR_U32(ctx, 31, 0x48DCE8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x48DCE0u, 0x48DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DCE8u;
label_48dce8:
    // 0x48dce8: 0xaf8089dc  sw          $zero, -0x7624($gp)
    ctx->pc = 0x48dce8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937052), GPR_U32(ctx, 0));
label_48dcec:
    // 0x48dcec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48dcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x48DCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DCF0u;
        // 0x48dcf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DCF8u;
}
