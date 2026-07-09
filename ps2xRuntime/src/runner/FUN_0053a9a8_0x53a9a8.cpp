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

// Function: FUN_0053a9a8
// Address: 0x53a9a8 - 0x53a9d0
void FUN_0053a9a8_0x53a9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a9a8_0x53a9a8");
#endif

    switch (ctx->pc) {
        case 0x53a9c0u: goto label_53a9c0;
        default: break;
    }

    ctx->pc = 0x53a9a8u;

    // 0x53a9a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53a9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53a9ac: 0x8f848e00  lw          $a0, -0x7200($gp)
    ctx->pc = 0x53a9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938112)));
    // 0x53a9b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53A9B0u;
    {
        const bool branch_taken_0x53a9b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A9B0u;
        // 0x53a9b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a9b0) {
            ctx->pc = 0x53A9C0u;
            goto label_53a9c0;
        }
    }
    ctx->pc = 0x53A9B8u;
    // 0x53a9b8: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x53A9B8u;
    SET_GPR_U32(ctx, 31, 0x53A9C0u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x53A9B8u, 0x53A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A9C0u;
label_53a9c0:
    // 0x53a9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a9c4: 0xaf808e00  sw          $zero, -0x7200($gp)
    ctx->pc = 0x53a9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938112), GPR_U32(ctx, 0));
    // 0x53a9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x53A9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A9C8u;
        // 0x53a9cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A9D0u;
}
