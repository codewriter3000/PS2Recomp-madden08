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

// Function: FUN_005f5300
// Address: 0x5f5300 - 0x5f5324
void FUN_005f5300_0x5f5300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5300_0x5f5300");
#endif

    switch (ctx->pc) {
        case 0x5f5310u: goto label_5f5310;
        case 0x5f5318u: goto label_5f5318;
        default: break;
    }

    ctx->pc = 0x5f5300u;

    // 0x5f5300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f5304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5308: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5F5308u;
    SET_GPR_U32(ctx, 31, 0x5F5310u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5F5308u, 0x5F5310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5310u;
label_5f5310:
    // 0x5f5310: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x5F5310u;
    SET_GPR_U32(ctx, 31, 0x5F5318u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x5F5310u, 0x5F5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5318u;
label_5f5318:
    // 0x5f5318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f531c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F531Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F531Cu;
        // 0x5f5320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F531Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5324u;
}
