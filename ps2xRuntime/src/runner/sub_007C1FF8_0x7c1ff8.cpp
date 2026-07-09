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

// Function: sub_007C1FF8
// Address: 0x7c1ff8 - 0x7c21b8
void sub_007C1FF8_0x7c1ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1FF8_0x7c1ff8");
#endif

    switch (ctx->pc) {
        case 0x7c2070u: goto label_7c2070;
        default: break;
    }

    ctx->pc = 0x7c1ff8u;

    // 0x7c1ff8: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7c1ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c1ffc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c1ffcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c2000: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7c2000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c2004: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7c2004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7c2008: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7c2008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c200c: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x7c200cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7c2010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c2010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c2014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c2014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c2018: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x7c2018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c201c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x7c201cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7c2020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c2020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2024: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x7c2024u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7c2028: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x7c2028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7c202c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x7c202cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7c2030: 0x2443ffd0  addiu       $v1, $v0, -0x30
    ctx->pc = 0x7c2030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x7c2034: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x7c2034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x7c2038: 0x4a000170  viadd       $vi5, $vi0, $vi0
    ctx->pc = 0x7c2038u;
    ctx->vi[5] = ctx->vi[0] + ctx->vi[0];
    // 0x7c203c: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x7c203cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2040: 0xdba50010  lqc2        $vf5, 0x10($sp)
    ctx->pc = 0x7c2040u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2044: 0xdba60020  lqc2        $vf6, 0x20($sp)
    ctx->pc = 0x7c2044u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c2048: 0xdba70030  lqc2        $vf7, 0x30($sp)
    ctx->pc = 0x7c2048u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c204c: 0xd86d0020  lqc2        $vf13, 0x20($v1)
    ctx->pc = 0x7c204cu;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7c2050: 0x4b0d39bf  vmulaw.x    $ACC, $vf7, $vf13w
    ctx->pc = 0x7c2050u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x7c2054: 0x4b0d30be  vmaddaz.x   $ACC, $vf6, $vf13z
    ctx->pc = 0x7c2054u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x7c2058: 0x4b0d28bd  vmadday.x   $ACC, $vf5, $vf13y
    ctx->pc = 0x7c2058u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x7c205c: 0x4b0d2088  vmaddx.x    $vf2, $vf4, $vf13x
    ctx->pc = 0x7c205cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c2060: 0x10e00052  beqz        $a3, . + 4 + (0x52 << 2)
    ctx->pc = 0x7C2060u;
    {
        const bool branch_taken_0x7c2060 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2060u;
        // 0x7c2064: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2060) {
            ctx->pc = 0x7C21ACu;
            goto label_7c21ac;
        }
    }
    ctx->pc = 0x7C2068u;
    // 0x7c2068: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x7c2068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7c206c: 0x0  nop
    ctx->pc = 0x7c206cu;
    // NOP
label_7c2070:
    // 0x7c2070: 0xd8ad0020  lqc2        $vf13, 0x20($a1)
    ctx->pc = 0x7c2070u;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7c2074: 0xd86a0020  lqc2        $vf10, 0x20($v1)
    ctx->pc = 0x7c2074u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7c2078: 0x4a820080  vaddx.y     $vf2, $vf0, $vf2x
    ctx->pc = 0x7c2078u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x7c207c: 0x4a0002ff  vnop
    ctx->pc = 0x7c207cu;
    // NOP operation, no action needed for VU0
    // 0x7c2080: 0x4b0d39bf  vmulaw.x    $ACC, $vf7, $vf13w
    ctx->pc = 0x7c2080u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x7c2084: 0x4b0d30be  vmaddaz.x   $ACC, $vf6, $vf13z
    ctx->pc = 0x7c2084u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x7c2088: 0x4b0d28bd  vmadday.x   $ACC, $vf5, $vf13y
    ctx->pc = 0x7c2088u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x7c208c: 0x4b0d2088  vmaddx.x    $vf2, $vf4, $vf13x
    ctx->pc = 0x7c208cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c2090: 0x4a821044  vsubx.y     $vf1, $vf2, $vf2x
    ctx->pc = 0x7c2090u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x7c2094: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x7c2094u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c2098: 0xd8ab0000  lqc2        $vf11, 0x0($a1)
    ctx->pc = 0x7c2098u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c209c: 0x4bc411ff  .word       0x4BC411FF                   # vclipw.xyz  $vf2, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x7c209cu;
    { __m128 fs = ctx->vu0_vf[2]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x7c20a0: 0xd8690010  lqc2        $vf9, 0x10($v1)
    ctx->pc = 0x7c20a0u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7c20a4: 0xd8ac0010  lqc2        $vf12, 0x10($a1)
    ctx->pc = 0x7c20a4u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7c20a8: 0x4aa113bc  vdiv        $Q, $vf2y, $vf1y
    ctx->pc = 0x7c20a8u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,1))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,1))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x7c20ac: 0x4be85bac  vsub.xyzw   $vf14, $vf11, $vf8
    ctx->pc = 0x7c20acu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[11], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = PS2_VBLEND(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); }
    // 0x7c20b0: 0x4be963ec  vsub.xyzw   $vf15, $vf12, $vf9
    ctx->pc = 0x7c20b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[12], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
    // 0x7c20b4: 0x4bea6c2c  vsub.xyzw   $vf16, $vf13, $vf10
    ctx->pc = 0x7c20b4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[13], ctx->vu0_vf[10]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[16] = PS2_VBLEND(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x7c20b8: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x7c20b8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst4);
    // 0x7c20bc: 0x3043000a  andi        $v1, $v0, 0xA
    ctx->pc = 0x7c20bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)10);
    // 0x7c20c0: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x7C20C0u;
    {
        const bool branch_taken_0x7c20c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c20c0) {
            ctx->pc = 0x7C2178u;
            goto label_7c2178;
        }
    }
    ctx->pc = 0x7C20C8u;
    // 0x7c20c8: 0x14680004  bne         $v1, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C20C8u;
    {
        const bool branch_taken_0x7c20c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x7C20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C20C8u;
        // 0x7c20cc: 0x30420002  andi        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c20c8) {
            ctx->pc = 0x7C20DCu;
            goto label_7c20dc;
        }
    }
    ctx->pc = 0x7C20D0u;
    // 0x7c20d0: 0x48c09000  ctc2.ni     $zero, $vi18
    ctx->pc = 0x7c20d0u;
    ctx->vu0_fbrst4 = GPR_U32(ctx, 0);
    // 0x7c20d4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7C20D4u;
    {
        const bool branch_taken_0x7c20d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C20D4u;
        // 0x7c20d8: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c20d4) {
            ctx->pc = 0x7C2194u;
            goto label_7c2194;
        }
    }
    ctx->pc = 0x7C20DCu;
label_7c20dc:
    // 0x7c20dc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7C20DCu;
    {
        const bool branch_taken_0x7c20dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c20dc) {
            ctx->pc = 0x7C211Cu;
            goto label_7c211c;
        }
    }
    ctx->pc = 0x7C20E4u;
    // 0x7c20e4: 0x4a0003bf  vwaitq
    ctx->pc = 0x7c20e4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x7c20e8: 0x4be071fc  vmulaq.xyzw $ACC, $vf14, $Q
    ctx->pc = 0x7c20e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_set1_ps(ctx->vu0_q)); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c20ec: 0x4be042cb  vmaddw.xyzw $vf11, $vf8, $vf0w
    ctx->pc = 0x7c20ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c20f0: 0x4be079fc  vmulaq.xyzw $ACC, $vf15, $Q
    ctx->pc = 0x7c20f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[15], _mm_set1_ps(ctx->vu0_q)); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c20f4: 0x4be04b0b  vmaddw.xyzw $vf12, $vf9, $vf0w
    ctx->pc = 0x7c20f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c20f8: 0x4be081fc  vmulaq.xyzw $ACC, $vf16, $Q
    ctx->pc = 0x7c20f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[16], _mm_set1_ps(ctx->vu0_q)); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c20fc: 0x4be0534b  vmaddw.xyzw $vf13, $vf10, $vf0w
    ctx->pc = 0x7c20fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c2100: 0x4bcd69ff  .word       0x4BCD69FF                   # vclipw.xyz  $vf13, $vf13w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x7c2100u;
    { __m128 fs = ctx->vu0_vf[13]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x7c2104: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7c2104u;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7c2108: 0xf88b0000  sqc2        $vf11, 0x0($a0)
    ctx->pc = 0x7c2108u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c210c: 0xf88c0010  sqc2        $vf12, 0x10($a0)
    ctx->pc = 0x7c210cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c2110: 0xf88d0020  sqc2        $vf13, 0x20($a0)
    ctx->pc = 0x7c2110u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c2114: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7C2114u;
    {
        const bool branch_taken_0x7c2114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2114u;
        // 0x7c2118: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2114) {
            ctx->pc = 0x7C2190u;
            goto label_7c2190;
        }
    }
    ctx->pc = 0x7C211Cu;
label_7c211c:
    // 0x7c211c: 0x4a0003bf  vwaitq
    ctx->pc = 0x7c211cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x7c2120: 0x4a8113bc  vdiv        $Q, $vf2x, $vf1y
    ctx->pc = 0x7c2120u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,1))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x7c2124: 0x4bcd69ff  .word       0x4BCD69FF                   # vclipw.xyz  $vf13, $vf13w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x7c2124u;
    { __m128 fs = ctx->vu0_vf[13]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x7c2128: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7c2128u;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7c212c: 0xf88b0030  sqc2        $vf11, 0x30($a0)
    ctx->pc = 0x7c212cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c2130: 0xf88c0040  sqc2        $vf12, 0x40($a0)
    ctx->pc = 0x7c2130u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c2134: 0xf88d0050  sqc2        $vf13, 0x50($a0)
    ctx->pc = 0x7c2134u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c2138: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x7c2138u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst4);
    // 0x7c213c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c213cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c2140: 0x4a0003bf  vwaitq
    ctx->pc = 0x7c2140u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x7c2144: 0x4be071fc  vmulaq.xyzw $ACC, $vf14, $Q
    ctx->pc = 0x7c2144u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_set1_ps(ctx->vu0_q)); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c2148: 0x4be05acb  vmaddw.xyzw $vf11, $vf11, $vf0w
    ctx->pc = 0x7c2148u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c214c: 0x4be079fc  vmulaq.xyzw $ACC, $vf15, $Q
    ctx->pc = 0x7c214cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[15], _mm_set1_ps(ctx->vu0_q)); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c2150: 0x4be0630b  vmaddw.xyzw $vf12, $vf12, $vf0w
    ctx->pc = 0x7c2150u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c2154: 0x4be081fc  vmulaq.xyzw $ACC, $vf16, $Q
    ctx->pc = 0x7c2154u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[16], _mm_set1_ps(ctx->vu0_q)); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c2158: 0x4be06b4b  vmaddw.xyzw $vf13, $vf13, $vf0w
    ctx->pc = 0x7c2158u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[13], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c215c: 0x4bcd69ff  .word       0x4BCD69FF                   # vclipw.xyz  $vf13, $vf13w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x7c215cu;
    { __m128 fs = ctx->vu0_vf[13]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x7c2160: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7c2160u;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7c2164: 0xf88b0000  sqc2        $vf11, 0x0($a0)
    ctx->pc = 0x7c2164u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c2168: 0xf88c0010  sqc2        $vf12, 0x10($a0)
    ctx->pc = 0x7c2168u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c216c: 0xf88d0020  sqc2        $vf13, 0x20($a0)
    ctx->pc = 0x7c216cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c2170: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C2170u;
    {
        const bool branch_taken_0x7c2170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2170u;
        // 0x7c2174: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2170) {
            ctx->pc = 0x7C2190u;
            goto label_7c2190;
        }
    }
    ctx->pc = 0x7C2178u;
label_7c2178:
    // 0x7c2178: 0x4bcd69ff  .word       0x4BCD69FF                   # vclipw.xyz  $vf13, $vf13w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x7c2178u;
    { __m128 fs = ctx->vu0_vf[13]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x7c217c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7c217cu;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7c2180: 0xf88b0000  sqc2        $vf11, 0x0($a0)
    ctx->pc = 0x7c2180u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c2184: 0xf88c0010  sqc2        $vf12, 0x10($a0)
    ctx->pc = 0x7c2184u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c2188: 0xf88d0020  sqc2        $vf13, 0x20($a0)
    ctx->pc = 0x7c2188u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c218c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x7c218cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_7c2190:
    // 0x7c2190: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7c2190u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c2194:
    // 0x7c2194: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7c2194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7c2198: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x7c2198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x7c219c: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x7c219cu;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst4);
    // 0x7c21a0: 0x14e0ffb3  bnez        $a3, . + 4 + (-0x4D << 2)
    ctx->pc = 0x7C21A0u;
    {
        const bool branch_taken_0x7c21a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C21A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C21A0u;
        // 0x7c21a4: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c21a0) {
            ctx->pc = 0x7C2070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2070;
        }
    }
    ctx->pc = 0x7C21A8u;
    // 0x7c21a8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7c21a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c21ac:
    // 0x7c21ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7C21ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C21B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C21ACu;
        // 0x7c21b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C21ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C21B4u;
    // 0x7c21b4: 0x0  nop
    ctx->pc = 0x7c21b4u;
    // NOP
}
