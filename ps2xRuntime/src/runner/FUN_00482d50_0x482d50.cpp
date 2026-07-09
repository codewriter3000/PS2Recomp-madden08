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

// Function: FUN_00482d50
// Address: 0x482d50 - 0x482d6c
void FUN_00482d50_0x482d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00482d50_0x482d50");
#endif

    switch (ctx->pc) {
        case 0x482d60u: goto label_482d60;
        default: break;
    }

    ctx->pc = 0x482d50u;

    // 0x482d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482d58: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482D58u;
    SET_GPR_U32(ctx, 31, 0x482D60u);
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482D58u, 0x482D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482D60u;
label_482d60:
    // 0x482d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482d64: 0x3e00008  jr          $ra
    ctx->pc = 0x482D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482D64u;
        // 0x482d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482D6Cu;
}
