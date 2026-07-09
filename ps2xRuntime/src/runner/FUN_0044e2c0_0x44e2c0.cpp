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

// Function: FUN_0044e2c0
// Address: 0x44e2c0 - 0x44e2e0
void FUN_0044e2c0_0x44e2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044e2c0_0x44e2c0");
#endif

    switch (ctx->pc) {
        case 0x44e2d4u: goto label_44e2d4;
        default: break;
    }

    ctx->pc = 0x44e2c0u;

    // 0x44e2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44e2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e2cc: 0xc11323a  jal         func_44C8E8
    ctx->pc = 0x44E2CCu;
    SET_GPR_U32(ctx, 31, 0x44E2D4u);
    ctx->pc = 0x44E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E2CCu;
    // 0x44e2d0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C8E8u, 0x44E2CCu, 0x44E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E2D4u;
label_44e2d4:
    // 0x44e2d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x44E2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E2D8u;
        // 0x44e2dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E2E0u;
}
