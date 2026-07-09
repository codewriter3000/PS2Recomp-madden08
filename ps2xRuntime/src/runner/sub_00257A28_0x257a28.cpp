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

// Function: sub_00257A28
// Address: 0x257a28 - 0x257a98
void sub_00257A28_0x257a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257A28_0x257a28");
#endif

    switch (ctx->pc) {
        case 0x257a54u: goto label_257a54;
        case 0x257a6cu: goto label_257a6c;
        case 0x257a84u: goto label_257a84;
        default: break;
    }

    ctx->pc = 0x257a28u;

    // 0x257a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257a2c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x257a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x257a30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257a34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x257a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257a40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x257a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a44: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x257a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x257a48: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x257a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x257a4c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x257A4Cu;
    SET_GPR_U32(ctx, 31, 0x257A54u);
    ctx->pc = 0x257A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257A4Cu;
    // 0x257a50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x257A4Cu, 0x257A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257A54u;
label_257a54:
    // 0x257a54: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x257a54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257a58: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x257a5c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x257a5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x257a60: 0x24a55308  addiu       $a1, $a1, 0x5308
    ctx->pc = 0x257a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21256));
    // 0x257a64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257A64u;
    SET_GPR_U32(ctx, 31, 0x257A6Cu);
    ctx->pc = 0x257A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257A64u;
    // 0x257a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257A64u, 0x257A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257A6Cu;
label_257a6c:
    // 0x257a6c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x257a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257a70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x257a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x257a74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a78: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x257a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x257a7c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x257A7Cu;
    SET_GPR_U32(ctx, 31, 0x257A84u);
    ctx->pc = 0x257A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257A7Cu;
    // 0x257a80: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x257A7Cu, 0x257A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257A84u;
label_257a84:
    // 0x257a84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257a88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x257A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A8Cu;
        // 0x257a90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257A94u;
    // 0x257a94: 0x0  nop
    ctx->pc = 0x257a94u;
    // NOP
}
