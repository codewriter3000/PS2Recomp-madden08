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

// Function: FUN_00463a78
// Address: 0x463a78 - 0x463a94
void FUN_00463a78_0x463a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00463a78_0x463a78");
#endif

    switch (ctx->pc) {
        case 0x463a88u: goto label_463a88;
        default: break;
    }

    ctx->pc = 0x463a78u;

    // 0x463a78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x463a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x463a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x463a80: 0xc118eee  jal         func_463BB8
    ctx->pc = 0x463A80u;
    SET_GPR_U32(ctx, 31, 0x463A88u);
    ctx->pc = 0x463BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463BB8u, 0x463A80u, 0x463A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463A88u;
label_463a88:
    // 0x463a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x463a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x463a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x463A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A8Cu;
        // 0x463a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463A94u;
}
