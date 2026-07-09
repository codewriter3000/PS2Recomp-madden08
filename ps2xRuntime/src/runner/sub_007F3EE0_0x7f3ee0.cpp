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

// Function: sub_007F3EE0
// Address: 0x7f3ee0 - 0x7f4090
void sub_007F3EE0_0x7f3ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3EE0_0x7f3ee0");
#endif

    ctx->pc = 0x7f3ee0u;

    // 0x7f3ee0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3ee4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7f3ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3ee8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7f3ee8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3eec: 0x0  nop
    ctx->pc = 0x7f3eecu;
    // NOP
    // 0x7f3ef0: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x7F3EF0u;
    {
        const bool branch_taken_0x7f3ef0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3ef0) {
            ctx->pc = 0x7F3EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3EF0u;
            // 0x7f3ef4: 0xc4820000  lwc1        $f2, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3F30u;
            goto label_7f3f30;
        }
    }
    ctx->pc = 0x7F3EF8u;
    // 0x7f3ef8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7f3ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3efc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3f00: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7f3f00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3f04: 0x0  nop
    ctx->pc = 0x7f3f04u;
    // NOP
    // 0x7f3f08: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x7F3F08u;
    {
        const bool branch_taken_0x7f3f08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3f08) {
            ctx->pc = 0x7F3F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3F08u;
            // 0x7f3f0c: 0xc4820000  lwc1        $f2, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3F30u;
            goto label_7f3f30;
        }
    }
    ctx->pc = 0x7F3F10u;
    // 0x7f3f10: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x7f3f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3f14: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7f3f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3f18: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7f3f18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3f1c: 0x0  nop
    ctx->pc = 0x7f3f1cu;
    // NOP
    // 0x7f3f20: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x7F3F20u;
    {
        const bool branch_taken_0x7f3f20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3f20) {
            ctx->pc = 0x7F3F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3F20u;
            // 0x7f3f24: 0xc4820000  lwc1        $f2, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3F30u;
            goto label_7f3f30;
        }
    }
    ctx->pc = 0x7F3F28u;
    // 0x7f3f28: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7F3F28u;
    {
        const bool branch_taken_0x7f3f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3F28u;
        // 0x7f3f2c: 0xad200000  sw          $zero, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3f28) {
            ctx->pc = 0x7F3FACu;
            goto label_7f3fac;
        }
    }
    ctx->pc = 0x7F3F30u;
label_7f3f30:
    // 0x7f3f30: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x7f3f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f3f34: 0xc4860004  lwc1        $f6, 0x4($a0)
    ctx->pc = 0x7f3f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7f3f38: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x7f3f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3f3c: 0x46041101  sub.s       $f4, $f2, $f4
    ctx->pc = 0x7f3f3cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x7f3f40: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x7f3f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3f44: 0xc4c50004  lwc1        $f5, 0x4($a2)
    ctx->pc = 0x7f3f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7f3f48: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x7f3f48u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x7f3f4c: 0x46013041  sub.s       $f1, $f6, $f1
    ctx->pc = 0x7f3f4cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[1]);
    // 0x7f3f50: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7f3f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3f54: 0x46053181  sub.s       $f6, $f6, $f5
    ctx->pc = 0x7f3f54u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x7f3f58: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x7f3f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3f5c: 0xc4a70008  lwc1        $f7, 0x8($a1)
    ctx->pc = 0x7f3f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x7f3f60: 0x46042142  mul.s       $f5, $f4, $f4
    ctx->pc = 0x7f3f60u;
    ctx->f[5] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x7f3f64: 0x460300c1  sub.s       $f3, $f0, $f3
    ctx->pc = 0x7f3f64u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x7f3f68: 0x46013182  mul.s       $f6, $f6, $f1
    ctx->pc = 0x7f3f68u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x7f3f6c: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x7f3f6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x7f3f70: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7f3f70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7f3f74: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x7f3f74u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x7f3f78: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x7f3f78u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7f3f7c: 0x46012940  add.s       $f5, $f5, $f1
    ctx->pc = 0x7f3f7cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x7f3f80: 0x46061080  add.s       $f2, $f2, $f6
    ctx->pc = 0x7f3f80u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
    // 0x7f3f84: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7f3f84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f3f88: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7f3f88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7f3f8c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x7f3f8cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x7f3f90: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x7f3f90u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x7f3f94: 0x46051083  div.s       $f2, $f2, $f5
    ctx->pc = 0x7f3f94u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[5];
    // 0x7f3f98: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7f3f98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3f9c: 0x0  nop
    ctx->pc = 0x7f3f9cu;
    // NOP
    // 0x7f3fa0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x7F3FA0u;
    {
        const bool branch_taken_0x7f3fa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F3FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3FA0u;
        // 0x7f3fa4: 0xe5220000  swc1        $f2, 0x0($t1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3fa0) {
            ctx->pc = 0x7F3FC8u;
            goto label_7f3fc8;
        }
    }
    ctx->pc = 0x7F3FA8u;
    // 0x7f3fa8: 0xe5210000  swc1        $f1, 0x0($t1)
    ctx->pc = 0x7f3fa8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
label_7f3fac:
    // 0x7f3fac: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7f3facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3fb0: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x7f3fb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x7f3fb4: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7f3fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3fb8: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x7f3fb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x7f3fbc: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7f3fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3fc0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7F3FC0u;
    {
        const bool branch_taken_0x7f3fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3FC0u;
        // 0x7f3fc4: 0xe4e00008  swc1        $f0, 0x8($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3fc0) {
            ctx->pc = 0x7F404Cu;
            goto label_7f404c;
        }
    }
    ctx->pc = 0x7F3FC8u;
label_7f3fc8:
    // 0x7f3fc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f3fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f3fcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f3fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f3fd0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x7f3fd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3fd4: 0x0  nop
    ctx->pc = 0x7f3fd4u;
    // NOP
    // 0x7f3fd8: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x7F3FD8u;
    {
        const bool branch_taken_0x7f3fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3fd8) {
            ctx->pc = 0x7F3FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3FD8u;
            // 0x7f3fdc: 0xc4810000  lwc1        $f1, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F4000u;
            goto label_7f4000;
        }
    }
    ctx->pc = 0x7F3FE0u;
    // 0x7f3fe0: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x7f3fe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x7f3fe4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7f3fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3fe8: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x7f3fe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x7f3fec: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x7f3fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3ff0: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x7f3ff0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x7f3ff4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7f3ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3ff8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7F3FF8u;
    {
        const bool branch_taken_0x7f3ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3FF8u;
        // 0x7f3ffc: 0xe4e00008  swc1        $f0, 0x8($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3ff8) {
            ctx->pc = 0x7F404Cu;
            goto label_7f404c;
        }
    }
    ctx->pc = 0x7F4000u;
label_7f4000:
    // 0x7f4000: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7f4000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f4004: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7f4004u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7f4008: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x7f4008u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7f400c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f400cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f4010: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x7f4010u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x7f4014: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7f4014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f4018: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f4018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f401c: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x7f401cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f4020: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7f4020u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7f4024: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7f4024u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7f4028: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x7f4028u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x7f402c: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x7f402cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x7f4030: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x7f4030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f4034: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7f4034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f4038: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x7f4038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f403c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x7f403cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x7f4040: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7f4040u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7f4044: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x7f4044u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x7f4048: 0xe4e30008  swc1        $f3, 0x8($a3)
    ctx->pc = 0x7f4048u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
label_7f404c:
    // 0x7f404c: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x7f404cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f4050: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x7f4050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f4054: 0xc4e20004  lwc1        $f2, 0x4($a3)
    ctx->pc = 0x7f4054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f4058: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x7f4058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f405c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x7f405cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x7f4060: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x7f4060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f4064: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x7f4064u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x7f4068: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x7f4068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f406c: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7f406cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f4070: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x7f4070u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x7f4074: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x7f4074u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7f4078: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7f4078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7f407c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7f407cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7f4080: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f4080u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f4084: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4084u;
        // 0x7f4088: 0xe5000000  swc1        $f0, 0x0($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F408Cu;
    // 0x7f408c: 0x0  nop
    ctx->pc = 0x7f408cu;
    // NOP
}
