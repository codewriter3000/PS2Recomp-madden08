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

// Function: FUN_00489dd0
// Address: 0x489dd0 - 0x489dfc
void FUN_00489dd0_0x489dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489dd0_0x489dd0");
#endif

    switch (ctx->pc) {
        case 0x489de4u: goto label_489de4;
        case 0x489decu: goto label_489dec;
        default: break;
    }

    ctx->pc = 0x489dd0u;

    // 0x489dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489dd4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489ddc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489DDCu;
    SET_GPR_U32(ctx, 31, 0x489DE4u);
    ctx->pc = 0x489DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489DDCu;
    // 0x489de0: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489DDCu, 0x489DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489DE4u;
label_489de4:
    // 0x489de4: 0xc15f2b2  jal         func_57CAC8
    ctx->pc = 0x489DE4u;
    SET_GPR_U32(ctx, 31, 0x489DECu);
    ctx->pc = 0x489DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489DE4u;
    // 0x489de8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CAC8u, 0x489DE4u, 0x489DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489DECu;
label_489dec:
    // 0x489dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489df4: 0x3e00008  jr          $ra
    ctx->pc = 0x489DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489DF4u;
        // 0x489df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489DFCu;
}
