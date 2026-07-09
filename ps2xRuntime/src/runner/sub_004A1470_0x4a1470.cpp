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

// Function: sub_004A1470
// Address: 0x4a1470 - 0x4a14b0
void sub_004A1470_0x4a1470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1470_0x4a1470");
#endif

    switch (ctx->pc) {
        case 0x4a1488u: goto label_4a1488;
        case 0x4a1490u: goto label_4a1490;
        case 0x4a1498u: goto label_4a1498;
        case 0x4a14a0u: goto label_4a14a0;
        default: break;
    }

    ctx->pc = 0x4a1470u;

    // 0x4a1470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a1470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a1474: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a1474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a1478: 0x8c8426f4  lw          $a0, 0x26F4($a0)
    ctx->pc = 0x4a1478u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a147c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a147cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1480: 0xc1eafbc  jal         func_7ABEF0
    ctx->pc = 0x4A1480u;
    SET_GPR_U32(ctx, 31, 0x4A1488u);
    ctx->pc = 0x7ABEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEF0u, 0x4A1480u, 0x4A1488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1488u;
label_4a1488:
    // 0x4a1488: 0xc1eafbc  jal         func_7ABEF0
    ctx->pc = 0x4A1488u;
    SET_GPR_U32(ctx, 31, 0x4A1490u);
    ctx->pc = 0x4A148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1488u;
    // 0x4a148c: 0x8f844f8c  lw          $a0, 0x4F8C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20364)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEF0u, 0x4A1488u, 0x4A1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1490u;
label_4a1490:
    // 0x4a1490: 0xc1eafbc  jal         func_7ABEF0
    ctx->pc = 0x4A1490u;
    SET_GPR_U32(ctx, 31, 0x4A1498u);
    ctx->pc = 0x4A1494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1490u;
    // 0x4a1494: 0x8f844f88  lw          $a0, 0x4F88($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEF0u, 0x4A1490u, 0x4A1498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1498u;
label_4a1498:
    // 0x4a1498: 0xc1eafb0  jal         func_7ABEC0
    ctx->pc = 0x4A1498u;
    SET_GPR_U32(ctx, 31, 0x4A14A0u);
    ctx->pc = 0x7ABEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEC0u, 0x4A1498u, 0x4A14A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A14A0u;
label_4a14a0:
    // 0x4a14a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a14a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a14a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A14A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A14A4u;
        // 0x4a14a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A14A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A14ACu;
    // 0x4a14ac: 0x0  nop
    ctx->pc = 0x4a14acu;
    // NOP
}
