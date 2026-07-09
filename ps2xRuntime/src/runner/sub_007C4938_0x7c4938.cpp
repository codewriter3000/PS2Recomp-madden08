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

// Function: sub_007C4938
// Address: 0x7c4938 - 0x7c4968
void sub_007C4938_0x7c4938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4938_0x7c4938");
#endif

    ctx->pc = 0x7c4938u;

    // 0x7c4938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c4938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c493c: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x7c493cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c4940: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x7c4940u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c4944: 0x4a0002ff  vnop
    ctx->pc = 0x7c4944u;
    // NOP operation, no action needed for VU0
    // 0x7c4948: 0x4a0002ff  vnop
    ctx->pc = 0x7c4948u;
    // NOP operation, no action needed for VU0
    // 0x7c494c: 0x4a0002ff  vnop
    ctx->pc = 0x7c494cu;
    // NOP operation, no action needed for VU0
    // 0x7c4950: 0x4bc32118  vmulx.xyz   $vf4, $vf4, $vf3x
    ctx->pc = 0x7c4950u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x7c4954: 0x4bc32958  vmulx.xyz   $vf5, $vf5, $vf3x
    ctx->pc = 0x7c4954u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x7c4958: 0x4bc33198  vmulx.xyz   $vf6, $vf6, $vf3x
    ctx->pc = 0x7c4958u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x7c495c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C495Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C495Cu;
        // 0x7c4960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C495Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4964u;
    // 0x7c4964: 0x0  nop
    ctx->pc = 0x7c4964u;
    // NOP
}
