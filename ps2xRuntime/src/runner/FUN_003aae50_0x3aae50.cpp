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

// Function: FUN_003aae50
// Address: 0x3aae50 - 0x3aae74
void FUN_003aae50_0x3aae50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aae50_0x3aae50");
#endif

    switch (ctx->pc) {
        case 0x3aae68u: goto label_3aae68;
        default: break;
    }

    ctx->pc = 0x3aae50u;

    // 0x3aae50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aae50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3aae54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aae54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aae58: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3aae58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3aae5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aae5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae60: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AAE60u;
    SET_GPR_U32(ctx, 31, 0x3AAE68u);
    ctx->pc = 0x3AAE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAE60u;
    // 0x3aae64: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AAE60u, 0x3AAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAE68u;
label_3aae68:
    // 0x3aae68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aae68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aae6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AAE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAE6Cu;
        // 0x3aae70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAE74u;
}
