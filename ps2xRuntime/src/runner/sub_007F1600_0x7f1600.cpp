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

// Function: sub_007F1600
// Address: 0x7f1600 - 0x7f1648
void sub_007F1600_0x7f1600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F1600_0x7f1600");
#endif

    ctx->pc = 0x7f1600u;

    // 0x7f1600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f1600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f1604: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x7f1604u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f1608: 0xd8a90000  lqc2        $vf9, 0x0($a1)
    ctx->pc = 0x7f1608u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f160c: 0xd8ca0000  lqc2        $vf10, 0x0($a2)
    ctx->pc = 0x7f160cu;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7f1610: 0x4be8413d  vitof4.xyzw $vf8, $vf8
    ctx->pc = 0x7f1610u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[8]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x7f1614: 0x4be9493d  vitof4.xyzw $vf9, $vf9
    ctx->pc = 0x7f1614u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[9]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x7f1618: 0x4bea513d  vitof4.xyzw $vf10, $vf10
    ctx->pc = 0x7f1618u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[10]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x7f161c: 0x4be002d8  vmulx.xyzw  $vf11, $vf0, $vf0x
    ctx->pc = 0x7f161cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x7f1620: 0x4be00318  vmulx.xyzw  $vf12, $vf0, $vf0x
    ctx->pc = 0x7f1620u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x7f1624: 0x4b884aec  vsub.xy     $vf11, $vf9, $vf8
    ctx->pc = 0x7f1624u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[9], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x7f1628: 0x4b88532c  vsub.xy     $vf12, $vf10, $vf8
    ctx->pc = 0x7f1628u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[10], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[12] = PS2_VBLEND(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x7f162c: 0x4bcc5afe  vopmula.xyz $ACC, $vf11, $vf12
    ctx->pc = 0x7f162cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], ctx->vu0_vf[12]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x7f1630: 0x4bcb636e  vopmsub.xyz $vf13, $vf12, $vf11
    ctx->pc = 0x7f1630u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], ctx->vu0_vf[11]); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7f1634: 0xfbad0000  sqc2        $vf13, 0x0($sp)
    ctx->pc = 0x7f1634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7f1638: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x7f1638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f163c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F163Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F1640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F163Cu;
        // 0x7f1640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F163Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F1644u;
    // 0x7f1644: 0x0  nop
    ctx->pc = 0x7f1644u;
    // NOP
}
