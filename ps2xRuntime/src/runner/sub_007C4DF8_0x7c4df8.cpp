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

// Function: sub_007C4DF8
// Address: 0x7c4df8 - 0x7c4e28
void sub_007C4DF8_0x7c4df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4DF8_0x7c4df8");
#endif

    ctx->pc = 0x7c4df8u;

    // 0x7c4df8: 0x48c40800  ctc2.ni     $a0, $vi1
    ctx->pc = 0x7c4df8u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 4);
    // 0x7c4dfc: 0x4be80b7c  vlqi.xyzw   $vf8, ($vi1++)
    ctx->pc = 0x7c4dfcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c4e00: 0x4be90b7c  vlqi.xyzw   $vf9, ($vi1++)
    ctx->pc = 0x7c4e00u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c4e04: 0x4bea0b7c  vlqi.xyzw   $vf10, ($vi1++)
    ctx->pc = 0x7c4e04u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c4e08: 0x4beb0b7c  vlqi.xyzw   $vf11, ($vi1++)
    ctx->pc = 0x7c4e08u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c4e0c: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x7c4e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x7c4e10: 0xf8a90010  sqc2        $vf9, 0x10($a1)
    ctx->pc = 0x7c4e10u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x7c4e14: 0xf8aa0020  sqc2        $vf10, 0x20($a1)
    ctx->pc = 0x7c4e14u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x7c4e18: 0xf8ab0030  sqc2        $vf11, 0x30($a1)
    ctx->pc = 0x7c4e18u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c4e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4E24u;
    // 0x7c4e24: 0x0  nop
    ctx->pc = 0x7c4e24u;
    // NOP
}
