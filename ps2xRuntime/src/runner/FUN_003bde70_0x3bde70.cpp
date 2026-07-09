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

// Function: FUN_003bde70
// Address: 0x3bde70 - 0x3bde8c
void FUN_003bde70_0x3bde70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bde70_0x3bde70");
#endif

    switch (ctx->pc) {
        case 0x3bde80u: goto label_3bde80;
        default: break;
    }

    ctx->pc = 0x3bde70u;

    // 0x3bde70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bde70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bde74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bde74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bde78: 0xc0ff694  jal         func_3FDA50
    ctx->pc = 0x3BDE78u;
    SET_GPR_U32(ctx, 31, 0x3BDE80u);
    ctx->pc = 0x3BDE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDE78u;
    // 0x3bde7c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDE78u, 0x3BDE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDE80u;
label_3bde80:
    // 0x3bde80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bde80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bde84: 0x3e00008  jr          $ra
    ctx->pc = 0x3BDE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE84u;
        // 0x3bde88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDE8Cu;
}
