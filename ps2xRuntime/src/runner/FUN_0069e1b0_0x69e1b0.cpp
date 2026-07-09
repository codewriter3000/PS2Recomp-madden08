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

// Function: FUN_0069e1b0
// Address: 0x69e1b0 - 0x69e1e0
void FUN_0069e1b0_0x69e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e1b0_0x69e1b0");
#endif

    switch (ctx->pc) {
        case 0x69e1c8u: goto label_69e1c8;
        case 0x69e1d4u: goto label_69e1d4;
        default: break;
    }

    ctx->pc = 0x69e1b0u;

    // 0x69e1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69e1b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69e1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e1bc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x69e1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69e1c0: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69E1C0u;
    SET_GPR_U32(ctx, 31, 0x69E1C8u);
    ctx->pc = 0x69E1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E1C0u;
    // 0x69e1c4: 0xa382b318  sb          $v0, -0x4CE8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947608), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69E1C0u, 0x69E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E1C8u;
label_69e1c8:
    // 0x69e1c8: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x69e1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x69e1cc: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x69E1CCu;
    SET_GPR_U32(ctx, 31, 0x69E1D4u);
    ctx->pc = 0x69E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E1CCu;
    // 0x69e1d0: 0x2484bbc8  addiu       $a0, $a0, -0x4438 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x69E1CCu, 0x69E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E1D4u;
label_69e1d4:
    // 0x69e1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x69E1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E1D8u;
        // 0x69e1dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E1E0u;
}
