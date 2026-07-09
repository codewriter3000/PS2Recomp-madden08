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

// Function: FUN_00489e88
// Address: 0x489e88 - 0x489eb4
void FUN_00489e88_0x489e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489e88_0x489e88");
#endif

    switch (ctx->pc) {
        case 0x489e9cu: goto label_489e9c;
        case 0x489ea4u: goto label_489ea4;
        default: break;
    }

    ctx->pc = 0x489e88u;

    // 0x489e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489e8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489e94: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489E94u;
    SET_GPR_U32(ctx, 31, 0x489E9Cu);
    ctx->pc = 0x489E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E94u;
    // 0x489e98: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489E94u, 0x489E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489E9Cu;
label_489e9c:
    // 0x489e9c: 0xc1252de  jal         func_494B78
    ctx->pc = 0x489E9Cu;
    SET_GPR_U32(ctx, 31, 0x489EA4u);
    ctx->pc = 0x489EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E9Cu;
    // 0x489ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494B78u, 0x489E9Cu, 0x489EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489EA4u;
label_489ea4:
    // 0x489ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489ea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489eac: 0x3e00008  jr          $ra
    ctx->pc = 0x489EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489EACu;
        // 0x489eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489EB4u;
}
