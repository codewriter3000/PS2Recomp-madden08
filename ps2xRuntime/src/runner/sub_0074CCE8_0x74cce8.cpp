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

// Function: sub_0074CCE8
// Address: 0x74cce8 - 0x74ce08
void sub_0074CCE8_0x74cce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074CCE8_0x74cce8");
#endif

    switch (ctx->pc) {
        case 0x74cd78u: goto label_74cd78;
        case 0x74cda8u: goto label_74cda8;
        default: break;
    }

    ctx->pc = 0x74cce8u;

    // 0x74cce8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x74cce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x74ccec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x74ccecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ccf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74ccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74ccf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ccf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74ccf8: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x74ccf8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x74ccfc: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x74ccfcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x74cd00: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x74CD00u;
    {
        const bool branch_taken_0x74cd00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CD00u;
        // 0x74cd04: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x74cd00) {
            ctx->pc = 0x74CDE4u;
            goto label_74cde4;
        }
    }
    ctx->pc = 0x74CD08u;
    // 0x74cd08: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x74cd08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x74cd0c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x74CD0Cu;
    {
        const bool branch_taken_0x74cd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CD0Cu;
        // 0x74cd10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74cd0c) {
            ctx->pc = 0x74CDE8u;
            goto label_74cde8;
        }
    }
    ctx->pc = 0x74CD14u;
    // 0x74cd14: 0xc4940000  lwc1        $f20, 0x0($a0)
    ctx->pc = 0x74cd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x74cd18: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x74cd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x74cd1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x74cd1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x74cd20: 0x0  nop
    ctx->pc = 0x74cd20u;
    // NOP
    // 0x74cd24: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x74cd24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74cd28: 0x0  nop
    ctx->pc = 0x74cd28u;
    // NOP
    // 0x74cd2c: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x74CD2Cu;
    {
        const bool branch_taken_0x74cd2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x74CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CD2Cu;
        // 0x74cd30: 0xc4950004  lwc1        $f21, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x74cd2c) {
            ctx->pc = 0x74CDE8u;
            goto label_74cde8;
        }
    }
    ctx->pc = 0x74CD34u;
    // 0x74cd34: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x74cd34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74cd38: 0x0  nop
    ctx->pc = 0x74cd38u;
    // NOP
    // 0x74cd3c: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x74CD3Cu;
    {
        const bool branch_taken_0x74cd3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x74CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CD3Cu;
        // 0x74cd40: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74cd3c) {
            ctx->pc = 0x74CDECu;
            goto label_74cdec;
        }
    }
    ctx->pc = 0x74CD44u;
    // 0x74cd44: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x74cd44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x74cd48: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x74cd48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x74cd4c: 0x0  nop
    ctx->pc = 0x74cd4cu;
    // NOP
    // 0x74cd50: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x74cd50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74cd54: 0x0  nop
    ctx->pc = 0x74cd54u;
    // NOP
    // 0x74cd58: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x74CD58u;
    {
        const bool branch_taken_0x74cd58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x74CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CD58u;
        // 0x74cd5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74cd58) {
            ctx->pc = 0x74CDF0u;
            goto label_74cdf0;
        }
    }
    ctx->pc = 0x74CD60u;
    // 0x74cd60: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x74cd60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74cd64: 0x0  nop
    ctx->pc = 0x74cd64u;
    // NOP
    // 0x74cd68: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x74CD68u;
    {
        const bool branch_taken_0x74cd68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x74cd68) {
            ctx->pc = 0x74CDF0u;
            goto label_74cdf0;
        }
    }
    ctx->pc = 0x74CD70u;
    // 0x74cd70: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74CD70u;
    SET_GPR_U32(ctx, 31, 0x74CD78u);
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74CD70u, 0x74CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CD78u;
label_74cd78:
    // 0x74cd78: 0x4616a000  add.s       $f0, $f20, $f22
    ctx->pc = 0x74cd78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
    // 0x74cd7c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x74cd7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x74cd80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x74cd80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x74cd84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x74cd84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x74cd88: 0x0  nop
    ctx->pc = 0x74cd88u;
    // NOP
    // 0x74cd8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x74cd8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x74cd90: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x74cd90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x74cd94: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x74cd94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x74cd98: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x74cd98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x74cd9c: 0x44102000  mfc1        $s0, $f4
    ctx->pc = 0x74cd9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x74cda0: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74CDA0u;
    SET_GPR_U32(ctx, 31, 0x74CDA8u);
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74CDA0u, 0x74CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CDA8u;
label_74cda8:
    // 0x74cda8: 0x4615b001  sub.s       $f0, $f22, $f21
    ctx->pc = 0x74cda8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x74cdac: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x74cdacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x74cdb0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x74cdb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x74cdb4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x74cdb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x74cdb8: 0x0  nop
    ctx->pc = 0x74cdb8u;
    // NOP
    // 0x74cdbc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x74cdbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x74cdc0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x74cdc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x74cdc4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x74cdc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x74cdc8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x74cdc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x74cdcc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x74cdccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x74cdd0: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x74cdd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74cdd4: 0x31b3c  dsll32      $v1, $v1, 12
    ctx->pc = 0x74cdd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 12));
    // 0x74cdd8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74cdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74cddc: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x74cddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x74cde0: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x74cde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_74cde4:
    // 0x74cde4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74cde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74cde8:
    // 0x74cde8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x74cde8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_74cdec:
    // 0x74cdec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74cdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_74cdf0:
    // 0x74cdf0: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x74cdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x74cdf4: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x74cdf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x74cdf8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x74cdf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x74cdfc: 0x3e00008  jr          $ra
    ctx->pc = 0x74CDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CDFCu;
        // 0x74ce00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CE04u;
    // 0x74ce04: 0x0  nop
    ctx->pc = 0x74ce04u;
    // NOP
}
