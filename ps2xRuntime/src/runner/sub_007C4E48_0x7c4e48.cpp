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

// Function: sub_007C4E48
// Address: 0x7c4e48 - 0x7c4e68
void sub_007C4E48_0x7c4e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4E48_0x7c4e48");
#endif

    ctx->pc = 0x7c4e48u;

    // 0x7c4e48: 0x48c40800  ctc2.ni     $a0, $vi1
    ctx->pc = 0x7c4e48u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 4);
    // 0x7c4e4c: 0x4be1237d  vsqi.xyzw   $vf4, ($vi1++)
    ctx->pc = 0x7c4e4cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[4] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[4] = (ctx->vi[4] + 1) & 0x3FF; }
    // 0x7c4e50: 0x4be12b7d  vsqi.xyzw   $vf5, ($vi1++)
    ctx->pc = 0x7c4e50u;
    { uint32_t addr = ((uint32_t)(ctx->vi[5] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[5] = (ctx->vi[5] + 1) & 0x3FF; }
    // 0x7c4e54: 0x4be1337d  vsqi.xyzw   $vf6, ($vi1++)
    ctx->pc = 0x7c4e54u;
    { uint32_t addr = ((uint32_t)(ctx->vi[6] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[6] = (ctx->vi[6] + 1) & 0x3FF; }
    // 0x7c4e58: 0x4be13b7d  vsqi.xyzw   $vf7, ($vi1++)
    ctx->pc = 0x7c4e58u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c4e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4E64u;
    // 0x7c4e64: 0x0  nop
    ctx->pc = 0x7c4e64u;
    // NOP
}
