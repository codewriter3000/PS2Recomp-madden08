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

// Function: sub_00490F30
// Address: 0x490f30 - 0x491008
void sub_00490F30_0x490f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490F30_0x490f30");
#endif

    switch (ctx->pc) {
        case 0x490f80u: goto label_490f80;
        case 0x490f8cu: goto label_490f8c;
        case 0x490f9cu: goto label_490f9c;
        case 0x490fc0u: goto label_490fc0;
        case 0x490fccu: goto label_490fcc;
        case 0x490ff0u: goto label_490ff0;
        default: break;
    }

    ctx->pc = 0x490f30u;

    // 0x490f30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x490f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x490f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x490f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x490f38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x490f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x490f3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x490f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x490f40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x490f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490f44: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x490f44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x490f48: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x490F48u;
    {
        const bool branch_taken_0x490f48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x490F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490F48u;
        // 0x490f4c: 0xae05005c  sw          $a1, 0x5C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490f48) {
            ctx->pc = 0x490FA4u;
            goto label_490fa4;
        }
    }
    ctx->pc = 0x490F50u;
    // 0x490f50: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x490F50u;
    {
        const bool branch_taken_0x490f50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x490F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490F50u;
        // 0x490f54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490f50) {
            ctx->pc = 0x490FD4u;
            goto label_490fd4;
        }
    }
    ctx->pc = 0x490F58u;
    // 0x490f58: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x490F58u;
    {
        const bool branch_taken_0x490f58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x490F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490F58u;
        // 0x490f5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490f58) {
            ctx->pc = 0x490F70u;
            goto label_490f70;
        }
    }
    ctx->pc = 0x490F60u;
    // 0x490f60: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x490F60u;
    {
        const bool branch_taken_0x490f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x490f60) {
            ctx->pc = 0x490FD4u;
            goto label_490fd4;
        }
    }
    ctx->pc = 0x490F68u;
    // 0x490f68: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x490F68u;
    {
        const bool branch_taken_0x490f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490F68u;
        // 0x490f6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490f68) {
            ctx->pc = 0x490FF4u;
            goto label_490ff4;
        }
    }
    ctx->pc = 0x490F70u;
label_490f70:
    // 0x490f70: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x490f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x490f74: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x490f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x490f78: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x490F78u;
    SET_GPR_U32(ctx, 31, 0x490F80u);
    ctx->pc = 0x490F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490F78u;
    // 0x490f7c: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x490F78u, 0x490F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490F80u;
label_490f80:
    // 0x490f80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x490f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490f84: 0xc1f4ba2  jal         func_7D2E88
    ctx->pc = 0x490F84u;
    SET_GPR_U32(ctx, 31, 0x490F8Cu);
    ctx->pc = 0x490F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490F84u;
    // 0x490f88: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2E88u, 0x490F84u, 0x490F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490F8Cu;
label_490f8c:
    // 0x490f8c: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x490f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x490f90: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x490f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x490f94: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x490F94u;
    SET_GPR_U32(ctx, 31, 0x490F9Cu);
    ctx->pc = 0x490F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490F94u;
    // 0x490f98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x490F94u, 0x490F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490F9Cu;
label_490f9c:
    // 0x490f9c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x490F9Cu;
    {
        const bool branch_taken_0x490f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490F9Cu;
        // 0x490fa0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490f9c) {
            ctx->pc = 0x490FF4u;
            goto label_490ff4;
        }
    }
    ctx->pc = 0x490FA4u;
label_490fa4:
    // 0x490fa4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x490fa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x490fa8: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x490fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x490fac: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x490facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x490fb0: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x490fb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x490fb4: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x490fb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x490fb8: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x490FB8u;
    SET_GPR_U32(ctx, 31, 0x490FC0u);
    ctx->pc = 0x490FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490FB8u;
    // 0x490fbc: 0xe6140040  swc1        $f20, 0x40($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x490FB8u, 0x490FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490FC0u;
label_490fc0:
    // 0x490fc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x490fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490fc4: 0xc1241d6  jal         func_490758
    ctx->pc = 0x490FC4u;
    SET_GPR_U32(ctx, 31, 0x490FCCu);
    ctx->pc = 0x490FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490FC4u;
    // 0x490fc8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490758u, 0x490FC4u, 0x490FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490FCCu;
label_490fcc:
    // 0x490fcc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x490FCCu;
    {
        const bool branch_taken_0x490fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490FCCu;
        // 0x490fd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490fcc) {
            ctx->pc = 0x490FF4u;
            goto label_490ff4;
        }
    }
    ctx->pc = 0x490FD4u;
label_490fd4:
    // 0x490fd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x490fd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x490fd8: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x490fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x490fdc: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x490fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x490fe0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x490fe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x490fe4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x490fe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x490fe8: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x490FE8u;
    SET_GPR_U32(ctx, 31, 0x490FF0u);
    ctx->pc = 0x490FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490FE8u;
    // 0x490fec: 0xe6000040  swc1        $f0, 0x40($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x490FE8u, 0x490FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490FF0u;
label_490ff0:
    // 0x490ff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x490ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_490ff4:
    // 0x490ff4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x490ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490ff8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x490ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x490ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x490FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490FFCu;
        // 0x491000: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491004u;
    // 0x491004: 0x0  nop
    ctx->pc = 0x491004u;
    // NOP
}
