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

// Function: FUN_0042b838
// Address: 0x42b838 - 0x42b87c
void FUN_0042b838_0x42b838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042b838_0x42b838");
#endif

    switch (ctx->pc) {
        case 0x42b84cu: goto label_42b84c;
        case 0x42b858u: goto label_42b858;
        case 0x42b864u: goto label_42b864;
        case 0x42b870u: goto label_42b870;
        default: break;
    }

    ctx->pc = 0x42b838u;

    // 0x42b838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42b838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42b83c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x42b83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x42b840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b844: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x42B844u;
    SET_GPR_U32(ctx, 31, 0x42B84Cu);
    ctx->pc = 0x42B848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B844u;
    // 0x42b848: 0x24843bc8  addiu       $a0, $a0, 0x3BC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x42B844u, 0x42B84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B84Cu;
label_42b84c:
    // 0x42b84c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x42b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x42b850: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x42B850u;
    SET_GPR_U32(ctx, 31, 0x42B858u);
    ctx->pc = 0x42B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B850u;
    // 0x42b854: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x42B850u, 0x42B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B858u;
label_42b858:
    // 0x42b858: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b85c: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x42B85Cu;
    SET_GPR_U32(ctx, 31, 0x42B864u);
    ctx->pc = 0x42B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B85Cu;
    // 0x42b860: 0x2484a5c0  addiu       $a0, $a0, -0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x42B85Cu, 0x42B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B864u;
label_42b864:
    // 0x42b864: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b868: 0xc15480a  jal         func_552028
    ctx->pc = 0x42B868u;
    SET_GPR_U32(ctx, 31, 0x42B870u);
    ctx->pc = 0x42B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B868u;
    // 0x42b86c: 0x2484a4c0  addiu       $a0, $a0, -0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x42B868u, 0x42B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B870u;
label_42b870:
    // 0x42b870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b874: 0x3e00008  jr          $ra
    ctx->pc = 0x42B874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B874u;
        // 0x42b878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B87Cu;
}
