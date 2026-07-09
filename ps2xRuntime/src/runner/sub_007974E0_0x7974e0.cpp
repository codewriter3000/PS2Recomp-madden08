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

// Function: sub_007974E0
// Address: 0x7974e0 - 0x797598
void sub_007974E0_0x7974e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007974E0_0x7974e0");
#endif

    switch (ctx->pc) {
        case 0x797534u: goto label_797534;
        default: break;
    }

    ctx->pc = 0x7974e0u;

    // 0x7974e0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7974e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7974e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7974e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7974e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x7974e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7974ec: 0xe48c0068  swc1        $f12, 0x68($a0)
    ctx->pc = 0x7974ecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x7974f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7974F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7974F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7974F0u;
        // 0x7974f4: 0xaca20080  sw          $v0, 0x80($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7974F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7974F8u;
    // 0x7974f8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7974f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7974fc: 0x8c490864  lw          $t1, 0x864($v0)
    ctx->pc = 0x7974fcu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x950864u));
    // 0x797500: 0x11200023  beqz        $t1, . + 4 + (0x23 << 2)
    ctx->pc = 0x797500u;
    {
        const bool branch_taken_0x797500 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x797504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797500u;
        // 0x797504: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797500) {
            ctx->pc = 0x797590u;
            goto label_797590;
        }
    }
    ctx->pc = 0x797508u;
    // 0x797508: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x797508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79750c: 0x8c43083c  lw          $v1, 0x83C($v0)
    ctx->pc = 0x79750cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95083Cu));
    // 0x797510: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x797510u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x797514: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x797514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797518: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x797518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79751c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x79751cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797520: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x797520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x797524: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x797524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x797528: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x797528u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x79752c: 0x852020  add         $a0, $a0, $a1
    ctx->pc = 0x79752cu;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 5);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
    // 0x797530: 0x4be1093c  vitof0.xyzw $vf1, $vf1
    ctx->pc = 0x797530u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_797534:
    // 0x797534: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x797534u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x797538: 0xd8a30010  lqc2        $vf3, 0x10($a1)
    ctx->pc = 0x797538u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x79753c: 0xd8a40020  lqc2        $vf4, 0x20($a1)
    ctx->pc = 0x79753cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x797540: 0xd8a50030  lqc2        $vf5, 0x30($a1)
    ctx->pc = 0x797540u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x797544: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x797544u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x797548: 0x7ca00000  sq          $zero, 0x0($a1)
    ctx->pc = 0x797548u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 0));
    // 0x79754c: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x79754cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x797550: 0x7ca00010  sq          $zero, 0x10($a1)
    ctx->pc = 0x797550u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 0));
    // 0x797554: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x797554u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x797558: 0x7ca00020  sq          $zero, 0x20($a1)
    ctx->pc = 0x797558u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 0));
    // 0x79755c: 0x4be12958  vmulx.xyzw  $vf5, $vf5, $vf1x
    ctx->pc = 0x79755cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x797560: 0x7ca00030  sq          $zero, 0x30($a1)
    ctx->pc = 0x797560u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 0));
    // 0x797564: 0x20a50040  addi        $a1, $a1, 0x40
    ctx->pc = 0x797564u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 5), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
    // 0x797568: 0x20c60040  addi        $a2, $a2, 0x40
    ctx->pc = 0x797568u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
    // 0x79756c: 0x4be2117c  vftoi0.xyzw $vf2, $vf2
    ctx->pc = 0x79756cu;
    { __m128 src = ctx->vu0_vf[2]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x797570: 0x4be3197c  vftoi0.xyzw $vf3, $vf3
    ctx->pc = 0x797570u;
    { __m128 src = ctx->vu0_vf[3]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x797574: 0x4be4217c  vftoi0.xyzw $vf4, $vf4
    ctx->pc = 0x797574u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x797578: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    ctx->pc = 0x797578u;
    { __m128 src = ctx->vu0_vf[5]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x79757c: 0xf8c2ffc0  sqc2        $vf2, -0x40($a2)
    ctx->pc = 0x79757cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 4294967232), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x797580: 0xf8c3ffd0  sqc2        $vf3, -0x30($a2)
    ctx->pc = 0x797580u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 4294967248), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x797584: 0xf8c4ffe0  sqc2        $vf4, -0x20($a2)
    ctx->pc = 0x797584u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 4294967264), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x797588: 0x1485ffea  bne         $a0, $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x797588u;
    {
        const bool branch_taken_0x797588 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x79758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797588u;
        // 0x79758c: 0xf8c5fff0  sqc2        $vf5, -0x10($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 4294967280), _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797588) {
            ctx->pc = 0x797534u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797534;
        }
    }
    ctx->pc = 0x797590u;
label_797590:
    // 0x797590: 0x3e00008  jr          $ra
    ctx->pc = 0x797590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797598u;
}
