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

// Function: FUN_00454408
// Address: 0x454408 - 0x454424
void FUN_00454408_0x454408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454408_0x454408");
#endif

    switch (ctx->pc) {
        case 0x454418u: goto label_454418;
        default: break;
    }

    ctx->pc = 0x454408u;

    // 0x454408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x454408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45440c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45440cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x454410: 0xc115248  jal         func_454920
    ctx->pc = 0x454410u;
    SET_GPR_U32(ctx, 31, 0x454418u);
    ctx->pc = 0x454920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454920u, 0x454410u, 0x454418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454418u;
label_454418:
    // 0x454418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45441c: 0x3e00008  jr          $ra
    ctx->pc = 0x45441Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45441Cu;
        // 0x454420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45441Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454424u;
}
