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

// Function: sub_007C4820
// Address: 0x7c4820 - 0x7c48a0
void sub_007C4820_0x7c4820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4820_0x7c4820");
#endif

    switch (ctx->pc) {
        case 0x7c4850u: goto label_7c4850;
        default: break;
    }

    ctx->pc = 0x7c4820u;

    // 0x7c4820: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c4820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c4824: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7c4824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7c4828: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x7c4828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x7c482c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7c482cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c4830: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x7c4830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x7c4834: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c4834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4838: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x7c4838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x7c483c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7c483cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4840: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7c4840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7c4844: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7c4844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7c4848: 0xc1f0e58  jal         func_7C3960
    ctx->pc = 0x7C4848u;
    SET_GPR_U32(ctx, 31, 0x7C4850u);
    ctx->pc = 0x7C484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4848u;
    // 0x7c484c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3960u, 0x7C4848u, 0x7C4850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4850u;
label_7c4850:
    // 0x7c4850: 0x4beb3b3c  vmove.xyzw  $vf11, $vf7
    ctx->pc = 0x7c4850u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], ctx->vu0_vf[7], _mm_castsi128_ps(mask)); }
    // 0x7c4854: 0x4be221be  vmulaz.xyzw $ACC, $vf4, $vf2z
    ctx->pc = 0x7c4854u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4858: 0x4be12a0a  vmaddz.xyzw $vf8, $vf5, $vf1z
    ctx->pc = 0x7c4858u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c485c: 0x4be229be  vmulaz.xyzw $ACC, $vf5, $vf2z
    ctx->pc = 0x7c485cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4860: 0x4be1230e  vmsubz.xyzw $vf12, $vf4, $vf1z
    ctx->pc = 0x7c4860u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c4864: 0x4be231bd  vmulay.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x7c4864u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4868: 0x4be14289  vmaddy.xyzw $vf10, $vf8, $vf1y
    ctx->pc = 0x7c4868u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c486c: 0x4be241bd  vmulay.xyzw $ACC, $vf8, $vf2y
    ctx->pc = 0x7c486cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4870: 0x4be1310d  vmsuby.xyzw $vf4, $vf6, $vf1y
    ctx->pc = 0x7c4870u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c4874: 0x4be261bc  vmulax.xyzw $ACC, $vf12, $vf2x
    ctx->pc = 0x7c4874u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4878: 0x4be15148  vmaddx.xyzw $vf5, $vf10, $vf1x
    ctx->pc = 0x7c4878u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c487c: 0x4be251bc  vmulax.xyzw $ACC, $vf10, $vf2x
    ctx->pc = 0x7c487cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4880: 0x4be1618c  vmsubx.xyzw $vf6, $vf12, $vf1x
    ctx->pc = 0x7c4880u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c4884: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7c4884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c4888: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7c4888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c488c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C488Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C488Cu;
        // 0x7c4890: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C488Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4894u;
    // 0x7c4894: 0x0  nop
    ctx->pc = 0x7c4894u;
    // NOP
    // 0x7c4898: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7c4898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7c489c: 0x0  nop
    ctx->pc = 0x7c489cu;
    // NOP
}
