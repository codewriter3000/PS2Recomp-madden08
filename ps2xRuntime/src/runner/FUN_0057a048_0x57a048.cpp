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

// Function: FUN_0057a048
// Address: 0x57a048 - 0x57a070
void FUN_0057a048_0x57a048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a048_0x57a048");
#endif

    switch (ctx->pc) {
        case 0x57a05cu: goto label_57a05c;
        case 0x57a064u: goto label_57a064;
        default: break;
    }

    ctx->pc = 0x57a048u;

    // 0x57a048: 0x8f849338  lw          $a0, -0x6CC8($gp)
    ctx->pc = 0x57a048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939448)));
    // 0x57a04c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a04cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a054: 0xc205cec  jal         func_8173B0
    ctx->pc = 0x57A054u;
    SET_GPR_U32(ctx, 31, 0x57A05Cu);
    ctx->pc = 0x57A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A054u;
    // 0x57a058: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8173B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8173B0u, 0x57A054u, 0x57A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A05Cu;
label_57a05c:
    // 0x57a05c: 0xc205cee  jal         func_8173B8
    ctx->pc = 0x57A05Cu;
    SET_GPR_U32(ctx, 31, 0x57A064u);
    ctx->pc = 0x57A060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A05Cu;
    // 0x57a060: 0x8f849338  lw          $a0, -0x6CC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8173B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8173B8u, 0x57A05Cu, 0x57A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A064u;
label_57a064:
    // 0x57a064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a068: 0x3e00008  jr          $ra
    ctx->pc = 0x57A068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A068u;
        // 0x57a06c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A070u;
}
