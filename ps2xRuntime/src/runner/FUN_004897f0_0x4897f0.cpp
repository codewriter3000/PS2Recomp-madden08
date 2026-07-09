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

// Function: FUN_004897f0
// Address: 0x4897f0 - 0x48981c
void FUN_004897f0_0x4897f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004897f0_0x4897f0");
#endif

    switch (ctx->pc) {
        case 0x489804u: goto label_489804;
        case 0x48980cu: goto label_48980c;
        default: break;
    }

    ctx->pc = 0x4897f0u;

    // 0x4897f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4897f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4897f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4897f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4897f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4897f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4897fc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4897FCu;
    SET_GPR_U32(ctx, 31, 0x489804u);
    ctx->pc = 0x489800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4897FCu;
    // 0x489800: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4897FCu, 0x489804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489804u;
label_489804:
    // 0x489804: 0xc124342  jal         func_490D08
    ctx->pc = 0x489804u;
    SET_GPR_U32(ctx, 31, 0x48980Cu);
    ctx->pc = 0x489808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489804u;
    // 0x489808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490D08u, 0x489804u, 0x48980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48980Cu;
label_48980c:
    // 0x48980c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48980cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489814: 0x3e00008  jr          $ra
    ctx->pc = 0x489814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489814u;
        // 0x489818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48981Cu;
}
