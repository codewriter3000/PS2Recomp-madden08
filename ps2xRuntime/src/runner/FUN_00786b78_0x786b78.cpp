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

// Function: FUN_00786b78
// Address: 0x786b78 - 0x786b94
void FUN_00786b78_0x786b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786b78_0x786b78");
#endif

    switch (ctx->pc) {
        case 0x786b88u: goto label_786b88;
        default: break;
    }

    ctx->pc = 0x786b78u;

    // 0x786b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x786b80: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x786B80u;
    SET_GPR_U32(ctx, 31, 0x786B88u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x786B80u, 0x786B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786B88u;
label_786b88:
    // 0x786b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x786B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B8Cu;
        // 0x786b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786B94u;
}
