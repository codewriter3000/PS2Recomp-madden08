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

// Function: FUN_00811c50
// Address: 0x811c50 - 0x811c88
void FUN_00811c50_0x811c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00811c50_0x811c50");
#endif

    ctx->pc = 0x811c50u;

    // 0x811c50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x811c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x811c54: 0x2442d740  addiu       $v0, $v0, -0x28C0
    ctx->pc = 0x811c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956864));
    // 0x811c58: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x811c58u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x88D740u));
    // 0x811c5c: 0xd8490010  lqc2        $vf9, 0x10($v0)
    ctx->pc = 0x811c5cu;
    ctx->vu0_vf[9] = _mm_castsi128_ps(FAST_READ128(0x88D750u));
    // 0x811c60: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x811c60u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x811c64: 0xd8820010  lqc2        $vf2, 0x10($a0)
    ctx->pc = 0x811c64u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x811c68: 0x4b88086b  vmax.xy     $vf1, $vf1, $vf8
    ctx->pc = 0x811c68u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[1], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x811c6c: 0x4b8810ab  vmax.xy     $vf2, $vf2, $vf8
    ctx->pc = 0x811c6cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[2], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x811c70: 0x4b89086f  vmini.xy    $vf1, $vf1, $vf9
    ctx->pc = 0x811c70u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x811c74: 0x4b8910af  vmini.xy    $vf2, $vf2, $vf9
    ctx->pc = 0x811c74u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[2], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x811c78: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x811c78u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x811c7c: 0xf8820010  sqc2        $vf2, 0x10($a0)
    ctx->pc = 0x811c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x811c80: 0x3e00008  jr          $ra
    ctx->pc = 0x811C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811C88u;
}
