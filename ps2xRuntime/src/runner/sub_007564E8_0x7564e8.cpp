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

// Function: sub_007564E8
// Address: 0x7564e8 - 0x756600
void sub_007564E8_0x7564e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007564E8_0x7564e8");
#endif

    switch (ctx->pc) {
        case 0x7564f0u: goto label_7564f0;
        case 0x756540u: goto label_756540;
        case 0x7565b4u: goto label_7565b4;
        default: break;
    }

    ctx->pc = 0x7564e8u;

    // 0x7564e8: 0x70e73b89  pcpyld      $a3, $a3, $a3
    ctx->pc = 0x7564e8u;
    SET_GPR_VEC(ctx, 7, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x7564ec: 0x70073ee9  pcpyh       $a3, $a3
    ctx->pc = 0x7564ecu;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 7, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
label_7564f0:
    // 0x7564f0: 0x78d90000  lq          $t9, 0x0($a2)
    ctx->pc = 0x7564f0u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7564f4: 0x78b80000  lq          $t8, 0x0($a1)
    ctx->pc = 0x7564f4u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7564f8: 0x73197148  psubh       $t6, $t8, $t9
    ctx->pc = 0x7564f8u;
    SET_GPR_VEC(ctx, 14, PS2_PSUBH(GPR_VEC(ctx, 24), GPR_VEC(ctx, 25)));
    // 0x7564fc: 0x71c77709  pmulth      $t6, $t6, $a3
    ctx->pc = 0x7564fcu;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 14), GPR_VEC(ctx, 7)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 14, result); }
    // 0x756500: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x756500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x756504: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x756504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x756508: 0x70001830  pmfhl.lw    $v1
    ctx->pc = 0x756508u;
    SET_GPR_VEC(ctx, 3, PS2_PMFHL_LW(ctx->hi, ctx->lo));
    // 0x75650c: 0x70001070  pmfhl.uw    $v0
    ctx->pc = 0x75650cu;
    SET_GPR_VEC(ctx, 2, PS2_PMFHL_UW(ctx->hi, ctx->lo));
    // 0x756510: 0x70031b3f  psraw       $v1, $v1, 12
    ctx->pc = 0x756510u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 12));
    // 0x756514: 0x7002133f  psraw       $v0, $v0, 12
    ctx->pc = 0x756514u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 12));
    // 0x756518: 0x704372a9  pinteh      $t6, $v0, $v1
    ctx->pc = 0x756518u;
    SET_GPR_VEC(ctx, 14, PS2_PINTEH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x75651c: 0x732ec908  paddh       $t9, $t9, $t6
    ctx->pc = 0x75651cu;
    SET_GPR_VEC(ctx, 25, PS2_PADDH(GPR_VEC(ctx, 25), GPR_VEC(ctx, 14)));
    // 0x756520: 0x7c990000  sq          $t9, 0x0($a0)
    ctx->pc = 0x756520u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 25));
    // 0x756524: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x756524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x756528: 0x1d00fff1  bgtz        $t0, . + 4 + (-0xF << 2)
    ctx->pc = 0x756528u;
    {
        const bool branch_taken_0x756528 = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x75652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756528u;
        // 0x75652c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756528) {
            ctx->pc = 0x7564F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7564f0;
        }
    }
    ctx->pc = 0x756530u;
    // 0x756530: 0x3e00008  jr          $ra
    ctx->pc = 0x756530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x756530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756538u;
    // 0x756538: 0x70e73b89  pcpyld      $a3, $a3, $a3
    ctx->pc = 0x756538u;
    SET_GPR_VEC(ctx, 7, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x75653c: 0x70073ee9  pcpyh       $a3, $a3
    ctx->pc = 0x75653cu;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 7, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
label_756540:
    // 0x756540: 0x794c0000  lq          $t4, 0x0($t2)
    ctx->pc = 0x756540u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x756544: 0x78b80000  lq          $t8, 0x0($a1)
    ctx->pc = 0x756544u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x756548: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x756548u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x75654c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x75654cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x756550: 0x730cc709  pmulth      $t8, $t8, $t4
    ctx->pc = 0x756550u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 24), GPR_VEC(ctx, 12)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 24, result); }
    // 0x756554: 0x792d0000  lq          $t5, 0x0($t1)
    ctx->pc = 0x756554u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x756558: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x756558u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x75655c: 0x78d90000  lq          $t9, 0x0($a2)
    ctx->pc = 0x75655cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x756560: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x756560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x756564: 0x70001830  pmfhl.lw    $v1
    ctx->pc = 0x756564u;
    SET_GPR_VEC(ctx, 3, PS2_PMFHL_LW(ctx->hi, ctx->lo));
    // 0x756568: 0x70001070  pmfhl.uw    $v0
    ctx->pc = 0x756568u;
    SET_GPR_VEC(ctx, 2, PS2_PMFHL_UW(ctx->hi, ctx->lo));
    // 0x75656c: 0x70031bff  psraw       $v1, $v1, 15
    ctx->pc = 0x75656cu;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 15));
    // 0x756570: 0x700213ff  psraw       $v0, $v0, 15
    ctx->pc = 0x756570u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 15));
    // 0x756574: 0x7043c2a9  pinteh      $t8, $v0, $v1
    ctx->pc = 0x756574u;
    SET_GPR_VEC(ctx, 24, PS2_PINTEH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x756578: 0x730dc108  paddh       $t8, $t8, $t5
    ctx->pc = 0x756578u;
    SET_GPR_VEC(ctx, 24, PS2_PADDH(GPR_VEC(ctx, 24), GPR_VEC(ctx, 13)));
    // 0x75657c: 0x73197148  psubh       $t6, $t8, $t9
    ctx->pc = 0x75657cu;
    SET_GPR_VEC(ctx, 14, PS2_PSUBH(GPR_VEC(ctx, 24), GPR_VEC(ctx, 25)));
    // 0x756580: 0x71c77709  pmulth      $t6, $t6, $a3
    ctx->pc = 0x756580u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 14), GPR_VEC(ctx, 7)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 14, result); }
    // 0x756584: 0x70001830  pmfhl.lw    $v1
    ctx->pc = 0x756584u;
    SET_GPR_VEC(ctx, 3, PS2_PMFHL_LW(ctx->hi, ctx->lo));
    // 0x756588: 0x70001070  pmfhl.uw    $v0
    ctx->pc = 0x756588u;
    SET_GPR_VEC(ctx, 2, PS2_PMFHL_UW(ctx->hi, ctx->lo));
    // 0x75658c: 0x70031b3f  psraw       $v1, $v1, 12
    ctx->pc = 0x75658cu;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 12));
    // 0x756590: 0x7002133f  psraw       $v0, $v0, 12
    ctx->pc = 0x756590u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 12));
    // 0x756594: 0x704372a9  pinteh      $t6, $v0, $v1
    ctx->pc = 0x756594u;
    SET_GPR_VEC(ctx, 14, PS2_PINTEH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x756598: 0x732ec908  paddh       $t9, $t9, $t6
    ctx->pc = 0x756598u;
    SET_GPR_VEC(ctx, 25, PS2_PADDH(GPR_VEC(ctx, 25), GPR_VEC(ctx, 14)));
    // 0x75659c: 0x7c990000  sq          $t9, 0x0($a0)
    ctx->pc = 0x75659cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 25));
    // 0x7565a0: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x7565a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7565a4: 0x1d00ffe6  bgtz        $t0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7565A4u;
    {
        const bool branch_taken_0x7565a4 = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x7565A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7565A4u;
        // 0x7565a8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7565a4) {
            ctx->pc = 0x756540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_756540;
        }
    }
    ctx->pc = 0x7565ACu;
    // 0x7565ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7565ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7565ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7565B4u;
label_7565b4:
    // 0x7565b4: 0x790c0000  lq          $t4, 0x0($t0)
    ctx->pc = 0x7565b4u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7565b8: 0x78b80000  lq          $t8, 0x0($a1)
    ctx->pc = 0x7565b8u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7565bc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7565bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7565c0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7565c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7565c4: 0x730cc709  pmulth      $t8, $t8, $t4
    ctx->pc = 0x7565c4u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 24), GPR_VEC(ctx, 12)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 24, result); }
    // 0x7565c8: 0x78ed0000  lq          $t5, 0x0($a3)
    ctx->pc = 0x7565c8u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7565cc: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x7565ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x7565d0: 0x70001830  pmfhl.lw    $v1
    ctx->pc = 0x7565d0u;
    SET_GPR_VEC(ctx, 3, PS2_PMFHL_LW(ctx->hi, ctx->lo));
    // 0x7565d4: 0x70001070  pmfhl.uw    $v0
    ctx->pc = 0x7565d4u;
    SET_GPR_VEC(ctx, 2, PS2_PMFHL_UW(ctx->hi, ctx->lo));
    // 0x7565d8: 0x70031bff  psraw       $v1, $v1, 15
    ctx->pc = 0x7565d8u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 15));
    // 0x7565dc: 0x700213ff  psraw       $v0, $v0, 15
    ctx->pc = 0x7565dcu;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 15));
    // 0x7565e0: 0x7043c2a9  pinteh      $t8, $v0, $v1
    ctx->pc = 0x7565e0u;
    SET_GPR_VEC(ctx, 24, PS2_PINTEH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x7565e4: 0x730dc108  paddh       $t8, $t8, $t5
    ctx->pc = 0x7565e4u;
    SET_GPR_VEC(ctx, 24, PS2_PADDH(GPR_VEC(ctx, 24), GPR_VEC(ctx, 13)));
    // 0x7565e8: 0x7c980000  sq          $t8, 0x0($a0)
    ctx->pc = 0x7565e8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 24));
    // 0x7565ec: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7565ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7565f0: 0x1cc0fff0  bgtz        $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7565F0u;
    {
        const bool branch_taken_0x7565f0 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x7565F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7565F0u;
        // 0x7565f4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7565f0) {
            ctx->pc = 0x7565B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7565b4;
        }
    }
    ctx->pc = 0x7565F8u;
    // 0x7565f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7565F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7565F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756600u;
}
