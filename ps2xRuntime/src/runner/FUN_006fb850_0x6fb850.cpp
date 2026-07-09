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

// Function: FUN_006fb850
// Address: 0x6fb850 - 0x6fb86c
void FUN_006fb850_0x6fb850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb850_0x6fb850");
#endif

    switch (ctx->pc) {
        case 0x6fb860u: goto label_6fb860;
        default: break;
    }

    ctx->pc = 0x6fb850u;

    // 0x6fb850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb858: 0xc1bee6e  jal         func_6FB9B8
    ctx->pc = 0x6FB858u;
    SET_GPR_U32(ctx, 31, 0x6FB860u);
    ctx->pc = 0x6FB9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB9B8u, 0x6FB858u, 0x6FB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB860u;
label_6fb860:
    // 0x6fb860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb864: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB864u;
        // 0x6fb868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB86Cu;
}
