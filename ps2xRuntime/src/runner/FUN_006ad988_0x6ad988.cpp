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

// Function: FUN_006ad988
// Address: 0x6ad988 - 0x6ad9a8
void FUN_006ad988_0x6ad988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ad988_0x6ad988");
#endif

    switch (ctx->pc) {
        case 0x6ad998u: goto label_6ad998;
        default: break;
    }

    ctx->pc = 0x6ad988u;

    // 0x6ad988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ad988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ad98c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ad98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ad990: 0xc1ab1bc  jal         func_6AC6F0
    ctx->pc = 0x6AD990u;
    SET_GPR_U32(ctx, 31, 0x6AD998u);
    ctx->pc = 0x6AC6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC6F0u, 0x6AD990u, 0x6AD998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD998u;
label_6ad998:
    // 0x6ad998: 0x8f82b70c  lw          $v0, -0x48F4($gp)
    ctx->pc = 0x6ad998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948620)));
    // 0x6ad99c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ad99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ad9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD9A0u;
        // 0x6ad9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD9A8u;
}
