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

// Function: FUN_004f3170
// Address: 0x4f3170 - 0x4f33d0
void FUN_004f3170_0x4f3170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f3170_0x4f3170");
#endif

    switch (ctx->pc) {
        case 0x4f321cu: goto label_4f321c;
        case 0x4f32f4u: goto label_4f32f4;
        case 0x4f3350u: goto label_4f3350;
        case 0x4f3390u: goto label_4f3390;
        default: break;
    }

    ctx->pc = 0x4f3170u;

    // 0x4f3170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4f3170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4f3174: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x4f3174u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4f3178: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4f3178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4f317c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4f317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f3180: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4f3180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4f3184: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f3184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3188: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4f3188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4f318c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f318cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f3190: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4f3190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3194: 0x924303fd  lbu         $v1, 0x3FD($s2)
    ctx->pc = 0x4f3194u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1021)));
    // 0x4f3198: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F3198u;
    {
        const bool branch_taken_0x4f3198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3198u;
        // 0x4f319c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3198) {
            ctx->pc = 0x4F31E0u;
            goto label_4f31e0;
        }
    }
    ctx->pc = 0x4F31A0u;
    // 0x4f31a0: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4f31a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f31a4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4f31a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f31a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f31a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f31ac: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F31ACu;
    {
        const bool branch_taken_0x4f31ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f31ac) {
            ctx->pc = 0x4F31E0u;
            goto label_4f31e0;
        }
    }
    ctx->pc = 0x4F31B4u;
    // 0x4f31b4: 0x14e0000a  bnez        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x4F31B4u;
    {
        const bool branch_taken_0x4f31b4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f31b4) {
            ctx->pc = 0x4F31E0u;
            goto label_4f31e0;
        }
    }
    ctx->pc = 0x4F31BCu;
    // 0x4f31bc: 0x3c013e3d  lui         $at, 0x3E3D
    ctx->pc = 0x4f31bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15933 << 16));
    // 0x4f31c0: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x4f31c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x4f31c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f31c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f31c8: 0x3c013e28  lui         $at, 0x3E28
    ctx->pc = 0x4f31c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15912 << 16));
    // 0x4f31cc: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4f31ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4f31d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f31d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f31d4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4f31d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f31d8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4F31D8u;
    {
        const bool branch_taken_0x4f31d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F31D8u;
        // 0x4f31dc: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f31d8) {
            ctx->pc = 0x4F33B8u;
            goto label_4f33b8;
        }
    }
    ctx->pc = 0x4F31E0u;
label_4f31e0:
    // 0x4f31e0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4f31e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4f31e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f31e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f31e8: 0x0  nop
    ctx->pc = 0x4f31e8u;
    // NOP
    // 0x4f31ec: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x4f31ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f31f0: 0x0  nop
    ctx->pc = 0x4f31f0u;
    // NOP
    // 0x4f31f4: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x4F31F4u;
    {
        const bool branch_taken_0x4f31f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f31f4) {
            ctx->pc = 0x4F32B8u;
            goto label_4f32b8;
        }
    }
    ctx->pc = 0x4F31FCu;
    // 0x4f31fc: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x4f31fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x4f3200: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x4f3200u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x4f3204: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f3204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f3208: 0x3c013f82  lui         $at, 0x3F82
    ctx->pc = 0x4f3208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16258 << 16));
    // 0x4f320c: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x4f320cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x4f3210: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f3210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f3214: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F3214u;
    SET_GPR_U32(ctx, 31, 0x4F321Cu);
    ctx->pc = 0x4F3218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3214u;
    // 0x4f3218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F3214u, 0x4F321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F321Cu;
label_4f321c:
    // 0x4f321c: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x4f321cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x4f3220: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f3220u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f3224: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f3224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f3228: 0x3c013f02  lui         $at, 0x3F02
    ctx->pc = 0x4f3228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16130 << 16));
    // 0x4f322c: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x4f322cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x4f3230: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f3230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f3234: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x4f3234u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f3238: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4f3238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4f323c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4f323cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4f3240: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f3240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f3244: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f3244u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f3248: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4f3248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4f324c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f324cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f3250: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f3250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f3254: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x4f3254u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f3258: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4f3258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f325c: 0x86420ba6  lh          $v0, 0xBA6($s2)
    ctx->pc = 0x4f325cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2982)));
    // 0x4f3260: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4f3260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f3264: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4f3264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f3268: 0x0  nop
    ctx->pc = 0x4f3268u;
    // NOP
    // 0x4f326c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f326cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f3270: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4f3270u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4f3274: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f3274u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f3278: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4f3278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f327c: 0x86420ba6  lh          $v0, 0xBA6($s2)
    ctx->pc = 0x4f327cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2982)));
    // 0x4f3280: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4f3280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f3284: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4f3284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f3288: 0x0  nop
    ctx->pc = 0x4f3288u;
    // NOP
    // 0x4f328c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f328cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f3290: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x4f3290u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x4f3294: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4f3294u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4f3298: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x4f3298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f329c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4f329cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f32a0: 0x46030028  max.s       $f0, $f0, $f3
    ctx->pc = 0x4f32a0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[3]);
    // 0x4f32a4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4f32a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f32a8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4f32a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f32ac: 0x46030868  max.s       $f1, $f1, $f3
    ctx->pc = 0x4f32acu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[3]);
    // 0x4f32b0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x4F32B0u;
    {
        const bool branch_taken_0x4f32b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F32B0u;
        // 0x4f32b4: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f32b0) {
            ctx->pc = 0x4F33B8u;
            goto label_4f33b8;
        }
    }
    ctx->pc = 0x4F32B8u;
label_4f32b8:
    // 0x4f32b8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f32b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f32bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f32bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f32c0: 0x0  nop
    ctx->pc = 0x4f32c0u;
    // NOP
    // 0x4f32c4: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x4f32c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f32c8: 0x0  nop
    ctx->pc = 0x4f32c8u;
    // NOP
    // 0x4f32cc: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4F32CCu;
    {
        const bool branch_taken_0x4f32cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f32cc) {
            ctx->pc = 0x4F3314u;
            goto label_4f3314;
        }
    }
    ctx->pc = 0x4F32D4u;
    // 0x4f32d4: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x4f32d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x4f32d8: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x4f32d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x4f32dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f32dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f32e0: 0x3c013f82  lui         $at, 0x3F82
    ctx->pc = 0x4f32e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16258 << 16));
    // 0x4f32e4: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x4f32e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x4f32e8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f32e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f32ec: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F32ECu;
    SET_GPR_U32(ctx, 31, 0x4F32F4u);
    ctx->pc = 0x4F32F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F32ECu;
    // 0x4f32f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F32ECu, 0x4F32F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F32F4u;
label_4f32f4:
    // 0x4f32f4: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4f32f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4f32f8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4f32f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4f32fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f32fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f3300: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4f3300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4f3304: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f3304u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f3308: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f3308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f330c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4F330Cu;
    {
        const bool branch_taken_0x4f330c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F330Cu;
        // 0x4f3310: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f330c) {
            ctx->pc = 0x4F33ACu;
            goto label_4f33ac;
        }
    }
    ctx->pc = 0x4F3314u;
label_4f3314:
    // 0x4f3314: 0x3c014194  lui         $at, 0x4194
    ctx->pc = 0x4f3314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16788 << 16));
    // 0x4f3318: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f3318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f331c: 0x0  nop
    ctx->pc = 0x4f331cu;
    // NOP
    // 0x4f3320: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x4f3320u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f3324: 0x0  nop
    ctx->pc = 0x4f3324u;
    // NOP
    // 0x4f3328: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4F3328u;
    {
        const bool branch_taken_0x4f3328 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f3328) {
            ctx->pc = 0x4F3370u;
            goto label_4f3370;
        }
    }
    ctx->pc = 0x4F3330u;
    // 0x4f3330: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x4f3330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x4f3334: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f3334u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f3338: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f3338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f333c: 0x3c013f82  lui         $at, 0x3F82
    ctx->pc = 0x4f333cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16258 << 16));
    // 0x4f3340: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x4f3340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x4f3344: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f3344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f3348: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F3348u;
    SET_GPR_U32(ctx, 31, 0x4F3350u);
    ctx->pc = 0x4F334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3348u;
    // 0x4f334c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F3348u, 0x4F3350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3350u;
label_4f3350:
    // 0x4f3350: 0x3c013e8e  lui         $at, 0x3E8E
    ctx->pc = 0x4f3350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16014 << 16));
    // 0x4f3354: 0x3421d916  ori         $at, $at, 0xD916
    ctx->pc = 0x4f3354u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55574);
    // 0x4f3358: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f3358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f335c: 0x3c013e9c  lui         $at, 0x3E9C
    ctx->pc = 0x4f335cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16028 << 16));
    // 0x4f3360: 0x3421ac08  ori         $at, $at, 0xAC08
    ctx->pc = 0x4f3360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44040);
    // 0x4f3364: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f3364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f3368: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F3368u;
    {
        const bool branch_taken_0x4f3368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3368u;
        // 0x4f336c: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3368) {
            ctx->pc = 0x4F33ACu;
            goto label_4f33ac;
        }
    }
    ctx->pc = 0x4F3370u;
label_4f3370:
    // 0x4f3370: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x4f3370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x4f3374: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f3374u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f3378: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f3378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f337c: 0x3c013f82  lui         $at, 0x3F82
    ctx->pc = 0x4f337cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16258 << 16));
    // 0x4f3380: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x4f3380u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x4f3384: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f3384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f3388: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F3388u;
    SET_GPR_U32(ctx, 31, 0x4F3390u);
    ctx->pc = 0x4F338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3388u;
    // 0x4f338c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F3388u, 0x4F3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3390u;
label_4f3390:
    // 0x4f3390: 0x3c013e9e  lui         $at, 0x3E9E
    ctx->pc = 0x4f3390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16030 << 16));
    // 0x4f3394: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x4f3394u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x4f3398: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f3398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f339c: 0x3c013eae  lui         $at, 0x3EAE
    ctx->pc = 0x4f339cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16046 << 16));
    // 0x4f33a0: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x4f33a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x4f33a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f33a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f33a8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x4f33a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_4f33ac:
    // 0x4f33ac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f33acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f33b0: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x4f33b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f33b4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4f33b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_4f33b8:
    // 0x4f33b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4f33b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f33bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4f33bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f33c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4f33c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f33c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f33c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f33c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4F33C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F33CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F33C8u;
        // 0x4f33cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F33C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F33D0u;
}
