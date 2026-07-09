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

// Function: FUN_00398db0
// Address: 0x398db0 - 0x398ddc
void FUN_00398db0_0x398db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398db0_0x398db0");
#endif

    switch (ctx->pc) {
        case 0x398dc8u: goto label_398dc8;
        case 0x398dd0u: goto label_398dd0;
        default: break;
    }

    ctx->pc = 0x398db0u;

    // 0x398db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x398db4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x398db8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x398DB8u;
    {
        const bool branch_taken_0x398db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DB8u;
        // 0x398dbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398db8) {
            ctx->pc = 0x398DC8u;
            goto label_398dc8;
        }
    }
    ctx->pc = 0x398DC0u;
    // 0x398dc0: 0xc0b6094  jal         func_2D8250
    ctx->pc = 0x398DC0u;
    SET_GPR_U32(ctx, 31, 0x398DC8u);
    ctx->pc = 0x2D8250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8250u, 0x398DC0u, 0x398DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398DC8u;
label_398dc8:
    // 0x398dc8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x398DC8u;
    SET_GPR_U32(ctx, 31, 0x398DD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398DC8u, 0x398DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398DD0u;
label_398dd0:
    // 0x398dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x398dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x398DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DD4u;
        // 0x398dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398DDCu;
}
