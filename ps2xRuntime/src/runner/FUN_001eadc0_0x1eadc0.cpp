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

// Function: FUN_001eadc0
// Address: 0x1eadc0 - 0x1eaf18
void FUN_001eadc0_0x1eadc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001eadc0_0x1eadc0");
#endif

    switch (ctx->pc) {
        case 0x1eae00u: goto label_1eae00;
        case 0x1eae20u: goto label_1eae20;
        case 0x1eaee4u: goto label_1eaee4;
        case 0x1eaef0u: goto label_1eaef0;
        case 0x1eaf04u: goto label_1eaf04;
        default: break;
    }

    ctx->pc = 0x1eadc0u;

    // 0x1eadc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1eadc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eadc4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eadc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eadc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eadc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eadcc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1eadccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eadd0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1eadd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1eadd4: 0x24a5d1e8  addiu       $a1, $a1, -0x2E18
    ctx->pc = 0x1eadd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955496));
    // 0x1eadd8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1eadd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1eaddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eade0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eade0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eade4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eade4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eade8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eade8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eadec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1eadecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1eadf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1eadf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1eadf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eadf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eadf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EADF8u;
    SET_GPR_U32(ctx, 31, 0x1EAE00u);
    ctx->pc = 0x1EADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EADF8u;
    // 0x1eadfc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EADF8u, 0x1EAE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE00u;
label_1eae00:
    // 0x1eae00: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1EAE00u;
    {
        const bool branch_taken_0x1eae00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE00u;
        // 0x1eae04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae00) {
            ctx->pc = 0x1EAF08u;
            goto label_1eaf08;
        }
    }
    ctx->pc = 0x1EAE08u;
    // 0x1eae08: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eae08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eae0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eae0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae10: 0x24a5d230  addiu       $a1, $a1, -0x2DD0
    ctx->pc = 0x1eae10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955568));
    // 0x1eae14: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1eae14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1eae18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAE18u;
    SET_GPR_U32(ctx, 31, 0x1EAE20u);
    ctx->pc = 0x1EAE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE18u;
    // 0x1eae1c: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAE18u, 0x1EAE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE20u;
label_1eae20:
    // 0x1eae20: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1EAE20u;
    {
        const bool branch_taken_0x1eae20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE20u;
        // 0x1eae24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae20) {
            ctx->pc = 0x1EAF08u;
            goto label_1eaf08;
        }
    }
    ctx->pc = 0x1EAE28u;
    // 0x1eae28: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1eae28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eae2c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAE2Cu;
    {
        const bool branch_taken_0x1eae2c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EAE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE2Cu;
        // 0x1eae30: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae2c) {
            ctx->pc = 0x1EAE48u;
            goto label_1eae48;
        }
    }
    ctx->pc = 0x1EAE34u;
    // 0x1eae34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eae34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eae38: 0x0  nop
    ctx->pc = 0x1eae38u;
    // NOP
    // 0x1eae3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1eae3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1eae40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EAE40u;
    {
        const bool branch_taken_0x1eae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae40) {
            ctx->pc = 0x1EAE60u;
            goto label_1eae60;
        }
    }
    ctx->pc = 0x1EAE48u;
label_1eae48:
    // 0x1eae48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1eae48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eae4c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eae4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eae50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eae50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eae54: 0x0  nop
    ctx->pc = 0x1eae54u;
    // NOP
    // 0x1eae58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1eae58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1eae5c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1eae5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1eae60:
    // 0x1eae60: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1eae60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1eae64: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1eae64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1eae68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1eae68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eae6c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1eae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eae70: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1eae70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1eae74: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAE74u;
    {
        const bool branch_taken_0x1eae74 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE74u;
        // 0x1eae78: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae74) {
            ctx->pc = 0x1EAE90u;
            goto label_1eae90;
        }
    }
    ctx->pc = 0x1EAE7Cu;
    // 0x1eae7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eae7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eae80: 0x0  nop
    ctx->pc = 0x1eae80u;
    // NOP
    // 0x1eae84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1eae84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1eae88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EAE88u;
    {
        const bool branch_taken_0x1eae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae88) {
            ctx->pc = 0x1EAEACu;
            goto label_1eaeac;
        }
    }
    ctx->pc = 0x1EAE90u;
label_1eae90:
    // 0x1eae90: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1eae90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1eae94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1eae94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eae98: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eae98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eae9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eae9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaea0: 0x0  nop
    ctx->pc = 0x1eaea0u;
    // NOP
    // 0x1eaea4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1eaea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1eaea8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1eaea8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1eaeac:
    // 0x1eaeac: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1eaeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1eaeb0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1eaeb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1eaeb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1eaeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eaeb8: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1eaeb8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1eaebc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1eaebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1eaec0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1eaec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1eaec4: 0x2631d268  addiu       $s1, $s1, -0x2D98
    ctx->pc = 0x1eaec4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955624));
    // 0x1eaec8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1eaec8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1eaecc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1eaeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eaed0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1eaed0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1eaed4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1eaed4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1eaed8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1eaed8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1eaedc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x1EAEDCu;
    SET_GPR_U32(ctx, 31, 0x1EAEE4u);
    ctx->pc = 0x1EAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAEDCu;
    // 0x1eaee0: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x1EAEDCu, 0x1EAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEE4u;
label_1eaee4:
    // 0x1eaee4: 0xc7ac000c  lwc1        $f12, 0xC($sp)
    ctx->pc = 0x1eaee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eaee8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x1EAEE8u;
    SET_GPR_U32(ctx, 31, 0x1EAEF0u);
    ctx->pc = 0x1EAEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAEE8u;
    // 0x1eaeec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x1EAEE8u, 0x1EAEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEF0u;
label_1eaef0:
    // 0x1eaef0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eaef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaef4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eaef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaef8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1eaef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaefc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAEFCu;
    SET_GPR_U32(ctx, 31, 0x1EAF04u);
    ctx->pc = 0x1EAF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAEFCu;
    // 0x1eaf00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAEFCu, 0x1EAF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF04u;
label_1eaf04:
    // 0x1eaf04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1eaf04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1eaf08:
    // 0x1eaf08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eaf08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eaf0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eaf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eaf10: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF10u;
        // 0x1eaf14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAF18u;
}
