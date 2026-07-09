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

// Function: FUN_00243b18
// Address: 0x243b18 - 0x243b78
void FUN_00243b18_0x243b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00243b18_0x243b18");
#endif

    switch (ctx->pc) {
        case 0x243b50u: goto label_243b50;
        case 0x243b68u: goto label_243b68;
        default: break;
    }

    ctx->pc = 0x243b18u;

    // 0x243b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243b1c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x243b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x243b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x243b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x243b24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243b28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x243b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x243b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x243b30: 0x24a5eb40  addiu       $a1, $a1, -0x14C0
    ctx->pc = 0x243b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    // 0x243b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b38: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x243b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x243b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x243b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x243b44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243B48u;
    SET_GPR_U32(ctx, 31, 0x243B50u);
    ctx->pc = 0x243B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243B48u;
    // 0x243b4c: 0x240903f1  addiu       $t1, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243B48u, 0x243B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B50u;
label_243b50:
    // 0x243b50: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243b50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243b54: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x243b54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243b58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x243b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b5c: 0x24a5eb98  addiu       $a1, $a1, -0x1468
    ctx->pc = 0x243b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962072));
    // 0x243b60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243B60u;
    SET_GPR_U32(ctx, 31, 0x243B68u);
    ctx->pc = 0x243B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243B60u;
    // 0x243b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243B60u, 0x243B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B68u;
label_243b68:
    // 0x243b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x243b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243b6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x243b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243b70: 0x3e00008  jr          $ra
    ctx->pc = 0x243B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B70u;
        // 0x243b74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243B78u;
}
