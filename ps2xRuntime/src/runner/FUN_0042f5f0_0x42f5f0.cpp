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

// Function: FUN_0042f5f0
// Address: 0x42f5f0 - 0x42f60c
void FUN_0042f5f0_0x42f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f5f0_0x42f5f0");
#endif

    switch (ctx->pc) {
        case 0x42f600u: goto label_42f600;
        default: break;
    }

    ctx->pc = 0x42f5f0u;

    // 0x42f5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f5f8: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x42F5F8u;
    SET_GPR_U32(ctx, 31, 0x42F600u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x42F5F8u, 0x42F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F600u;
label_42f600:
    // 0x42f600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f604: 0x3e00008  jr          $ra
    ctx->pc = 0x42F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F604u;
        // 0x42f608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F60Cu;
}
