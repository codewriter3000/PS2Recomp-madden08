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

// Function: FUN_00489e00
// Address: 0x489e00 - 0x489e2c
void FUN_00489e00_0x489e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489e00_0x489e00");
#endif

    switch (ctx->pc) {
        case 0x489e14u: goto label_489e14;
        case 0x489e1cu: goto label_489e1c;
        default: break;
    }

    ctx->pc = 0x489e00u;

    // 0x489e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489e04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489e04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489e0c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489E0Cu;
    SET_GPR_U32(ctx, 31, 0x489E14u);
    ctx->pc = 0x489E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E0Cu;
    // 0x489e10: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489E0Cu, 0x489E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489E14u;
label_489e14:
    // 0x489e14: 0xc15f2ec  jal         func_57CBB0
    ctx->pc = 0x489E14u;
    SET_GPR_U32(ctx, 31, 0x489E1Cu);
    ctx->pc = 0x489E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E14u;
    // 0x489e18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CBB0u, 0x489E14u, 0x489E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489E1Cu;
label_489e1c:
    // 0x489e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489e24: 0x3e00008  jr          $ra
    ctx->pc = 0x489E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489E24u;
        // 0x489e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489E2Cu;
}
