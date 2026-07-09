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

// Function: FUN_00595eb0
// Address: 0x595eb0 - 0x596004
void FUN_00595eb0_0x595eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00595eb0_0x595eb0");
#endif

    switch (ctx->pc) {
        case 0x595ef4u: goto label_595ef4;
        case 0x595f74u: goto label_595f74;
        case 0x595fa8u: goto label_595fa8;
        default: break;
    }

    ctx->pc = 0x595eb0u;

    // 0x595eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x595eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x595eb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x595eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x595eb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x595eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x595ebc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x595ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595ec0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x595ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x595ec4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x595ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x595ec8: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x595EC8u;
    {
        const bool branch_taken_0x595ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595EC8u;
        // 0x595ecc: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595ec8) {
            ctx->pc = 0x595FF4u;
            goto label_595ff4;
        }
    }
    ctx->pc = 0x595ED0u;
    // 0x595ed0: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x595ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595ed4: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x595ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x595ed8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x595ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595edc: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x595edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595ee0: 0x26060054  addiu       $a2, $s0, 0x54
    ctx->pc = 0x595ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x595ee4: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x595ee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x595ee8: 0xe6020034  swc1        $f2, 0x34($s0)
    ctx->pc = 0x595ee8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x595eec: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x595EECu;
    SET_GPR_U32(ctx, 31, 0x595EF4u);
    ctx->pc = 0x595EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595EECu;
    // 0x595ef0: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x595EECu, 0x595EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595EF4u;
label_595ef4:
    // 0x595ef4: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x595ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x595ef8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x595EF8u;
    {
        const bool branch_taken_0x595ef8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x595EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595EF8u;
        // 0x595efc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595ef8) {
            ctx->pc = 0x595F14u;
            goto label_595f14;
        }
    }
    ctx->pc = 0x595F00u;
    // 0x595f00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x595f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595f04: 0x0  nop
    ctx->pc = 0x595f04u;
    // NOP
    // 0x595f08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x595f0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x595F0Cu;
    {
        const bool branch_taken_0x595f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x595f0c) {
            ctx->pc = 0x595F2Cu;
            goto label_595f2c;
        }
    }
    ctx->pc = 0x595F14u;
label_595f14:
    // 0x595f14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x595f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x595f18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x595f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x595f1c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x595f1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595f20: 0x0  nop
    ctx->pc = 0x595f20u;
    // NOP
    // 0x595f24: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595f24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x595f28: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x595f28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_595f2c:
    // 0x595f2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x595f2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595f30: 0x0  nop
    ctx->pc = 0x595f30u;
    // NOP
    // 0x595f34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x595f34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595f38: 0x0  nop
    ctx->pc = 0x595f38u;
    // NOP
    // 0x595f3c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x595F3Cu;
    {
        const bool branch_taken_0x595f3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x595F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595F3Cu;
        // 0x595f40: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595f3c) {
            ctx->pc = 0x595F8Cu;
            goto label_595f8c;
        }
    }
    ctx->pc = 0x595F44u;
    // 0x595f44: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x595f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x595f48: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x595f48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x595f4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x595f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x595f50: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x595f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x595f54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x595f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595f58: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x595f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x595f5c: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x595f5cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x595f60: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x595f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x595f64: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x595f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x595f68: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x595f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x595f6c: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x595F6Cu;
    SET_GPR_U32(ctx, 31, 0x595F74u);
    ctx->pc = 0x595F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595F6Cu;
    // 0x595f70: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x595F6Cu, 0x595F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595F74u;
label_595f74:
    // 0x595f74: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x595f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x595f78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x595f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x595f7c: 0x2c430015  sltiu       $v1, $v0, 0x15
    ctx->pc = 0x595f7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x595f80: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x595F80u;
    {
        const bool branch_taken_0x595f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x595F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595F80u;
        // 0x595f84: 0xae02017c  sw          $v0, 0x17C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595f80) {
            ctx->pc = 0x595F8Cu;
            goto label_595f8c;
        }
    }
    ctx->pc = 0x595F88u;
    // 0x595f88: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x595f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_595f8c:
    // 0x595f8c: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x595f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x595f90: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x595f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x595f94: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x595f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x595f98: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x595F98u;
    {
        const bool branch_taken_0x595f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x595f98) {
            ctx->pc = 0x595F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595F98u;
            // 0x595f9c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595FA0u;
            goto label_595fa0;
        }
    }
    ctx->pc = 0x595FA0u;
label_595fa0:
    // 0x595fa0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x595FA0u;
    SET_GPR_U32(ctx, 31, 0x595FA8u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x595FA0u, 0x595FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595FA8u;
label_595fa8:
    // 0x595fa8: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x595fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x595fac: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x595facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x595fb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x595fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595fb4: 0x0  nop
    ctx->pc = 0x595fb4u;
    // NOP
    // 0x595fb8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x595fb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x595fbc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x595fbcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x595fc0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x595fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x595fc4: 0xc6010054  lwc1        $f1, 0x54($s0)
    ctx->pc = 0x595fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595fc8: 0x3c013f6b  lui         $at, 0x3F6B
    ctx->pc = 0x595fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16235 << 16));
    // 0x595fcc: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x595fccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x595fd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x595fd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x595fd4: 0xc6000058  lwc1        $f0, 0x58($s0)
    ctx->pc = 0x595fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595fd8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x595fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x595fdc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x595fdcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x595fe0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x595fe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x595fe4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x595fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x595fe8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x595fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x595fec: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x595fecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x595ff0: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x595ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_595ff4:
    // 0x595ff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x595ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595ff8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x595ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x595FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595FFCu;
        // 0x596000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596004u;
}
