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

// Function: FUN_0039c2d0
// Address: 0x39c2d0 - 0x39c2f8
void FUN_0039c2d0_0x39c2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c2d0_0x39c2d0");
#endif

    switch (ctx->pc) {
        case 0x39c2e4u: goto label_39c2e4;
        case 0x39c2ecu: goto label_39c2ec;
        default: break;
    }

    ctx->pc = 0x39c2d0u;

    // 0x39c2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c2d4: 0x8f843970  lw          $a0, 0x3970($gp)
    ctx->pc = 0x39c2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14704)));
    // 0x39c2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39c2dc: 0xc0e7080  jal         func_39C200
    ctx->pc = 0x39C2DCu;
    SET_GPR_U32(ctx, 31, 0x39C2E4u);
    ctx->pc = 0x39C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C200u, 0x39C2DCu, 0x39C2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2E4u;
label_39c2e4:
    // 0x39c2e4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C2E4u;
    SET_GPR_U32(ctx, 31, 0x39C2ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C2E4u, 0x39C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2ECu;
label_39c2ec:
    // 0x39c2ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x39C2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2F0u;
        // 0x39c2f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C2F8u;
}
