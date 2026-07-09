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

// Function: sub_00232B38
// Address: 0x232b38 - 0x232b80
void sub_00232B38_0x232b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232B38_0x232b38");
#endif

    switch (ctx->pc) {
        case 0x232b58u: goto label_232b58;
        case 0x232b60u: goto label_232b60;
        case 0x232b68u: goto label_232b68;
        case 0x232b70u: goto label_232b70;
        default: break;
    }

    ctx->pc = 0x232b38u;

    // 0x232b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x232b3c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x232b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232b40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232b44: 0x24a59318  addiu       $a1, $a1, -0x6CE8
    ctx->pc = 0x232b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939416));
    // 0x232b48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x232b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x232b4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x232b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232b50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232B50u;
    SET_GPR_U32(ctx, 31, 0x232B58u);
    ctx->pc = 0x232B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232B50u;
    // 0x232b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232B50u, 0x232B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B58u;
label_232b58:
    // 0x232b58: 0xc08cb28  jal         func_232CA0
    ctx->pc = 0x232B58u;
    SET_GPR_U32(ctx, 31, 0x232B60u);
    ctx->pc = 0x232B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232B58u;
    // 0x232b5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232CA0u, 0x232B58u, 0x232B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B60u;
label_232b60:
    // 0x232b60: 0xc0b49a4  jal         func_2D2690
    ctx->pc = 0x232B60u;
    SET_GPR_U32(ctx, 31, 0x232B68u);
    ctx->pc = 0x2D2690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2690u, 0x232B60u, 0x232B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B68u;
label_232b68:
    // 0x232b68: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x232B68u;
    SET_GPR_U32(ctx, 31, 0x232B70u);
    ctx->pc = 0x232B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232B68u;
    // 0x232b6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x232B68u, 0x232B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B70u;
label_232b70:
    // 0x232b70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232b74: 0x3e00008  jr          $ra
    ctx->pc = 0x232B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B74u;
        // 0x232b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232B7Cu;
    // 0x232b7c: 0x0  nop
    ctx->pc = 0x232b7cu;
    // NOP
}
