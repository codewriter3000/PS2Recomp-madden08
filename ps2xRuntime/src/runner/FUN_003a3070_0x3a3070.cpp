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

// Function: FUN_003a3070
// Address: 0x3a3070 - 0x3a3090
void FUN_003a3070_0x3a3070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3070_0x3a3070");
#endif

    switch (ctx->pc) {
        case 0x3a3084u: goto label_3a3084;
        default: break;
    }

    ctx->pc = 0x3a3070u;

    // 0x3a3070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3074: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a3074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a3078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a307c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A307Cu;
    SET_GPR_U32(ctx, 31, 0x3A3084u);
    ctx->pc = 0x3A3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A307Cu;
    // 0x3a3080: 0x24a56438  addiu       $a1, $a1, 0x6438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A307Cu, 0x3A3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3084u;
label_3a3084:
    // 0x3a3084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3088: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3088u;
        // 0x3a308c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3090u;
}
