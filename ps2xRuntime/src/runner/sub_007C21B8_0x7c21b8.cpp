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

// Function: sub_007C21B8
// Address: 0x7c21b8 - 0x7c2230
void sub_007C21B8_0x7c21b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C21B8_0x7c21b8");
#endif

    switch (ctx->pc) {
        case 0x7c21c8u: goto label_7c21c8;
        default: break;
    }

    ctx->pc = 0x7c21b8u;

    // 0x7c21b8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c21b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c21bc: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x7C21BCu;
    {
        const bool branch_taken_0x7c21bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C21BCu;
        // 0x7c21c0: 0x3403c000  ori         $v1, $zero, 0xC000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c21bc) {
            ctx->pc = 0x7C2224u;
            goto label_7c2224;
        }
    }
    ctx->pc = 0x7C21C4u;
    // 0x7c21c4: 0x0  nop
    ctx->pc = 0x7c21c4u;
    // NOP
label_7c21c8:
    // 0x7c21c8: 0xd8ab0020  lqc2        $vf11, 0x20($a1)
    ctx->pc = 0x7c21c8u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7c21cc: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x7c21ccu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c21d0: 0xd8a90010  lqc2        $vf9, 0x10($a1)
    ctx->pc = 0x7c21d0u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7c21d4: 0x4beb03bc  vdiv        $Q, $vf0w, $vf11w
    ctx->pc = 0x7c21d4u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x7c21d8: 0x4bff4a57  vminiw.xyzw $vf9, $vf9, $vf31w
    ctx->pc = 0x7c21d8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x7c21dc: 0x4a0003bf  vwaitq
    ctx->pc = 0x7c21dcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x7c21e0: 0x4be05adc  vmulq.xyzw  $vf11, $vf11, $Q
    ctx->pc = 0x7c21e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x7c21e4: 0x4be0421c  vmulq.xyzw  $vf8, $vf8, $Q
    ctx->pc = 0x7c21e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x7c21e8: 0x4bc0d1bf  vmulaw.xyz  $ACC, $vf26, $vf0w
    ctx->pc = 0x7c21e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x7c21ec: 0x4bcbcae9  vmadd.xyz   $vf11, $vf25, $vf11
    ctx->pc = 0x7c21ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], ctx->vu0_vf[11]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c21f0: 0x4be9497c  vftoi0.xyzw $vf9, $vf9
    ctx->pc = 0x7c21f0u;
    { __m128 src = ctx->vu0_vf[9]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x7c21f4: 0x4bcb597d  vftoi4.xyz  $vf11, $vf11
    ctx->pc = 0x7c21f4u;
    { __m128 src = ctx->vu0_vf[11]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x7c21f8: 0xf8480000  sqc2        $vf8, 0x0($v0)
    ctx->pc = 0x7c21f8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x7c21fc: 0xf8490010  sqc2        $vf9, 0x10($v0)
    ctx->pc = 0x7c21fcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x7c2200: 0xf84b0020  sqc2        $vf11, 0x20($v0)
    ctx->pc = 0x7c2200u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c2204: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x7c2204u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x7c2208: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x7c2208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x7c220c: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x7c220cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x7c2210: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c2210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7c2214: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x7c2214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7c2218: 0x4a021072  viaddi      $vi2, $vi2, 0x1
    ctx->pc = 0x7c2218u;
    ctx->vi[2] = ctx->vi[2] + 1;
    // 0x7c221c: 0x14c0ffea  bnez        $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7C221Cu;
    {
        const bool branch_taken_0x7c221c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c221c) {
            ctx->pc = 0x7C21C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c21c8;
        }
    }
    ctx->pc = 0x7C2224u;
label_7c2224:
    // 0x7c2224: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C222Cu;
    // 0x7c222c: 0x0  nop
    ctx->pc = 0x7c222cu;
    // NOP
}
