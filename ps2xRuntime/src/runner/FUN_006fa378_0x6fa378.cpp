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

// Function: FUN_006fa378
// Address: 0x6fa378 - 0x6fa394
void FUN_006fa378_0x6fa378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fa378_0x6fa378");
#endif

    switch (ctx->pc) {
        case 0x6fa388u: goto label_6fa388;
        default: break;
    }

    ctx->pc = 0x6fa378u;

    // 0x6fa378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fa37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa380: 0xc1be926  jal         func_6FA498
    ctx->pc = 0x6FA380u;
    SET_GPR_U32(ctx, 31, 0x6FA388u);
    ctx->pc = 0x6FA498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA498u, 0x6FA380u, 0x6FA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA388u;
label_6fa388:
    // 0x6fa388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa38c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA38Cu;
        // 0x6fa390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA394u;
}
