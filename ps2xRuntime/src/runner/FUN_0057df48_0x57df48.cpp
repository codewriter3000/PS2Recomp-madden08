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

// Function: FUN_0057df48
// Address: 0x57df48 - 0x57df70
void FUN_0057df48_0x57df48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057df48_0x57df48");
#endif

    switch (ctx->pc) {
        case 0x57df58u: goto label_57df58;
        case 0x57df60u: goto label_57df60;
        default: break;
    }

    ctx->pc = 0x57df48u;

    // 0x57df48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57df48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57df4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57df4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57df50: 0xc15f8c2  jal         func_57E308
    ctx->pc = 0x57DF50u;
    SET_GPR_U32(ctx, 31, 0x57DF58u);
    ctx->pc = 0x57E308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E308u, 0x57DF50u, 0x57DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DF58u;
label_57df58:
    // 0x57df58: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57DF58u;
    SET_GPR_U32(ctx, 31, 0x57DF60u);
    ctx->pc = 0x57DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DF58u;
    // 0x57df5c: 0x8f849384  lw          $a0, -0x6C7C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57DF58u, 0x57DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DF60u;
label_57df60:
    // 0x57df60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57df60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57df64: 0xaf809384  sw          $zero, -0x6C7C($gp)
    ctx->pc = 0x57df64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939524), GPR_U32(ctx, 0));
    // 0x57df68: 0x3e00008  jr          $ra
    ctx->pc = 0x57DF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DF68u;
        // 0x57df6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DF70u;
}
