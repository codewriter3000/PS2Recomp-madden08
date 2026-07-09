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

// Function: FUN_0040f3c0
// Address: 0x40f3c0 - 0x40f3e0
void FUN_0040f3c0_0x40f3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040f3c0_0x40f3c0");
#endif

    switch (ctx->pc) {
        case 0x40f3d4u: goto label_40f3d4;
        default: break;
    }

    ctx->pc = 0x40f3c0u;

    // 0x40f3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40f3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40f3c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40f3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40f3c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f3cc: 0xc103ce8  jal         func_40F3A0
    ctx->pc = 0x40F3CCu;
    SET_GPR_U32(ctx, 31, 0x40F3D4u);
    ctx->pc = 0x40F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F3CCu;
    // 0x40f3d0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F3A0u, 0x40F3CCu, 0x40F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F3D4u;
label_40f3d4:
    // 0x40f3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x40F3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F3D8u;
        // 0x40f3dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F3E0u;
}
