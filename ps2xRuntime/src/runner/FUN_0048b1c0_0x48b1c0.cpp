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

// Function: FUN_0048b1c0
// Address: 0x48b1c0 - 0x48b1f8
void FUN_0048b1c0_0x48b1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b1c0_0x48b1c0");
#endif

    switch (ctx->pc) {
        case 0x48b1d0u: goto label_48b1d0;
        case 0x48b1d8u: goto label_48b1d8;
        case 0x48b1e0u: goto label_48b1e0;
        case 0x48b1e8u: goto label_48b1e8;
        default: break;
    }

    ctx->pc = 0x48b1c0u;

    // 0x48b1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b1c8: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x48B1C8u;
    SET_GPR_U32(ctx, 31, 0x48B1D0u);
    ctx->pc = 0x48B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1C8u;
    // 0x48b1cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x48B1C8u, 0x48B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1D0u;
label_48b1d0:
    // 0x48b1d0: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x48B1D0u;
    SET_GPR_U32(ctx, 31, 0x48B1D8u);
    ctx->pc = 0x48B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1D0u;
    // 0x48b1d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x48B1D0u, 0x48B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1D8u;
label_48b1d8:
    // 0x48b1d8: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x48B1D8u;
    SET_GPR_U32(ctx, 31, 0x48B1E0u);
    ctx->pc = 0x48B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1D8u;
    // 0x48b1dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x48B1D8u, 0x48B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1E0u;
label_48b1e0:
    // 0x48b1e0: 0xc1f0fb8  jal         func_7C3EE0
    ctx->pc = 0x48B1E0u;
    SET_GPR_U32(ctx, 31, 0x48B1E8u);
    ctx->pc = 0x7C3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3EE0u, 0x48B1E0u, 0x48B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1E8u;
label_48b1e8:
    // 0x48b1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x48B1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B1F0u;
        // 0x48b1f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B1F8u;
}
