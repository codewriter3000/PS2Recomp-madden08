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

// Function: FUN_00472778
// Address: 0x472778 - 0x472798
void FUN_00472778_0x472778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00472778_0x472778");
#endif

    switch (ctx->pc) {
        case 0x472788u: goto label_472788;
        default: break;
    }

    ctx->pc = 0x472778u;

    // 0x472778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x472778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47277c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47277cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x472780: 0xc11c9a6  jal         func_472698
    ctx->pc = 0x472780u;
    SET_GPR_U32(ctx, 31, 0x472788u);
    ctx->pc = 0x472698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472698u, 0x472780u, 0x472788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472788u;
label_472788:
    // 0x472788: 0x8f8282d4  lw          $v0, -0x7D2C($gp)
    ctx->pc = 0x472788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935252)));
    // 0x47278c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47278cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x472790: 0x3e00008  jr          $ra
    ctx->pc = 0x472790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x472794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472790u;
        // 0x472794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x472790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x472798u;
}
