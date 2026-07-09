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

// Function: FUN_007edca0
// Address: 0x7edca0 - 0x7edd08
void FUN_007edca0_0x7edca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007edca0_0x7edca0");
#endif

    ctx->pc = 0x7edca0u;

    // 0x7edca0: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x7edca0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7edca4: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x7edca4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7edca8: 0x6c8a0000  ldr         $t2, 0x0($a0)
    ctx->pc = 0x7edca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x7edcac: 0x688a0007  ldl         $t2, 0x7($a0)
    ctx->pc = 0x7edcacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x7edcb0: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x7edcb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x7edcb4: 0x70084688  pextlb      $t0, $zero, $t0
    ctx->pc = 0x7edcb4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x7edcb8: 0x70084588  pextlh      $t0, $zero, $t0
    ctx->pc = 0x7edcb8u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x7edcbc: 0x70094d88  pextlh      $t1, $zero, $t1
    ctx->pc = 0x7edcbcu;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 9)));
    // 0x7edcc0: 0x700a5588  pextlh      $t2, $zero, $t2
    ctx->pc = 0x7edcc0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x7edcc4: 0x70094c3c  psllw       $t1, $t1, 16
    ctx->pc = 0x7edcc4u;
    SET_GPR_VEC(ctx, 9, _mm_slli_epi32(GPR_VEC(ctx, 9), 16));
    // 0x7edcc8: 0x70094a7f  psraw       $t1, $t1, 9
    ctx->pc = 0x7edcc8u;
    SET_GPR_VEC(ctx, 9, _mm_srai_epi32(GPR_VEC(ctx, 9), 9));
    // 0x7edccc: 0x700a543c  psllw       $t2, $t2, 16
    ctx->pc = 0x7edcccu;
    SET_GPR_VEC(ctx, 10, _mm_slli_epi32(GPR_VEC(ctx, 10), 16));
    // 0x7edcd0: 0x700a543f  psraw       $t2, $t2, 16
    ctx->pc = 0x7edcd0u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi32(GPR_VEC(ctx, 10), 16));
    // 0x7edcd4: 0x48a8e000  qmtc2.ni    $t0, $vf28
    ctx->pc = 0x7edcd4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x7edcd8: 0x48a9d800  qmtc2.ni    $t1, $vf27
    ctx->pc = 0x7edcd8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x7edcdc: 0x48aaf000  qmtc2.ni    $t2, $vf30
    ctx->pc = 0x7edcdcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x7edce0: 0x4bfce13c  vitof0.xyzw $vf28, $vf28
    ctx->pc = 0x7edce0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[28]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x7edce4: 0x4bfbd93f  vitof15.xyzw $vf27, $vf27
    ctx->pc = 0x7edce4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[27]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(3.05175781e-05f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x7edce8: 0x4bfef13d  vitof4.xyzw $vf30, $vf30
    ctx->pc = 0x7edce8u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[30]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x7edcec: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7edcecu;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7edcf0: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7edcf0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
    // 0x7edcf4: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7edcf4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
    // 0x7edcf8: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7edcf8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
    // 0x7edcfc: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7edcfcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
    // 0x7edd00: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDD08u;
}
