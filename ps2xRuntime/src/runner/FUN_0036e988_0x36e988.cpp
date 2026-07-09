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

// Function: FUN_0036e988
// Address: 0x36e988 - 0x36e9a8
void FUN_0036e988_0x36e988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e988_0x36e988");
#endif

    switch (ctx->pc) {
        case 0x36e998u: goto label_36e998;
        default: break;
    }

    ctx->pc = 0x36e988u;

    // 0x36e988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36e988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36e98c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36e990: 0xc0fc54e  jal         func_3F1538
    ctx->pc = 0x36E990u;
    SET_GPR_U32(ctx, 31, 0x36E998u);
    ctx->pc = 0x36E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E990u;
    // 0x36e994: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1538u, 0x36E990u, 0x36E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E998u;
label_36e998:
    // 0x36e998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36e99c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x36e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x36e9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x36E9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9A0u;
        // 0x36e9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E9A8u;
}
