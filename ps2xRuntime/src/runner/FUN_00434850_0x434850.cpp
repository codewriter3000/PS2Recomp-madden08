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

// Function: FUN_00434850
// Address: 0x434850 - 0x43486c
void FUN_00434850_0x434850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434850_0x434850");
#endif

    switch (ctx->pc) {
        case 0x434860u: goto label_434860;
        default: break;
    }

    ctx->pc = 0x434850u;

    // 0x434850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434858: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x434858u;
    SET_GPR_U32(ctx, 31, 0x434860u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x434858u, 0x434860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434860u;
label_434860:
    // 0x434860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434864: 0x3e00008  jr          $ra
    ctx->pc = 0x434864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434864u;
        // 0x434868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43486Cu;
}
