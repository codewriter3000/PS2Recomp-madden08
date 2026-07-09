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

// Function: FUN_0046bb30
// Address: 0x46bb30 - 0x46bb50
void FUN_0046bb30_0x46bb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046bb30_0x46bb30");
#endif

    switch (ctx->pc) {
        case 0x46bb44u: goto label_46bb44;
        default: break;
    }

    ctx->pc = 0x46bb30u;

    // 0x46bb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46bb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46bb34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46bb38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46bb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46bb3c: 0xc1d26c6  jal         func_749B18
    ctx->pc = 0x46BB3Cu;
    SET_GPR_U32(ctx, 31, 0x46BB44u);
    ctx->pc = 0x46BB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BB3Cu;
    // 0x46bb40: 0xa38281ae  sb          $v0, -0x7E52($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934958), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749B18u, 0x46BB3Cu, 0x46BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BB44u;
label_46bb44:
    // 0x46bb44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46bb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46bb48: 0x3e00008  jr          $ra
    ctx->pc = 0x46BB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB48u;
        // 0x46bb4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BB50u;
}
