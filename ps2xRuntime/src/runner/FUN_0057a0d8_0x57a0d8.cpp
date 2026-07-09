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

// Function: FUN_0057a0d8
// Address: 0x57a0d8 - 0x57a100
void FUN_0057a0d8_0x57a0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a0d8_0x57a0d8");
#endif

    switch (ctx->pc) {
        case 0x57a0e8u: goto label_57a0e8;
        case 0x57a0f0u: goto label_57a0f0;
        default: break;
    }

    ctx->pc = 0x57a0d8u;

    // 0x57a0d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a0dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a0e0: 0xc15e898  jal         func_57A260
    ctx->pc = 0x57A0E0u;
    SET_GPR_U32(ctx, 31, 0x57A0E8u);
    ctx->pc = 0x57A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A260u, 0x57A0E0u, 0x57A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A0E8u;
label_57a0e8:
    // 0x57a0e8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57A0E8u;
    SET_GPR_U32(ctx, 31, 0x57A0F0u);
    ctx->pc = 0x57A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A0E8u;
    // 0x57a0ec: 0x8f849340  lw          $a0, -0x6CC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57A0E8u, 0x57A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A0F0u;
label_57a0f0:
    // 0x57a0f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a0f4: 0xaf809340  sw          $zero, -0x6CC0($gp)
    ctx->pc = 0x57a0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939456), GPR_U32(ctx, 0));
    // 0x57a0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57A0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A0F8u;
        // 0x57a0fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A100u;
}
