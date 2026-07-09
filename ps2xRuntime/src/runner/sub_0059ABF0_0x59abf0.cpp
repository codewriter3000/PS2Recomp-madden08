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

// Function: sub_0059ABF0
// Address: 0x59abf0 - 0x59af10
void sub_0059ABF0_0x59abf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059ABF0_0x59abf0");
#endif

    switch (ctx->pc) {
        case 0x59ac0cu: goto label_59ac0c;
        case 0x59ac14u: goto label_59ac14;
        case 0x59ad60u: goto label_59ad60;
        case 0x59adb8u: goto label_59adb8;
        case 0x59adc0u: goto label_59adc0;
        case 0x59adc8u: goto label_59adc8;
        case 0x59add0u: goto label_59add0;
        case 0x59add8u: goto label_59add8;
        case 0x59ade0u: goto label_59ade0;
        case 0x59ade8u: goto label_59ade8;
        case 0x59adf0u: goto label_59adf0;
        case 0x59ae00u: goto label_59ae00;
        case 0x59ae08u: goto label_59ae08;
        case 0x59ae10u: goto label_59ae10;
        case 0x59ae18u: goto label_59ae18;
        case 0x59ae30u: goto label_59ae30;
        case 0x59ae38u: goto label_59ae38;
        case 0x59ae44u: goto label_59ae44;
        case 0x59ae4cu: goto label_59ae4c;
        case 0x59ae54u: goto label_59ae54;
        case 0x59ae5cu: goto label_59ae5c;
        case 0x59ae64u: goto label_59ae64;
        case 0x59ae6cu: goto label_59ae6c;
        case 0x59ae74u: goto label_59ae74;
        case 0x59ae80u: goto label_59ae80;
        case 0x59ae94u: goto label_59ae94;
        case 0x59ae9cu: goto label_59ae9c;
        case 0x59aea4u: goto label_59aea4;
        case 0x59aeacu: goto label_59aeac;
        case 0x59aeb8u: goto label_59aeb8;
        case 0x59aec0u: goto label_59aec0;
        case 0x59aed8u: goto label_59aed8;
        case 0x59aee8u: goto label_59aee8;
        default: break;
    }

    ctx->pc = 0x59abf0u;

label_59abf0:
    // 0x59abf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59abf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59abf4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59abf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59abf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59abf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59abfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59abfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59ac00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59ac00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59ac04: 0xc2065d0  jal         func_819740
    ctx->pc = 0x59AC04u;
    SET_GPR_U32(ctx, 31, 0x59AC0Cu);
    ctx->pc = 0x59AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AC04u;
    // 0x59ac08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x59AC04u, 0x59AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AC0Cu;
label_59ac0c:
    // 0x59ac0c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x59AC0Cu;
    SET_GPR_U32(ctx, 31, 0x59AC14u);
    ctx->pc = 0x59AC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AC0Cu;
    // 0x59ac10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x59AC0Cu, 0x59AC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AC14u;
label_59ac14:
    // 0x59ac14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59ac14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ac18: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x59ac18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x59ac1c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59AC1Cu;
    {
        const bool branch_taken_0x59ac1c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x59AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AC1Cu;
        // 0x59ac20: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ac1c) {
            ctx->pc = 0x59AC38u;
            goto label_59ac38;
        }
    }
    ctx->pc = 0x59AC24u;
    // 0x59ac24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59ac24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59ac28: 0x0  nop
    ctx->pc = 0x59ac28u;
    // NOP
    // 0x59ac2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59ac2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59ac30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59AC30u;
    {
        const bool branch_taken_0x59ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59ac30) {
            ctx->pc = 0x59AC50u;
            goto label_59ac50;
        }
    }
    ctx->pc = 0x59AC38u;
label_59ac38:
    // 0x59ac38: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x59ac38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x59ac3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59ac3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59ac40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59ac40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59ac44: 0x0  nop
    ctx->pc = 0x59ac44u;
    // NOP
    // 0x59ac48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59ac48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59ac4c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x59ac4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59ac50:
    // 0x59ac50: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x59ac50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59ac54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59ac54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59ac58: 0x101202  srl         $v0, $s0, 8
    ctx->pc = 0x59ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x59ac5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x59ac5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x59ac60: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x59ac60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x59ac64: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59AC64u;
    {
        const bool branch_taken_0x59ac64 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x59AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AC64u;
        // 0x59ac68: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ac64) {
            ctx->pc = 0x59AC80u;
            goto label_59ac80;
        }
    }
    ctx->pc = 0x59AC6Cu;
    // 0x59ac6c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x59ac6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59ac70: 0x0  nop
    ctx->pc = 0x59ac70u;
    // NOP
    // 0x59ac74: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59ac74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59ac78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59AC78u;
    {
        const bool branch_taken_0x59ac78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59ac78) {
            ctx->pc = 0x59AC9Cu;
            goto label_59ac9c;
        }
    }
    ctx->pc = 0x59AC80u;
label_59ac80:
    // 0x59ac80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59ac80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59ac84: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x59ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x59ac88: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59ac88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59ac8c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59ac8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59ac90: 0x0  nop
    ctx->pc = 0x59ac90u;
    // NOP
    // 0x59ac94: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59ac94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59ac98: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x59ac98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59ac9c:
    // 0x59ac9c: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x59ac9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59aca0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59aca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59aca4: 0x101402  srl         $v0, $s0, 16
    ctx->pc = 0x59aca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 16));
    // 0x59aca8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x59aca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x59acac: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x59acacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x59acb0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59ACB0u;
    {
        const bool branch_taken_0x59acb0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x59ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ACB0u;
        // 0x59acb4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59acb0) {
            ctx->pc = 0x59ACCCu;
            goto label_59accc;
        }
    }
    ctx->pc = 0x59ACB8u;
    // 0x59acb8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x59acb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59acbc: 0x0  nop
    ctx->pc = 0x59acbcu;
    // NOP
    // 0x59acc0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59acc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59acc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59ACC4u;
    {
        const bool branch_taken_0x59acc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59acc4) {
            ctx->pc = 0x59ACE8u;
            goto label_59ace8;
        }
    }
    ctx->pc = 0x59ACCCu;
label_59accc:
    // 0x59accc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59acccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59acd0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x59acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x59acd4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59acd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59acd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59acd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59acdc: 0x0  nop
    ctx->pc = 0x59acdcu;
    // NOP
    // 0x59ace0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59ace0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59ace4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x59ace4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59ace8:
    // 0x59ace8: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x59ace8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59acec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59acecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59acf0: 0x101602  srl         $v0, $s0, 24
    ctx->pc = 0x59acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 24));
    // 0x59acf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x59acf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x59acf8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x59acf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x59acfc: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59ACFCu;
    {
        const bool branch_taken_0x59acfc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x59AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ACFCu;
        // 0x59ad00: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59acfc) {
            ctx->pc = 0x59AD18u;
            goto label_59ad18;
        }
    }
    ctx->pc = 0x59AD04u;
    // 0x59ad04: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x59ad04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59ad08: 0x0  nop
    ctx->pc = 0x59ad08u;
    // NOP
    // 0x59ad0c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59ad0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59ad10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59AD10u;
    {
        const bool branch_taken_0x59ad10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59ad10) {
            ctx->pc = 0x59AD34u;
            goto label_59ad34;
        }
    }
    ctx->pc = 0x59AD18u;
label_59ad18:
    // 0x59ad18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59ad18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59ad1c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x59ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x59ad20: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59ad20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59ad24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59ad24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59ad28: 0x0  nop
    ctx->pc = 0x59ad28u;
    // NOP
    // 0x59ad2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59ad2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59ad30: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x59ad30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59ad34:
    // 0x59ad34: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x59ad34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59ad38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59ad38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59ad3c: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x59ad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x59ad40: 0xc62f024c  lwc1        $f15, 0x24C($s1)
    ctx->pc = 0x59ad40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x59ad44: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x59ad44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x59ad48: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x59ad48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x59ad4c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x59ad4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x59ad50: 0xc7ae0008  lwc1        $f14, 0x8($sp)
    ctx->pc = 0x59ad50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x59ad54: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x59ad54u;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x59ad58: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59AD58u;
    SET_GPR_U32(ctx, 31, 0x59AD60u);
    ctx->pc = 0x59AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AD58u;
    // 0x59ad5c: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59AD58u, 0x59AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AD60u;
label_59ad60:
    // 0x59ad60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59ad60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59ad64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59ad64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59ad68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59ad68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59ad6c: 0x3e00008  jr          $ra
    ctx->pc = 0x59AD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AD6Cu;
        // 0x59ad70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59AD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59AD74u;
    // 0x59ad74: 0x0  nop
    ctx->pc = 0x59ad74u;
    // NOP
    // 0x59ad78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x59ad78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x59ad7c: 0x93829778  lbu         $v0, -0x6888($gp)
    ctx->pc = 0x59ad7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940536)));
    // 0x59ad80: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x59ad80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x59ad84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x59ad84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x59ad88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59ad88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ad8c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x59ad8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x59ad90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x59ad90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x59ad94: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x59ad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x59ad98: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x59ad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x59ad9c: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x59AD9Cu;
    {
        const bool branch_taken_0x59ad9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AD9Cu;
        // 0x59ada0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ad9c) {
            ctx->pc = 0x59AEE8u;
            goto label_59aee8;
        }
    }
    ctx->pc = 0x59ADA4u;
    // 0x59ada4: 0x8e220230  lw          $v0, 0x230($s1)
    ctx->pc = 0x59ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
    // 0x59ada8: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x59ADA8u;
    {
        const bool branch_taken_0x59ada8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ADA8u;
        // 0x59adac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ada8) {
            ctx->pc = 0x59AEECu;
            goto label_59aeec;
        }
    }
    ctx->pc = 0x59ADB0u;
    // 0x59adb0: 0xc166a18  jal         func_59A860
    ctx->pc = 0x59ADB0u;
    SET_GPR_U32(ctx, 31, 0x59ADB8u);
    ctx->pc = 0x59ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADB0u;
    // 0x59adb4: 0x26350004  addiu       $s5, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A860u, 0x59ADB0u, 0x59ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADB8u;
label_59adb8:
    // 0x59adb8: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x59ADB8u;
    SET_GPR_U32(ctx, 31, 0x59ADC0u);
    ctx->pc = 0x59ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADB8u;
    // 0x59adbc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x59ADB8u, 0x59ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADC0u;
label_59adc0:
    // 0x59adc0: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x59ADC0u;
    SET_GPR_U32(ctx, 31, 0x59ADC8u);
    ctx->pc = 0x59ADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADC0u;
    // 0x59adc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x59ADC0u, 0x59ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADC8u;
label_59adc8:
    // 0x59adc8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x59ADC8u;
    SET_GPR_U32(ctx, 31, 0x59ADD0u);
    ctx->pc = 0x59ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADC8u;
    // 0x59adcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x59ADC8u, 0x59ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADD0u;
label_59add0:
    // 0x59add0: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x59ADD0u;
    SET_GPR_U32(ctx, 31, 0x59ADD8u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x59ADD0u, 0x59ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADD8u;
label_59add8:
    // 0x59add8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x59ADD8u;
    SET_GPR_U32(ctx, 31, 0x59ADE0u);
    ctx->pc = 0x59ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADD8u;
    // 0x59addc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x59ADD8u, 0x59ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADE0u;
label_59ade0:
    // 0x59ade0: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59ADE0u;
    SET_GPR_U32(ctx, 31, 0x59ADE8u);
    ctx->pc = 0x59ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADE0u;
    // 0x59ade4: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59ADE0u, 0x59ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADE8u;
label_59ade8:
    // 0x59ade8: 0xc166a64  jal         func_59A990
    ctx->pc = 0x59ADE8u;
    SET_GPR_U32(ctx, 31, 0x59ADF0u);
    ctx->pc = 0x59ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADE8u;
    // 0x59adec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A990u, 0x59ADE8u, 0x59ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ADF0u;
label_59adf0:
    // 0x59adf0: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x59ADF0u;
    {
        const bool branch_taken_0x59adf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59adf0) {
            ctx->pc = 0x59AEE0u;
            goto label_59aee0;
        }
    }
    ctx->pc = 0x59ADF8u;
    // 0x59adf8: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x59ADF8u;
    SET_GPR_U32(ctx, 31, 0x59AE00u);
    ctx->pc = 0x59ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ADF8u;
    // 0x59adfc: 0x263301b0  addiu       $s3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x59ADF8u, 0x59AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE00u;
label_59ae00:
    // 0x59ae00: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x59AE00u;
    SET_GPR_U32(ctx, 31, 0x59AE08u);
    ctx->pc = 0x59AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE00u;
    // 0x59ae04: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x59AE00u, 0x59AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE08u;
label_59ae08:
    // 0x59ae08: 0xc1669ec  jal         func_59A7B0
    ctx->pc = 0x59AE08u;
    SET_GPR_U32(ctx, 31, 0x59AE10u);
    ctx->pc = 0x59AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE08u;
    // 0x59ae0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A7B0u, 0x59AE08u, 0x59AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE10u;
label_59ae10:
    // 0x59ae10: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x59AE10u;
    SET_GPR_U32(ctx, 31, 0x59AE18u);
    ctx->pc = 0x59AE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE10u;
    // 0x59ae14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x59AE10u, 0x59AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE18u;
label_59ae18:
    // 0x59ae18: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x59ae18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59ae1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59ae1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ae20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59ae20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ae24: 0x630c3  sra         $a2, $a2, 3
    ctx->pc = 0x59ae24u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 3));
    // 0x59ae28: 0xc1df646  jal         func_77D918
    ctx->pc = 0x59AE28u;
    SET_GPR_U32(ctx, 31, 0x59AE30u);
    ctx->pc = 0x59AE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE28u;
    // 0x59ae2c: 0x30c60001  andi        $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x77D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D918u, 0x59AE28u, 0x59AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE30u;
label_59ae30:
    // 0x59ae30: 0xc166afc  jal         func_59ABF0
    ctx->pc = 0x59AE30u;
    SET_GPR_U32(ctx, 31, 0x59AE38u);
    ctx->pc = 0x59AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE30u;
    // 0x59ae34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59ABF0u;
    goto label_59abf0;
    ctx->pc = 0x59AE38u;
label_59ae38:
    // 0x59ae38: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x59ae38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ae3c: 0xc206010  jal         func_818040
    ctx->pc = 0x59AE3Cu;
    SET_GPR_U32(ctx, 31, 0x59AE44u);
    ctx->pc = 0x59AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE3Cu;
    // 0x59ae40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x59AE3Cu, 0x59AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE44u;
label_59ae44:
    // 0x59ae44: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x59AE44u;
    SET_GPR_U32(ctx, 31, 0x59AE4Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x59AE44u, 0x59AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE4Cu;
label_59ae4c:
    // 0x59ae4c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x59AE4Cu;
    SET_GPR_U32(ctx, 31, 0x59AE54u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x59AE4Cu, 0x59AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE54u;
label_59ae54:
    // 0x59ae54: 0xc2065ca  jal         func_819728
    ctx->pc = 0x59AE54u;
    SET_GPR_U32(ctx, 31, 0x59AE5Cu);
    ctx->pc = 0x59AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE54u;
    // 0x59ae58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x59AE54u, 0x59AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE5Cu;
label_59ae5c:
    // 0x59ae5c: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x59AE5Cu;
    SET_GPR_U32(ctx, 31, 0x59AE64u);
    ctx->pc = 0x59AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE5Cu;
    // 0x59ae60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x59AE5Cu, 0x59AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE64u;
label_59ae64:
    // 0x59ae64: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x59AE64u;
    SET_GPR_U32(ctx, 31, 0x59AE6Cu);
    ctx->pc = 0x59AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE64u;
    // 0x59ae68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x59AE64u, 0x59AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE6Cu;
label_59ae6c:
    // 0x59ae6c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59AE6Cu;
    SET_GPR_U32(ctx, 31, 0x59AE74u);
    ctx->pc = 0x59AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE6Cu;
    // 0x59ae70: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59AE6Cu, 0x59AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE74u;
label_59ae74:
    // 0x59ae74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59ae74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ae78: 0xc206010  jal         func_818040
    ctx->pc = 0x59AE78u;
    SET_GPR_U32(ctx, 31, 0x59AE80u);
    ctx->pc = 0x59AE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE78u;
    // 0x59ae7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x59AE78u, 0x59AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE80u;
label_59ae80:
    // 0x59ae80: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x59ae80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x59ae84: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59ae84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59ae88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x59ae88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ae8c: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x59AE8Cu;
    SET_GPR_U32(ctx, 31, 0x59AE94u);
    ctx->pc = 0x59AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE8Cu;
    // 0x59ae90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x59AE8Cu, 0x59AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE94u;
label_59ae94:
    // 0x59ae94: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x59AE94u;
    SET_GPR_U32(ctx, 31, 0x59AE9Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x59AE94u, 0x59AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AE9Cu;
label_59ae9c:
    // 0x59ae9c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x59AE9Cu;
    SET_GPR_U32(ctx, 31, 0x59AEA4u);
    ctx->pc = 0x59AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AE9Cu;
    // 0x59aea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x59AE9Cu, 0x59AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AEA4u;
label_59aea4:
    // 0x59aea4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x59AEA4u;
    SET_GPR_U32(ctx, 31, 0x59AEACu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x59AEA4u, 0x59AEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AEACu;
label_59aeac:
    // 0x59aeac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59aeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aeb0: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x59AEB0u;
    SET_GPR_U32(ctx, 31, 0x59AEB8u);
    ctx->pc = 0x59AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AEB0u;
    // 0x59aeb4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x59AEB0u, 0x59AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AEB8u;
label_59aeb8:
    // 0x59aeb8: 0xc2065d6  jal         func_819758
    ctx->pc = 0x59AEB8u;
    SET_GPR_U32(ctx, 31, 0x59AEC0u);
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x59AEB8u, 0x59AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AEC0u;
label_59aec0:
    // 0x59aec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x59aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59aec4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x59AEC4u;
    {
        const bool branch_taken_0x59aec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x59AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AEC4u;
        // 0x59aec8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aec4) {
            ctx->pc = 0x59AEECu;
            goto label_59aeec;
        }
    }
    ctx->pc = 0x59AECCu;
    // 0x59aecc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59aeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aed0: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x59AED0u;
    SET_GPR_U32(ctx, 31, 0x59AED8u);
    ctx->pc = 0x59AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AED0u;
    // 0x59aed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x59AED0u, 0x59AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AED8u;
label_59aed8:
    // 0x59aed8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59AED8u;
    {
        const bool branch_taken_0x59aed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AED8u;
        // 0x59aedc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aed8) {
            ctx->pc = 0x59AEECu;
            goto label_59aeec;
        }
    }
    ctx->pc = 0x59AEE0u;
label_59aee0:
    // 0x59aee0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x59AEE0u;
    SET_GPR_U32(ctx, 31, 0x59AEE8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x59AEE0u, 0x59AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AEE8u;
label_59aee8:
    // 0x59aee8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x59aee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_59aeec:
    // 0x59aeec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x59aeecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aef0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x59aef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59aef4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x59aef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59aef8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x59aef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59aefc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x59aefcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59af00: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x59af00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59af04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59af04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59af08: 0x3e00008  jr          $ra
    ctx->pc = 0x59AF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AF08u;
        // 0x59af0c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59AF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59AF10u;
}
