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

// Function: sub_007C48F0
// Address: 0x7c48f0 - 0x7c4938
void sub_007C48F0_0x7c48f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C48F0_0x7c48f0");
#endif

    ctx->pc = 0x7c48f0u;

    // 0x7c48f0: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x7c48f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c48f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c48f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c48f8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7c48f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c48fc: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7c48fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c4900: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7c4900u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c4904: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7c4904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c4908: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7c4908u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7c490c: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x7c490cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c4910: 0x4a0002ff  vnop
    ctx->pc = 0x7c4910u;
    // NOP operation, no action needed for VU0
    // 0x7c4914: 0x4a0002ff  vnop
    ctx->pc = 0x7c4914u;
    // NOP operation, no action needed for VU0
    // 0x7c4918: 0x4a0002ff  vnop
    ctx->pc = 0x7c4918u;
    // NOP operation, no action needed for VU0
    // 0x7c491c: 0x4be321bc  vmulax.xyzw $ACC, $vf4, $vf3x
    ctx->pc = 0x7c491cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4920: 0x4be328bd  vmadday.xyzw $ACC, $vf5, $vf3y
    ctx->pc = 0x7c4920u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4924: 0x4be330be  vmaddaz.xyzw $ACC, $vf6, $vf3z
    ctx->pc = 0x7c4924u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4928: 0x4be039cb  vmaddw.xyzw $vf7, $vf7, $vf0w
    ctx->pc = 0x7c4928u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c492c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C492Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C492Cu;
        // 0x7c4930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C492Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4934u;
    // 0x7c4934: 0x0  nop
    ctx->pc = 0x7c4934u;
    // NOP
}
