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

// Function: FUN_0036a328
// Address: 0x36a328 - 0x36a350
void FUN_0036a328_0x36a328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a328_0x36a328");
#endif

    switch (ctx->pc) {
        case 0x36a344u: goto label_36a344;
        default: break;
    }

    ctx->pc = 0x36a328u;

    // 0x36a328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36a32c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x36a330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36a334: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x36a338: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x36a338u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x36a33c: 0xc0d7594  jal         func_35D650
    ctx->pc = 0x36A33Cu;
    SET_GPR_U32(ctx, 31, 0x36A344u);
    ctx->pc = 0x36A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A33Cu;
    // 0x36a340: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D650u, 0x36A33Cu, 0x36A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A344u;
label_36a344:
    // 0x36a344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36a348: 0x3e00008  jr          $ra
    ctx->pc = 0x36A348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A348u;
        // 0x36a34c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A350u;
}
