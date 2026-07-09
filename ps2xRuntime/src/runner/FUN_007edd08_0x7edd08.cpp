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

// Function: FUN_007edd08
// Address: 0x7edd08 - 0x7edd78
void FUN_007edd08_0x7edd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007edd08_0x7edd08");
#endif

    ctx->pc = 0x7edd08u;

    // 0x7edd08: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x7edd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7edd0c: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x7edd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7edd10: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x7edd10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7edd14: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x7edd14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7edd18: 0x6c4a0000  ldr         $t2, 0x0($v0)
    ctx->pc = 0x7edd18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x7edd1c: 0x684a0007  ldl         $t2, 0x7($v0)
    ctx->pc = 0x7edd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x7edd20: 0x1054025  or          $t0, $t0, $a1
    ctx->pc = 0x7edd20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 5));
    // 0x7edd24: 0x70084688  pextlb      $t0, $zero, $t0
    ctx->pc = 0x7edd24u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x7edd28: 0x70084588  pextlh      $t0, $zero, $t0
    ctx->pc = 0x7edd28u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x7edd2c: 0x70094d88  pextlh      $t1, $zero, $t1
    ctx->pc = 0x7edd2cu;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 9)));
    // 0x7edd30: 0x700a5588  pextlh      $t2, $zero, $t2
    ctx->pc = 0x7edd30u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x7edd34: 0x70094c3c  psllw       $t1, $t1, 16
    ctx->pc = 0x7edd34u;
    SET_GPR_VEC(ctx, 9, _mm_slli_epi32(GPR_VEC(ctx, 9), 16));
    // 0x7edd38: 0x70094a7f  psraw       $t1, $t1, 9
    ctx->pc = 0x7edd38u;
    SET_GPR_VEC(ctx, 9, _mm_srai_epi32(GPR_VEC(ctx, 9), 9));
    // 0x7edd3c: 0x700a543c  psllw       $t2, $t2, 16
    ctx->pc = 0x7edd3cu;
    SET_GPR_VEC(ctx, 10, _mm_slli_epi32(GPR_VEC(ctx, 10), 16));
    // 0x7edd40: 0x700a543f  psraw       $t2, $t2, 16
    ctx->pc = 0x7edd40u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi32(GPR_VEC(ctx, 10), 16));
    // 0x7edd44: 0x48a8e000  qmtc2.ni    $t0, $vf28
    ctx->pc = 0x7edd44u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x7edd48: 0x48a9d800  qmtc2.ni    $t1, $vf27
    ctx->pc = 0x7edd48u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x7edd4c: 0x48aaf000  qmtc2.ni    $t2, $vf30
    ctx->pc = 0x7edd4cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x7edd50: 0x4bfce13c  vitof0.xyzw $vf28, $vf28
    ctx->pc = 0x7edd50u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[28]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x7edd54: 0x4bfbd93f  vitof15.xyzw $vf27, $vf27
    ctx->pc = 0x7edd54u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[27]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(3.05175781e-05f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x7edd58: 0x4bfef13d  vitof4.xyzw $vf30, $vf30
    ctx->pc = 0x7edd58u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[30]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x7edd5c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7edd5cu;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7edd60: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7edd60u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
    // 0x7edd64: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7edd64u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
    // 0x7edd68: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7edd68u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
    // 0x7edd6c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7edd6cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
    // 0x7edd70: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDD78u;
}
