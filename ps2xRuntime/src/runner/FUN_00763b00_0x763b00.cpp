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

// Function: FUN_00763b00
// Address: 0x763b00 - 0x763c80
void FUN_00763b00_0x763b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00763b00_0x763b00");
#endif

    switch (ctx->pc) {
        case 0x763b00u: goto label_763b00;
        case 0x763b04u: goto label_763b04;
        case 0x763b08u: goto label_763b08;
        case 0x763b0cu: goto label_763b0c;
        case 0x763b10u: goto label_763b10;
        case 0x763b14u: goto label_763b14;
        case 0x763b18u: goto label_763b18;
        case 0x763b1cu: goto label_763b1c;
        case 0x763b20u: goto label_763b20;
        case 0x763b24u: goto label_763b24;
        case 0x763b28u: goto label_763b28;
        case 0x763b2cu: goto label_763b2c;
        case 0x763b30u: goto label_763b30;
        case 0x763b34u: goto label_763b34;
        case 0x763b38u: goto label_763b38;
        case 0x763b3cu: goto label_763b3c;
        case 0x763b40u: goto label_763b40;
        case 0x763b44u: goto label_763b44;
        case 0x763b48u: goto label_763b48;
        case 0x763b4cu: goto label_763b4c;
        case 0x763b50u: goto label_763b50;
        case 0x763b54u: goto label_763b54;
        case 0x763b58u: goto label_763b58;
        case 0x763b5cu: goto label_763b5c;
        case 0x763b60u: goto label_763b60;
        case 0x763b64u: goto label_763b64;
        case 0x763b68u: goto label_763b68;
        case 0x763b6cu: goto label_763b6c;
        case 0x763b70u: goto label_763b70;
        case 0x763b74u: goto label_763b74;
        case 0x763b78u: goto label_763b78;
        case 0x763b7cu: goto label_763b7c;
        case 0x763b80u: goto label_763b80;
        case 0x763b84u: goto label_763b84;
        case 0x763b88u: goto label_763b88;
        case 0x763b8cu: goto label_763b8c;
        case 0x763b90u: goto label_763b90;
        case 0x763b94u: goto label_763b94;
        case 0x763b98u: goto label_763b98;
        case 0x763b9cu: goto label_763b9c;
        case 0x763ba0u: goto label_763ba0;
        case 0x763ba4u: goto label_763ba4;
        case 0x763ba8u: goto label_763ba8;
        case 0x763bacu: goto label_763bac;
        case 0x763bb0u: goto label_763bb0;
        case 0x763bb4u: goto label_763bb4;
        case 0x763bb8u: goto label_763bb8;
        case 0x763bbcu: goto label_763bbc;
        case 0x763bc0u: goto label_763bc0;
        case 0x763bc4u: goto label_763bc4;
        case 0x763bc8u: goto label_763bc8;
        case 0x763bccu: goto label_763bcc;
        case 0x763bd0u: goto label_763bd0;
        case 0x763bd4u: goto label_763bd4;
        case 0x763bd8u: goto label_763bd8;
        case 0x763bdcu: goto label_763bdc;
        case 0x763be0u: goto label_763be0;
        case 0x763be4u: goto label_763be4;
        case 0x763be8u: goto label_763be8;
        case 0x763becu: goto label_763bec;
        case 0x763bf0u: goto label_763bf0;
        case 0x763bf4u: goto label_763bf4;
        case 0x763bf8u: goto label_763bf8;
        case 0x763bfcu: goto label_763bfc;
        case 0x763c00u: goto label_763c00;
        case 0x763c04u: goto label_763c04;
        case 0x763c08u: goto label_763c08;
        case 0x763c0cu: goto label_763c0c;
        case 0x763c10u: goto label_763c10;
        case 0x763c14u: goto label_763c14;
        case 0x763c18u: goto label_763c18;
        case 0x763c1cu: goto label_763c1c;
        case 0x763c20u: goto label_763c20;
        case 0x763c24u: goto label_763c24;
        case 0x763c28u: goto label_763c28;
        case 0x763c2cu: goto label_763c2c;
        case 0x763c30u: goto label_763c30;
        case 0x763c34u: goto label_763c34;
        case 0x763c38u: goto label_763c38;
        case 0x763c3cu: goto label_763c3c;
        case 0x763c40u: goto label_763c40;
        case 0x763c44u: goto label_763c44;
        case 0x763c48u: goto label_763c48;
        case 0x763c4cu: goto label_763c4c;
        case 0x763c50u: goto label_763c50;
        case 0x763c54u: goto label_763c54;
        case 0x763c58u: goto label_763c58;
        case 0x763c5cu: goto label_763c5c;
        case 0x763c60u: goto label_763c60;
        case 0x763c64u: goto label_763c64;
        case 0x763c68u: goto label_763c68;
        case 0x763c6cu: goto label_763c6c;
        case 0x763c70u: goto label_763c70;
        case 0x763c74u: goto label_763c74;
        case 0x763c78u: goto label_763c78;
        case 0x763c7cu: goto label_763c7c;
        default: break;
    }

    ctx->pc = 0x763b00u;

label_763b00:
    // 0x763b00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x763b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_763b04:
    // 0x763b04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x763b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_763b08:
    // 0x763b08: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x763b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_763b0c:
    // 0x763b0c: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x763b0cu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_763b10:
    // 0x763b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x763b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_763b14:
    // 0x763b14: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x763b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_763b18:
    // 0x763b18: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x763b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_763b1c:
    // 0x763b1c: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x763b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_763b20:
    // 0x763b20: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x763b20u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_763b24:
    // 0x763b24: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x763b24u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_763b28:
    // 0x763b28: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x763b28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_763b2c:
    // 0x763b2c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x763b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_763b30:
    // 0x763b30: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x763b30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_763b34:
    // 0x763b34: 0x91230001  lbu         $v1, 0x1($t1)
    ctx->pc = 0x763b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_763b38:
    // 0x763b38: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x763b38u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
label_763b3c:
    // 0x763b3c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x763b3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_763b40:
    // 0x763b40: 0x0  nop
    ctx->pc = 0x763b40u;
    // NOP
label_763b44:
    // 0x763b44: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x763b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
label_763b48:
    // 0x763b48: 0x91220003  lbu         $v0, 0x3($t1)
    ctx->pc = 0x763b48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
label_763b4c:
    // 0x763b4c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x763b4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_763b50:
    // 0x763b50: 0x0  nop
    ctx->pc = 0x763b50u;
    // NOP
label_763b54:
    // 0x763b54: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x763b54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_763b58:
    // 0x763b58: 0xc4a80008  lwc1        $f8, 0x8($a1)
    ctx->pc = 0x763b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_763b5c:
    // 0x763b5c: 0x448a6800  mtc1        $t2, $f13
    ctx->pc = 0x763b5cu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_763b60:
    // 0x763b60: 0x0  nop
    ctx->pc = 0x763b60u;
    // NOP
label_763b64:
    // 0x763b64: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x763b64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_763b68:
    // 0x763b68: 0xc4c90008  lwc1        $f9, 0x8($a2)
    ctx->pc = 0x763b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
label_763b6c:
    // 0x763b6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x763b6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_763b70:
    // 0x763b70: 0x0  nop
    ctx->pc = 0x763b70u;
    // NOP
label_763b74:
    // 0x763b74: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x763b74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_763b78:
    // 0x763b78: 0xc50a0008  lwc1        $f10, 0x8($t0)
    ctx->pc = 0x763b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
label_763b7c:
    // 0x763b7c: 0xc4eb0008  lwc1        $f11, 0x8($a3)
    ctx->pc = 0x763b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
label_763b80:
    // 0x763b80: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x763b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_763b84:
    // 0x763b84: 0xc4c30004  lwc1        $f3, 0x4($a2)
    ctx->pc = 0x763b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_763b88:
    // 0x763b88: 0xc5050004  lwc1        $f5, 0x4($t0)
    ctx->pc = 0x763b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_763b8c:
    // 0x763b8c: 0xc4e70004  lwc1        $f7, 0x4($a3)
    ctx->pc = 0x763b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_763b90:
    // 0x763b90: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x763b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_763b94:
    // 0x763b94: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x763b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_763b98:
    // 0x763b98: 0xc5040000  lwc1        $f4, 0x0($t0)
    ctx->pc = 0x763b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_763b9c:
    // 0x763b9c: 0xc4e60000  lwc1        $f6, 0x0($a3)
    ctx->pc = 0x763b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_763ba0:
    // 0x763ba0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x763ba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_763ba4:
    // 0x763ba4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x763ba4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_763ba8:
    // 0x763ba8: 0xe7a80008  swc1        $f8, 0x8($sp)
    ctx->pc = 0x763ba8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_763bac:
    // 0x763bac: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x763bacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_763bb0:
    // 0x763bb0: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x763bb0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_763bb4:
    // 0x763bb4: 0xe7a90018  swc1        $f9, 0x18($sp)
    ctx->pc = 0x763bb4u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_763bb8:
    // 0x763bb8: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x763bb8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_763bbc:
    // 0x763bbc: 0xe7a50024  swc1        $f5, 0x24($sp)
    ctx->pc = 0x763bbcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_763bc0:
    // 0x763bc0: 0xe7aa0028  swc1        $f10, 0x28($sp)
    ctx->pc = 0x763bc0u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_763bc4:
    // 0x763bc4: 0xe7a60030  swc1        $f6, 0x30($sp)
    ctx->pc = 0x763bc4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_763bc8:
    // 0x763bc8: 0xe7a70034  swc1        $f7, 0x34($sp)
    ctx->pc = 0x763bc8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_763bcc:
    // 0x763bcc: 0xe7ab0038  swc1        $f11, 0x38($sp)
    ctx->pc = 0x763bccu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_763bd0:
    // 0x763bd0: 0xe7af0040  swc1        $f15, 0x40($sp)
    ctx->pc = 0x763bd0u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_763bd4:
    // 0x763bd4: 0xe56e0004  swc1        $f14, 0x4($t3)
    ctx->pc = 0x763bd4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
label_763bd8:
    // 0x763bd8: 0xe56d0008  swc1        $f13, 0x8($t3)
    ctx->pc = 0x763bd8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
label_763bdc:
    // 0x763bdc: 0xe56c000c  swc1        $f12, 0xC($t3)
    ctx->pc = 0x763bdcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 12), bits); }
label_763be0:
    // 0x763be0: 0xd97c0000  lqc2        $vf28, 0x0($t3)
    ctx->pc = 0x763be0u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
label_763be4:
    // 0x763be4: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x763be4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_763be8:
    // 0x763be8: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x763be8u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_763bec:
    // 0x763bec: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x763becu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_763bf0:
    // 0x763bf0: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x763bf0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_763bf4:
    // 0x763bf4: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x763bf4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_763bf8:
    // 0x763bf8: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x763bf8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_763bfc:
    // 0x763bfc: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x763bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_763c00:
    // 0x763c00: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x763c00u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_763c04:
    // 0x763c04: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x763c04u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_763c08:
    // 0x763c08: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x763c08u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_763c0c:
    // 0x763c0c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x763c0cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_763c10:
    // 0x763c10: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x763c10u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_763c14:
    // 0x763c14: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x763c14u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_763c18:
    // 0x763c18: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x763c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_763c1c:
    // 0x763c1c: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x763c1cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_763c20:
    // 0x763c20: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x763c20u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_763c24:
    // 0x763c24: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x763c24u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_763c28:
    // 0x763c28: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x763c28u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_763c2c:
    // 0x763c2c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x763c2cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_763c30:
    // 0x763c30: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x763c30u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_763c34:
    // 0x763c34: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x763c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_763c38:
    // 0x763c38: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x763c38u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_763c3c:
    // 0x763c3c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x763c3cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_763c40:
    // 0x763c40: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x763c40u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_763c44:
    // 0x763c44: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x763c44u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_763c48:
    // 0x763c48: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x763c48u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_763c4c:
    // 0x763c4c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x763c4cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_763c50:
    // 0x763c50: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x763c50u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_763c54:
    // 0x763c54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x763c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_763c58:
    // 0x763c58: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x763c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_763c5c:
    // 0x763c5c: 0x40f809  jalr        $v0
label_763c60:
    if (ctx->pc == 0x763C60u) {
        ctx->pc = 0x763C64u;
        goto label_763c64;
    }
    ctx->pc = 0x763C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x763C64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x763C5Cu, 0x763C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x763C64u;
label_763c64:
    // 0x763c64: 0x48431000  cfc2.ni     $v1, $vi2
    ctx->pc = 0x763c64u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
label_763c68:
    // 0x763c68: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x763c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_763c6c:
    // 0x763c6c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x763c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_763c70:
    // 0x763c70: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x763c70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_763c74:
    // 0x763c74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x763c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_763c78:
    // 0x763c78: 0x3e00008  jr          $ra
label_763c7c:
    if (ctx->pc == 0x763C7Cu) {
        ctx->pc = 0x763C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763C78u;
        // 0x763c7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x763C80u;
        goto label_fallthrough_0x763c78;
    }
    ctx->pc = 0x763C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x763C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763C78u;
        // 0x763c7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x763C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x763c78:
    ctx->pc = 0x763C80u;
}
