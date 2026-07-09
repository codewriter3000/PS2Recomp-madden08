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

// Function: sub_007C4DC8
// Address: 0x7c4dc8 - 0x7c4df8
void sub_007C4DC8_0x7c4dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4DC8_0x7c4dc8");
#endif

    ctx->pc = 0x7c4dc8u;

    // 0x7c4dc8: 0x48c40800  ctc2.ni     $a0, $vi1
    ctx->pc = 0x7c4dc8u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 4);
    // 0x7c4dcc: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x7c4dccu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c4dd0: 0xd8a90010  lqc2        $vf9, 0x10($a1)
    ctx->pc = 0x7c4dd0u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7c4dd4: 0xd8aa0020  lqc2        $vf10, 0x20($a1)
    ctx->pc = 0x7c4dd4u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7c4dd8: 0xd8ab0030  lqc2        $vf11, 0x30($a1)
    ctx->pc = 0x7c4dd8u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x7c4ddc: 0x4be1437d  vsqi.xyzw   $vf8, ($vi1++)
    ctx->pc = 0x7c4ddcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[8] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[8] = (ctx->vi[8] + 1) & 0x3FF; }
    // 0x7c4de0: 0x4be14b7d  vsqi.xyzw   $vf9, ($vi1++)
    ctx->pc = 0x7c4de0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[9] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[9] = (ctx->vi[9] + 1) & 0x3FF; }
    // 0x7c4de4: 0x4be1537d  vsqi.xyzw   $vf10, ($vi1++)
    ctx->pc = 0x7c4de4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[10] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[10] = (ctx->vi[10] + 1) & 0x3FF; }
    // 0x7c4de8: 0x4be15b7d  vsqi.xyzw   $vf11, ($vi1++)
    ctx->pc = 0x7c4de8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[11] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[11] = (ctx->vi[11] + 1) & 0x3FF; }
    // 0x7c4dec: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4DF4u;
    // 0x7c4df4: 0x0  nop
    ctx->pc = 0x7c4df4u;
    // NOP
}
