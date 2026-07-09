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

// Function: FUN_00263a48
// Address: 0x263a48 - 0x263ae0
void FUN_00263a48_0x263a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263a48_0x263a48");
#endif

    switch (ctx->pc) {
        case 0x263a78u: goto label_263a78;
        case 0x263a94u: goto label_263a94;
        case 0x263aa0u: goto label_263aa0;
        case 0x263ab0u: goto label_263ab0;
        case 0x263abcu: goto label_263abc;
        case 0x263accu: goto label_263acc;
        default: break;
    }

    ctx->pc = 0x263a48u;

    // 0x263a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263a4c: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263a4cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263a50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x263a54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x263a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263a5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a68: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x263a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x263a6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263a70: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x263A70u;
    SET_GPR_U32(ctx, 31, 0x263A78u);
    ctx->pc = 0x263A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A70u;
    // 0x263a74: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x263A70u, 0x263A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A78u;
label_263a78:
    // 0x263a78: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x263a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x263a7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x263a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a80: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263a80u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263a84: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x263a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x263a88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263a8c: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x263A8Cu;
    SET_GPR_U32(ctx, 31, 0x263A94u);
    ctx->pc = 0x263A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A8Cu;
    // 0x263a90: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x263A8Cu, 0x263A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A94u;
label_263a94:
    // 0x263a94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x263a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a98: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x263A98u;
    SET_GPR_U32(ctx, 31, 0x263AA0u);
    ctx->pc = 0x263A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A98u;
    // 0x263a9c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x263A98u, 0x263AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263AA0u;
label_263aa0:
    // 0x263aa0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x263aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263aa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263aa8: 0xc0b0d98  jal         func_2C3660
    ctx->pc = 0x263AA8u;
    SET_GPR_U32(ctx, 31, 0x263AB0u);
    ctx->pc = 0x263AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263AA8u;
    // 0x263aac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3660u, 0x263AA8u, 0x263AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263AB0u;
label_263ab0:
    // 0x263ab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ab4: 0xc0b0d9c  jal         func_2C3670
    ctx->pc = 0x263AB4u;
    SET_GPR_U32(ctx, 31, 0x263ABCu);
    ctx->pc = 0x263AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263AB4u;
    // 0x263ab8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3670u, 0x263AB4u, 0x263ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263ABCu;
label_263abc:
    // 0x263abc: 0x9386ed30  lbu         $a2, -0x12D0($gp)
    ctx->pc = 0x263abcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263ac0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ac4: 0xc0b0eec  jal         func_2C3BB0
    ctx->pc = 0x263AC4u;
    SET_GPR_U32(ctx, 31, 0x263ACCu);
    ctx->pc = 0x263AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263AC4u;
    // 0x263ac8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3BB0u, 0x263AC4u, 0x263ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263ACCu;
label_263acc:
    // 0x263acc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263ad0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263ad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x263AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263AD8u;
        // 0x263adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263AE0u;
}
