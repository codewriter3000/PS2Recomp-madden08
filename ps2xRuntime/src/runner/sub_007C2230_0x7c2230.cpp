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

// Function: sub_007C2230
// Address: 0x7c2230 - 0x7c2288
void sub_007C2230_0x7c2230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2230_0x7c2230");
#endif

    switch (ctx->pc) {
        case 0x7c2240u: goto label_7c2240;
        default: break;
    }

    ctx->pc = 0x7c2230u;

    // 0x7c2230: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7c2230u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2234: 0x4a0021f0  viadd       $vi7, $vi4, $vi0
    ctx->pc = 0x7c2234u;
    ctx->vi[7] = ctx->vi[4] + ctx->vi[0];
    // 0x7c2238: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7C2238u;
    {
        const bool branch_taken_0x7c2238 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c2238) {
            ctx->pc = 0x7C227Cu;
            goto label_7c227c;
        }
    }
    ctx->pc = 0x7C2240u;
label_7c2240:
    // 0x7c2240: 0x4be83b7c  vlqi.xyzw   $vf8, ($vi7++)
    ctx->pc = 0x7c2240u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c2244: 0x4be93b7c  vlqi.xyzw   $vf9, ($vi7++)
    ctx->pc = 0x7c2244u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c2248: 0x4bea3b7c  vlqi.xyzw   $vf10, ($vi7++)
    ctx->pc = 0x7c2248u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c224c: 0x4beb3b7c  vlqi.xyzw   $vf11, ($vi7++)
    ctx->pc = 0x7c224cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c2250: 0x4bca421b  vmulw.xyz   $vf8, $vf8, $vf10w
    ctx->pc = 0x7c2250u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x7c2254: 0x4be9493c  vitof0.xyzw $vf9, $vf9
    ctx->pc = 0x7c2254u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[9]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x7c2258: 0x4bca51ff  .word       0x4BCA51FF                   # vclipw.xyz  $vf10, $vf10w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x7c2258u;
    { __m128 fs = ctx->vu0_vf[10]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x7c225c: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x7c225cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x7c2260: 0xf8890010  sqc2        $vf9, 0x10($a0)
    ctx->pc = 0x7c2260u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x7c2264: 0xf88a0020  sqc2        $vf10, 0x20($a0)
    ctx->pc = 0x7c2264u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x7c2268: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x7c2268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x7c226c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7c226cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7c2270: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x7c2270u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst4);
    // 0x7c2274: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x7C2274u;
    {
        const bool branch_taken_0x7c2274 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C2278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2274u;
        // 0x7c2278: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2274) {
            ctx->pc = 0x7C2240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2240;
        }
    }
    ctx->pc = 0x7C227Cu;
label_7c227c:
    // 0x7c227c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C227Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C227Cu;
        // 0x7c2280: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C227Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2284u;
    // 0x7c2284: 0x0  nop
    ctx->pc = 0x7c2284u;
    // NOP
}
