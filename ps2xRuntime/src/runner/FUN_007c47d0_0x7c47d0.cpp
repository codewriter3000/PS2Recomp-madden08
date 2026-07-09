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

// Function: FUN_007c47d0
// Address: 0x7c47d0 - 0x7c4820
void FUN_007c47d0_0x7c47d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c47d0_0x7c47d0");
#endif

    switch (ctx->pc) {
        case 0x7c47ecu: goto label_7c47ec;
        default: break;
    }

    ctx->pc = 0x7c47d0u;

    // 0x7c47d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c47d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c47d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c47d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7c47d8: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x7c47d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x7c47dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7c47dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7c47e0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7c47e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c47e4: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x7C47E4u;
    SET_GPR_U32(ctx, 31, 0x7C47ECu);
    ctx->pc = 0x7C47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C47E4u;
    // 0x7c47e8: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7C47E4u, 0x7C47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C47ECu;
label_7c47ec:
    // 0x7c47ec: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->pc = 0x7c47ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c47f0: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x7c47f0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c47f4: 0x4a0002ff  vnop
    ctx->pc = 0x7c47f4u;
    // NOP operation, no action needed for VU0
    // 0x7c47f8: 0x4a0002ff  vnop
    ctx->pc = 0x7c47f8u;
    // NOP operation, no action needed for VU0
    // 0x7c47fc: 0x4be229be  vmulaz.xyzw $ACC, $vf5, $vf2z
    ctx->pc = 0x7c47fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4800: 0x4be1224e  vmsubz.xyzw $vf9, $vf4, $vf1z
    ctx->pc = 0x7c4800u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c4804: 0x4be221be  vmulaz.xyzw $ACC, $vf4, $vf2z
    ctx->pc = 0x7c4804u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4808: 0x4be1290a  vmaddz.xyzw $vf4, $vf5, $vf1z
    ctx->pc = 0x7c4808u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c480c: 0x4be54b3c  vmove.xyzw  $vf5, $vf9
    ctx->pc = 0x7c480cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[9], _mm_castsi128_ps(mask)); }
    // 0x7c4810: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c4810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c4814: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7c4814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c4818: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4818u;
        // 0x7c481c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4820u;
}
