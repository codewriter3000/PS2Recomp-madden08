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

// Function: FUN_00489000
// Address: 0x489000 - 0x489040
void FUN_00489000_0x489000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489000_0x489000");
#endif

    switch (ctx->pc) {
        case 0x489014u: goto label_489014;
        case 0x489020u: goto label_489020;
        case 0x489028u: goto label_489028;
        case 0x489030u: goto label_489030;
        default: break;
    }

    ctx->pc = 0x489000u;

    // 0x489000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489004: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48900c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48900Cu;
    SET_GPR_U32(ctx, 31, 0x489014u);
    ctx->pc = 0x489010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48900Cu;
    // 0x489010: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48900Cu, 0x489014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489014u;
label_489014:
    // 0x489014: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x489014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489018: 0xc160176  jal         func_5805D8
    ctx->pc = 0x489018u;
    SET_GPR_U32(ctx, 31, 0x489020u);
    ctx->pc = 0x48901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489018u;
    // 0x48901c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5805D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5805D8u, 0x489018u, 0x489020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489020u;
label_489020:
    // 0x489020: 0xc152a78  jal         func_54A9E0
    ctx->pc = 0x489020u;
    SET_GPR_U32(ctx, 31, 0x489028u);
    ctx->pc = 0x54A9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A9E0u, 0x489020u, 0x489028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489028u;
label_489028:
    // 0x489028: 0xc152a40  jal         func_54A900
    ctx->pc = 0x489028u;
    SET_GPR_U32(ctx, 31, 0x489030u);
    ctx->pc = 0x54A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A900u, 0x489028u, 0x489030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489030u;
label_489030:
    // 0x489030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489038: 0x3e00008  jr          $ra
    ctx->pc = 0x489038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489038u;
        // 0x48903c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489040u;
}
