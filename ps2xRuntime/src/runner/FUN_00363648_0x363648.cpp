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

// Function: FUN_00363648
// Address: 0x363648 - 0x363664
void FUN_00363648_0x363648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363648_0x363648");
#endif

    switch (ctx->pc) {
        case 0x363658u: goto label_363658;
        default: break;
    }

    ctx->pc = 0x363648u;

    // 0x363648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x363648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36364c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36364cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x363650: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x363650u;
    SET_GPR_U32(ctx, 31, 0x363658u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363650u, 0x363658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363658u;
label_363658:
    // 0x363658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36365c: 0x3e00008  jr          $ra
    ctx->pc = 0x36365Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36365Cu;
        // 0x363660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36365Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363664u;
}
