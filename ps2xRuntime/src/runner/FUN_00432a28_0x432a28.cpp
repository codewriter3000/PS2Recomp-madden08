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

// Function: FUN_00432a28
// Address: 0x432a28 - 0x432b20
void FUN_00432a28_0x432a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00432a28_0x432a28");
#endif

    switch (ctx->pc) {
        case 0x432a54u: goto label_432a54;
        case 0x432a64u: goto label_432a64;
        case 0x432aa8u: goto label_432aa8;
        case 0x432ab8u: goto label_432ab8;
        case 0x432ac0u: goto label_432ac0;
        case 0x432ad0u: goto label_432ad0;
        case 0x432ae0u: goto label_432ae0;
        case 0x432af0u: goto label_432af0;
        case 0x432b04u: goto label_432b04;
        default: break;
    }

    ctx->pc = 0x432a28u;

    // 0x432a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x432a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x432a2c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x432a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x432a30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x432a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x432a34: 0x24853e00  addiu       $a1, $a0, 0x3E00
    ctx->pc = 0x432a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15872));
    // 0x432a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432a3c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x432a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x432a40: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x432a40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x943E20u));
    // 0x432a44: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x432A44u;
    {
        const bool branch_taken_0x432a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x432A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A44u;
        // 0x432a48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a44) {
            ctx->pc = 0x432A6Cu;
            goto label_432a6c;
        }
    }
    ctx->pc = 0x432A4Cu;
    // 0x432a4c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x432A4Cu;
    SET_GPR_U32(ctx, 31, 0x432A54u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x432A4Cu, 0x432A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432A54u;
label_432a54:
    // 0x432a54: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x432A54u;
    {
        const bool branch_taken_0x432a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x432A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A54u;
        // 0x432a58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a54) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432A5Cu;
    // 0x432a5c: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x432A5Cu;
    SET_GPR_U32(ctx, 31, 0x432A64u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x432A5Cu, 0x432A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432A64u;
label_432a64:
    // 0x432a64: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x432A64u;
    {
        const bool branch_taken_0x432a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A64u;
        // 0x432a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a64) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432A6Cu;
label_432a6c:
    // 0x432a6c: 0xc4813e00  lwc1        $f1, 0x3E00($a0)
    ctx->pc = 0x432a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x432a70: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x432a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x432a74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432a78: 0x0  nop
    ctx->pc = 0x432a78u;
    // NOP
    // 0x432a7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x432a7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432a80: 0x0  nop
    ctx->pc = 0x432a80u;
    // NOP
    // 0x432a84: 0x45020021  bc1fl       . + 4 + (0x21 << 2)
    ctx->pc = 0x432A84u;
    {
        const bool branch_taken_0x432a84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x432a84) {
            ctx->pc = 0x432A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432A84u;
            // 0x432a88: 0x460c0800  add.s       $f0, $f1, $f12 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432B0Cu;
            goto label_432b0c;
        }
    }
    ctx->pc = 0x432A8Cu;
    // 0x432a8c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x432a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x432a90: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x432A90u;
    {
        const bool branch_taken_0x432a90 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x432A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A90u;
        // 0x432a94: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a90) {
            ctx->pc = 0x432AB0u;
            goto label_432ab0;
        }
    }
    ctx->pc = 0x432A98u;
    // 0x432a98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x432a98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x432a9c: 0xaca20018  sw          $v0, 0x18($a1)
    ctx->pc = 0x432a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
    // 0x432aa0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x432AA0u;
    SET_GPR_U32(ctx, 31, 0x432AA8u);
    ctx->pc = 0x432AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AA0u;
    // 0x432aa4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x432AA0u, 0x432AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AA8u;
label_432aa8:
    // 0x432aa8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x432AA8u;
    {
        const bool branch_taken_0x432aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432AA8u;
        // 0x432aac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432aa8) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432AB0u;
label_432ab0:
    // 0x432ab0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x432AB0u;
    SET_GPR_U32(ctx, 31, 0x432AB8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x432AB0u, 0x432AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AB8u;
label_432ab8:
    // 0x432ab8: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x432AB8u;
    SET_GPR_U32(ctx, 31, 0x432AC0u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x432AB8u, 0x432AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AC0u;
label_432ac0:
    // 0x432ac0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x432AC0u;
    {
        const bool branch_taken_0x432ac0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x432ac0) {
            ctx->pc = 0x432AD8u;
            goto label_432ad8;
        }
    }
    ctx->pc = 0x432AC8u;
    // 0x432ac8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x432AC8u;
    SET_GPR_U32(ctx, 31, 0x432AD0u);
    ctx->pc = 0x432ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AC8u;
    // 0x432acc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x432AC8u, 0x432AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AD0u;
label_432ad0:
    // 0x432ad0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x432AD0u;
    {
        const bool branch_taken_0x432ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432AD0u;
        // 0x432ad4: 0x26033e00  addiu       $v1, $s0, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432ad0) {
            ctx->pc = 0x432AE4u;
            goto label_432ae4;
        }
    }
    ctx->pc = 0x432AD8u;
label_432ad8:
    // 0x432ad8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x432AD8u;
    SET_GPR_U32(ctx, 31, 0x432AE0u);
    ctx->pc = 0x432ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AD8u;
    // 0x432adc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x432AD8u, 0x432AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AE0u;
label_432ae0:
    // 0x432ae0: 0x26033e00  addiu       $v1, $s0, 0x3E00
    ctx->pc = 0x432ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15872));
label_432ae4:
    // 0x432ae4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x432ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x432ae8: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x432AE8u;
    SET_GPR_U32(ctx, 31, 0x432AF0u);
    ctx->pc = 0x432AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AE8u;
    // 0x432aec: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x432AE8u, 0x432AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AF0u;
label_432af0:
    // 0x432af0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x432af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432af4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x432af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x432af8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x432af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x432afc: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x432AFCu;
    SET_GPR_U32(ctx, 31, 0x432B04u);
    ctx->pc = 0x432B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AFCu;
    // 0x432b00: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x432AFCu, 0x432B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B04u;
label_432b04:
    // 0x432b04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x432B04u;
    {
        const bool branch_taken_0x432b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432B04u;
        // 0x432b08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432b04) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432B0Cu;
label_432b0c:
    // 0x432b0c: 0xe4803e00  swc1        $f0, 0x3E00($a0)
    ctx->pc = 0x432b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 15872), bits); }
    // 0x432b10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x432b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_432b14:
    // 0x432b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432b18: 0x3e00008  jr          $ra
    ctx->pc = 0x432B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432B18u;
        // 0x432b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432B20u;
}
