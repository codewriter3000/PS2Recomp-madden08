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

// Function: FUN_006ff608
// Address: 0x6ff608 - 0x6ff624
void FUN_006ff608_0x6ff608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ff608_0x6ff608");
#endif

    switch (ctx->pc) {
        case 0x6ff618u: goto label_6ff618;
        default: break;
    }

    ctx->pc = 0x6ff608u;

    // 0x6ff608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff610: 0xc1bfe18  jal         func_6FF860
    ctx->pc = 0x6FF610u;
    SET_GPR_U32(ctx, 31, 0x6FF618u);
    ctx->pc = 0x6FF860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF860u, 0x6FF610u, 0x6FF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF618u;
label_6ff618:
    // 0x6ff618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff61c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF61Cu;
        // 0x6ff620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF624u;
}
