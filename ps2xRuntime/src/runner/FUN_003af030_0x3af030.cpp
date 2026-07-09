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

// Function: FUN_003af030
// Address: 0x3af030 - 0x3af04c
void FUN_003af030_0x3af030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af030_0x3af030");
#endif

    switch (ctx->pc) {
        case 0x3af040u: goto label_3af040;
        default: break;
    }

    ctx->pc = 0x3af030u;

    // 0x3af030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3af030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3af034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3af038: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3AF038u;
    SET_GPR_U32(ctx, 31, 0x3AF040u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF038u, 0x3AF040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF040u;
label_3af040:
    // 0x3af040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3af044: 0x3e00008  jr          $ra
    ctx->pc = 0x3AF044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF044u;
        // 0x3af048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF04Cu;
}
