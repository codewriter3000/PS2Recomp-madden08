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

// Function: FUN_007c4780
// Address: 0x7c4780 - 0x7c47d0
void FUN_007c4780_0x7c4780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4780_0x7c4780");
#endif

    switch (ctx->pc) {
        case 0x7c479cu: goto label_7c479c;
        default: break;
    }

    ctx->pc = 0x7c4780u;

    // 0x7c4780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c4780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c4784: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c4784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7c4788: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x7c4788u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7c478c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7c478cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7c4790: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7c4790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c4794: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x7C4794u;
    SET_GPR_U32(ctx, 31, 0x7C479Cu);
    ctx->pc = 0x7C4798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4794u;
    // 0x7c4798: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7C4794u, 0x7C479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C479Cu;
label_7c479c:
    // 0x7c479c: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->pc = 0x7c479cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c47a0: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x7c47a0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c47a4: 0x4a0002ff  vnop
    ctx->pc = 0x7c47a4u;
    // NOP operation, no action needed for VU0
    // 0x7c47a8: 0x4a0002ff  vnop
    ctx->pc = 0x7c47a8u;
    // NOP operation, no action needed for VU0
    // 0x7c47ac: 0x4be221bd  vmulay.xyzw $ACC, $vf4, $vf2y
    ctx->pc = 0x7c47acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c47b0: 0x4be1320d  vmsuby.xyzw $vf8, $vf6, $vf1y
    ctx->pc = 0x7c47b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c47b4: 0x4be231bd  vmulay.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x7c47b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c47b8: 0x4be12189  vmaddy.xyzw $vf6, $vf4, $vf1y
    ctx->pc = 0x7c47b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c47bc: 0x4be4433c  vmove.xyzw  $vf4, $vf8
    ctx->pc = 0x7c47bcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[8], _mm_castsi128_ps(mask)); }
    // 0x7c47c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c47c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c47c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7c47c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c47c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C47C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C47C8u;
        // 0x7c47cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C47C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C47D0u;
}
