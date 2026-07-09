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

// Function: FUN_007c4730
// Address: 0x7c4730 - 0x7c4780
void FUN_007c4730_0x7c4730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4730_0x7c4730");
#endif

    switch (ctx->pc) {
        case 0x7c474cu: goto label_7c474c;
        default: break;
    }

    ctx->pc = 0x7c4730u;

    // 0x7c4730: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c4730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c4734: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c4734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7c4738: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7c4738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c473c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7c473cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c4740: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7c4740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7c4744: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x7C4744u;
    SET_GPR_U32(ctx, 31, 0x7C474Cu);
    ctx->pc = 0x7C4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4744u;
    // 0x7c4748: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7C4744u, 0x7C474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C474Cu;
label_7c474c:
    // 0x7c474c: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->pc = 0x7c474cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c4750: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x7c4750u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c4754: 0x4a0002ff  vnop
    ctx->pc = 0x7c4754u;
    // NOP operation, no action needed for VU0
    // 0x7c4758: 0x4a0002ff  vnop
    ctx->pc = 0x7c4758u;
    // NOP operation, no action needed for VU0
    // 0x7c475c: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x7c475cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4760: 0x4be12a4c  vmsubx.xyzw $vf9, $vf5, $vf1x
    ctx->pc = 0x7c4760u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c4764: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x7c4764u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4768: 0x4be13148  vmaddx.xyzw $vf5, $vf6, $vf1x
    ctx->pc = 0x7c4768u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c476c: 0x4be64b3c  vmove.xyzw  $vf6, $vf9
    ctx->pc = 0x7c476cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], ctx->vu0_vf[9], _mm_castsi128_ps(mask)); }
    // 0x7c4770: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c4770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c4774: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7c4774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c4778: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4778u;
        // 0x7c477c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4780u;
}
