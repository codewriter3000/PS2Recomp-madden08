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

// Function: FUN_00611058
// Address: 0x611058 - 0x611078
void FUN_00611058_0x611058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611058_0x611058");
#endif

    switch (ctx->pc) {
        case 0x611068u: goto label_611068;
        default: break;
    }

    ctx->pc = 0x611058u;

    // 0x611058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x611058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61105c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61105cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x611060: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x611060u;
    SET_GPR_U32(ctx, 31, 0x611068u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x611060u, 0x611068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611068u;
label_611068:
    // 0x611068: 0x8c420120  lw          $v0, 0x120($v0)
    ctx->pc = 0x611068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
    // 0x61106c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61106cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611070: 0x3e00008  jr          $ra
    ctx->pc = 0x611070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611070u;
        // 0x611074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611078u;
}
