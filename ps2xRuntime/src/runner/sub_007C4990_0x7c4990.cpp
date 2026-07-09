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

// Function: sub_007C4990
// Address: 0x7c4990 - 0x7c49c8
void sub_007C4990_0x7c4990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4990_0x7c4990");
#endif

    ctx->pc = 0x7c4990u;

    // 0x7c4990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c4990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c4994: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x7c4994u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c4998: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x7c4998u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c499c: 0xe7ae0008  swc1        $f14, 0x8($sp)
    ctx->pc = 0x7c499cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7c49a0: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x7c49a0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c49a4: 0x0  nop
    ctx->pc = 0x7c49a4u;
    // NOP
    // 0x7c49a8: 0x0  nop
    ctx->pc = 0x7c49a8u;
    // NOP
    // 0x7c49ac: 0x0  nop
    ctx->pc = 0x7c49acu;
    // NOP
    // 0x7c49b0: 0x4bc32118  vmulx.xyz   $vf4, $vf4, $vf3x
    ctx->pc = 0x7c49b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x7c49b4: 0x4bc32959  vmuly.xyz   $vf5, $vf5, $vf3y
    ctx->pc = 0x7c49b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x7c49b8: 0x4bc3319a  vmulz.xyz   $vf6, $vf6, $vf3z
    ctx->pc = 0x7c49b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x7c49bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C49BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C49BCu;
        // 0x7c49c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C49BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C49C4u;
    // 0x7c49c4: 0x0  nop
    ctx->pc = 0x7c49c4u;
    // NOP
}
