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

// Function: FUN_006ad040
// Address: 0x6ad040 - 0x6ad060
void FUN_006ad040_0x6ad040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ad040_0x6ad040");
#endif

    switch (ctx->pc) {
        case 0x6ad050u: goto label_6ad050;
        default: break;
    }

    ctx->pc = 0x6ad040u;

    // 0x6ad040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ad040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ad044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ad044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ad048: 0xc1aafaa  jal         func_6ABEA8
    ctx->pc = 0x6AD048u;
    SET_GPR_U32(ctx, 31, 0x6AD050u);
    ctx->pc = 0x6ABEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABEA8u, 0x6AD048u, 0x6AD050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD050u;
label_6ad050:
    // 0x6ad050: 0x8f82b6fc  lw          $v0, -0x4904($gp)
    ctx->pc = 0x6ad050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
    // 0x6ad054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ad054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ad058: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD058u;
        // 0x6ad05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD060u;
}
