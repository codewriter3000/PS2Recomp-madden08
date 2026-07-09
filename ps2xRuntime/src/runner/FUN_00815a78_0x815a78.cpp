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

// Function: FUN_00815a78
// Address: 0x815a78 - 0x815c68
void FUN_00815a78_0x815a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00815a78_0x815a78");
#endif

    ctx->pc = 0x815a78u;

    // 0x815a78: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x815a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x815a7c: 0x2442d790  addiu       $v0, $v0, -0x2870
    ctx->pc = 0x815a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956944));
    // 0x815a80: 0xd8510000  lqc2        $vf17, 0x0($v0)
    ctx->pc = 0x815a80u;
    ctx->vu0_vf[17] = _mm_castsi128_ps(FAST_READ128(0x88D790u));
    // 0x815a84: 0xd8500010  lqc2        $vf16, 0x10($v0)
    ctx->pc = 0x815a84u;
    ctx->vu0_vf[16] = _mm_castsi128_ps(FAST_READ128(0x88D7A0u));
    // 0x815a88: 0x4980000  mtsab       $a0, 0x0
    ctx->pc = 0x815a88u;
    ctx->sa = ((GPR_U32(ctx, 4) ^ (uint32_t)0) & 0xF) << 3;
    // 0x815a8c: 0x78880000  lq          $t0, 0x0($a0)
    ctx->pc = 0x815a8cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x815a90: 0x78890010  lq          $t1, 0x10($a0)
    ctx->pc = 0x815a90u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x815a94: 0x788a0020  lq          $t2, 0x20($a0)
    ctx->pc = 0x815a94u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x815a98: 0x712846e8  qfsrv       $t0, $t1, $t0
    ctx->pc = 0x815a98u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x815a9c: 0x71494ee8  qfsrv       $t1, $t2, $t1
    ctx->pc = 0x815a9cu;
    SET_GPR_VEC(ctx, 9, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x815aa0: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x815aa0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x815aa4: 0x48a91000  qmtc2.ni    $t1, $vf2
    ctx->pc = 0x815aa4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x815aa8: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x815aa8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815aac: 0x4be130be  vmaddaz.xyzw $ACC, $vf6, $vf1z
    ctx->pc = 0x815aacu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815ab0: 0x4be128bd  vmadday.xyzw $ACC, $vf5, $vf1y
    ctx->pc = 0x815ab0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815ab4: 0x4be12208  vmaddx.xyzw $vf8, $vf4, $vf1x
    ctx->pc = 0x815ab4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815ab8: 0x4be22248  vmaddx.xyzw $vf9, $vf4, $vf2x
    ctx->pc = 0x815ab8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815abc: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x815abcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815ac0: 0x4be130be  vmaddaz.xyzw $ACC, $vf6, $vf1z
    ctx->pc = 0x815ac0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815ac4: 0x4be228bd  vmadday.xyzw $ACC, $vf5, $vf2y
    ctx->pc = 0x815ac4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815ac8: 0x4bc841ff  .word       0x4BC841FF                   # vclipw.xyz  $vf8, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815ac8u;
    { __m128 fs = ctx->vu0_vf[8]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815acc: 0x4bc949ff  .word       0x4BC949FF                   # vclipw.xyz  $vf9, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815accu;
    { __m128 fs = ctx->vu0_vf[9]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815ad0: 0x4be12288  vmaddx.xyzw $vf10, $vf4, $vf1x
    ctx->pc = 0x815ad0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815ad4: 0x4be222c8  vmaddx.xyzw $vf11, $vf4, $vf2x
    ctx->pc = 0x815ad4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815ad8: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x815ad8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815adc: 0x4be230be  vmaddaz.xyzw $ACC, $vf6, $vf2z
    ctx->pc = 0x815adcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815ae0: 0x4be128bd  vmadday.xyzw $ACC, $vf5, $vf1y
    ctx->pc = 0x815ae0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815ae4: 0x48489000  cfc2.ni     $t0, $vi18
    ctx->pc = 0x815ae4u;
    SET_GPR_U32(ctx, 8, ctx->vu0_fbrst4);
    // 0x815ae8: 0x4bca51ff  .word       0x4BCA51FF                   # vclipw.xyz  $vf10, $vf10w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815ae8u;
    { __m128 fs = ctx->vu0_vf[10]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815aec: 0x4bcb59ff  .word       0x4BCB59FF                   # vclipw.xyz  $vf11, $vf11w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815aecu;
    { __m128 fs = ctx->vu0_vf[11]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815af0: 0x4be12308  vmaddx.xyzw $vf12, $vf4, $vf1x
    ctx->pc = 0x815af0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815af4: 0x4be22348  vmaddx.xyzw $vf13, $vf4, $vf2x
    ctx->pc = 0x815af4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815af8: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x815af8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815afc: 0x4be230be  vmaddaz.xyzw $ACC, $vf6, $vf2z
    ctx->pc = 0x815afcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815b00: 0x4be228bd  vmadday.xyzw $ACC, $vf5, $vf2y
    ctx->pc = 0x815b00u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x815b04: 0x48499000  cfc2.ni     $t1, $vi18
    ctx->pc = 0x815b04u;
    SET_GPR_U32(ctx, 9, ctx->vu0_fbrst4);
    // 0x815b08: 0x4bcc61ff  .word       0x4BCC61FF                   # vclipw.xyz  $vf12, $vf12w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815b08u;
    { __m128 fs = ctx->vu0_vf[12]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815b0c: 0x4bcd69ff  .word       0x4BCD69FF                   # vclipw.xyz  $vf13, $vf13w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815b0cu;
    { __m128 fs = ctx->vu0_vf[13]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815b10: 0x4be12388  vmaddx.xyzw $vf14, $vf4, $vf1x
    ctx->pc = 0x815b10u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815b14: 0x4be223c8  vmaddx.xyzw $vf15, $vf4, $vf2x
    ctx->pc = 0x815b14u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x815b18: 0x4a0002ff  vnop
    ctx->pc = 0x815b18u;
    // NOP operation, no action needed for VU0
    // 0x815b1c: 0x4a0002ff  vnop
    ctx->pc = 0x815b1cu;
    // NOP operation, no action needed for VU0
    // 0x815b20: 0x484a9001  cfc2.i      $t2, $vi18
    ctx->pc = 0x815b20u;
    SET_GPR_U32(ctx, 10, ctx->vu0_fbrst4);
    // 0x815b24: 0x4bce71ff  .word       0x4BCE71FF                   # vclipw.xyz  $vf14, $vf14w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815b24u;
    { __m128 fs = ctx->vu0_vf[14]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815b28: 0x4bcf79ff  .word       0x4BCF79FF                   # vclipw.xyz  $vf15, $vf15w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815b28u;
    { __m128 fs = ctx->vu0_vf[15]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815b2c: 0x4a0002ff  vnop
    ctx->pc = 0x815b2cu;
    // NOP operation, no action needed for VU0
    // 0x815b30: 0x4a0002ff  vnop
    ctx->pc = 0x815b30u;
    // NOP operation, no action needed for VU0
    // 0x815b34: 0x4a0002ff  vnop
    ctx->pc = 0x815b34u;
    // NOP operation, no action needed for VU0
    // 0x815b38: 0x4a0002ff  vnop
    ctx->pc = 0x815b38u;
    // NOP operation, no action needed for VU0
    // 0x815b3c: 0x484b9001  cfc2.i      $t3, $vi18
    ctx->pc = 0x815b3cu;
    SET_GPR_U32(ctx, 11, ctx->vu0_fbrst4);
    // 0x815b40: 0x4a0002ff  vnop
    ctx->pc = 0x815b40u;
    // NOP operation, no action needed for VU0
    // 0x815b44: 0x1096024  and         $t4, $t0, $t1
    ctx->pc = 0x815b44u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x815b48: 0x1096825  or          $t5, $t0, $t1
    ctx->pc = 0x815b48u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x815b4c: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x815b4cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x815b50: 0x1aa6825  or          $t5, $t5, $t2
    ctx->pc = 0x815b50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x815b54: 0x18b6024  and         $t4, $t4, $t3
    ctx->pc = 0x815b54u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x815b58: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x815b58u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x815b5c: 0xc4182  srl         $t0, $t4, 6
    ctx->pc = 0x815b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 12), 6));
    // 0x815b60: 0xd4982  srl         $t1, $t5, 6
    ctx->pc = 0x815b60u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 13), 6));
    // 0x815b64: 0x10c3024  and         $a2, $t0, $t4
    ctx->pc = 0x815b64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 12));
    // 0x815b68: 0x12d1825  or          $v1, $t1, $t5
    ctx->pc = 0x815b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | GPR_U64(ctx, 13));
    // 0x815b6c: 0x30c6003f  andi        $a2, $a2, 0x3F
    ctx->pc = 0x815b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x815b70: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x815b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x815b74: 0x4be803bc  vdiv        $Q, $vf0w, $vf8w
    ctx->pc = 0x815b74u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815b78: 0x4a0003bf  vwaitq
    ctx->pc = 0x815b78u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815b7c: 0x4be040dc  vmulq.xyzw  $vf3, $vf8, $Q
    ctx->pc = 0x815b7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815b80: 0x4be903bc  vdiv        $Q, $vf0w, $vf9w
    ctx->pc = 0x815b80u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815b84: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815b84u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815b88: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815b88u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815b8c: 0x4a0003bf  vwaitq
    ctx->pc = 0x815b8cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815b90: 0x4be048dc  vmulq.xyzw  $vf3, $vf9, $Q
    ctx->pc = 0x815b90u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[9], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815b94: 0x4bea03bc  vdiv        $Q, $vf0w, $vf10w
    ctx->pc = 0x815b94u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815b98: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815b98u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815b9c: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815b9cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815ba0: 0x4a0003bf  vwaitq
    ctx->pc = 0x815ba0u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815ba4: 0x4be050dc  vmulq.xyzw  $vf3, $vf10, $Q
    ctx->pc = 0x815ba4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815ba8: 0x4beb03bc  vdiv        $Q, $vf0w, $vf11w
    ctx->pc = 0x815ba8u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815bac: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815bacu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815bb0: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815bb0u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815bb4: 0x4a0003bf  vwaitq
    ctx->pc = 0x815bb4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815bb8: 0x4be058dc  vmulq.xyzw  $vf3, $vf11, $Q
    ctx->pc = 0x815bb8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815bbc: 0x4bec03bc  vdiv        $Q, $vf0w, $vf12w
    ctx->pc = 0x815bbcu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815bc0: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815bc0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815bc4: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815bc4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815bc8: 0x4a0003bf  vwaitq
    ctx->pc = 0x815bc8u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815bcc: 0x4be060dc  vmulq.xyzw  $vf3, $vf12, $Q
    ctx->pc = 0x815bccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[12], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815bd0: 0x4bed03bc  vdiv        $Q, $vf0w, $vf13w
    ctx->pc = 0x815bd0u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815bd4: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815bd4u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815bd8: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815bd8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815bdc: 0x4a0003bf  vwaitq
    ctx->pc = 0x815bdcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815be0: 0x4be068dc  vmulq.xyzw  $vf3, $vf13, $Q
    ctx->pc = 0x815be0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[13], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815be4: 0x4bee03bc  vdiv        $Q, $vf0w, $vf14w
    ctx->pc = 0x815be4u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815be8: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815be8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815bec: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815becu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815bf0: 0x4a0003bf  vwaitq
    ctx->pc = 0x815bf0u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815bf4: 0x4be070dc  vmulq.xyzw  $vf3, $vf14, $Q
    ctx->pc = 0x815bf4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815bf8: 0x4bef03bc  vdiv        $Q, $vf0w, $vf15w
    ctx->pc = 0x815bf8u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x815bfc: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815bfcu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815c00: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815c00u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815c04: 0x4a0003bf  vwaitq
    ctx->pc = 0x815c04u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x815c08: 0x4be078dc  vmulq.xyzw  $vf3, $vf15, $Q
    ctx->pc = 0x815c08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[15], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x815c0c: 0x4bc3842f  vmini.xyz   $vf16, $vf16, $vf3
    ctx->pc = 0x815c0cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[16], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x815c10: 0x4bc38c6b  vmax.xyz    $vf17, $vf17, $vf3
    ctx->pc = 0x815c10u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[17], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x815c14: 0x4bd081ff  .word       0x4BD081FF                   # vclipw.xyz  $vf16, $vf16w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815c14u;
    { __m128 fs = ctx->vu0_vf[16]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[16], ctx->vu0_vf[16], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815c18: 0x4bd189ff  .word       0x4BD189FF                   # vclipw.xyz  $vf17, $vf17w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x815c18u;
    { __m128 fs = ctx->vu0_vf[17]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[17], ctx->vu0_vf[17], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x815c1c: 0x4a0002ff  vnop
    ctx->pc = 0x815c1cu;
    // NOP operation, no action needed for VU0
    // 0x815c20: 0x4a0002ff  vnop
    ctx->pc = 0x815c20u;
    // NOP operation, no action needed for VU0
    // 0x815c24: 0x4a0002ff  vnop
    ctx->pc = 0x815c24u;
    // NOP operation, no action needed for VU0
    // 0x815c28: 0x4a0002ff  vnop
    ctx->pc = 0x815c28u;
    // NOP operation, no action needed for VU0
    // 0x815c2c: 0x4a0002ff  vnop
    ctx->pc = 0x815c2cu;
    // NOP operation, no action needed for VU0
    // 0x815c30: 0x4a0002ff  vnop
    ctx->pc = 0x815c30u;
    // NOP operation, no action needed for VU0
    // 0x815c34: 0x48449001  cfc2.i      $a0, $vi18
    ctx->pc = 0x815c34u;
    SET_GPR_U32(ctx, 4, ctx->vu0_fbrst4);
    // 0x815c38: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x815C38u;
    {
        const bool branch_taken_0x815c38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x815c38) {
            ctx->pc = 0x815C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x815C38u;
            // 0x815c3c: 0x41182  srl         $v0, $a0, 6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x815C4Cu;
            goto label_815c4c;
        }
    }
    ctx->pc = 0x815C40u;
    // 0x815c40: 0xf8b00000  sqc2        $vf16, 0x0($a1)
    ctx->pc = 0x815c40u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[16]));
    // 0x815c44: 0xf8b10010  sqc2        $vf17, 0x10($a1)
    ctx->pc = 0x815c44u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[17]));
    // 0x815c48: 0x41182  srl         $v0, $a0, 6
    ctx->pc = 0x815c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
label_815c4c:
    // 0x815c4c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x815c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x815c50: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x815c50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x815c54: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x815c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x815c58: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x815c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x815c5c: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x815c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x815c60: 0x3e00008  jr          $ra
    ctx->pc = 0x815C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815C60u;
        // 0x815c64: 0x621025  or          $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815C68u;
}
