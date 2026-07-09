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

// Function: FUN_0080f4e0
// Address: 0x80f4e0 - 0x80f570
void FUN_0080f4e0_0x80f4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080f4e0_0x80f4e0");
#endif

    switch (ctx->pc) {
        case 0x80f508u: goto label_80f508;
        default: break;
    }

    ctx->pc = 0x80f4e0u;

    // 0x80f4e0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x80f4e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f4e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x80f4e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f4e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x80f4e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f4ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80f4ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f4f0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x80f4f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f4f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80f4f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f4f8: 0x70c63389  pcpyld      $a2, $a2, $a2
    ctx->pc = 0x80f4f8u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 6)));
    // 0x80f4fc: 0x700636e9  pcpyh       $a2, $a2
    ctx->pc = 0x80f4fcu;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 6, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
    // 0x80f500: 0x18e00019  blez        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x80F500u;
    {
        const bool branch_taken_0x80f500 = (GPR_S32(ctx, 7) <= 0);
        if (branch_taken_0x80f500) {
            ctx->pc = 0x80F568u;
            goto label_80f568;
        }
    }
    ctx->pc = 0x80F508u;
label_80f508:
    // 0x80f508: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x80f508u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80f50c: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x80f50cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x80f510: 0x70460709  pmulth      $zero, $v0, $a2
    ctx->pc = 0x80f510u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 0, result); }
    // 0x80f514: 0x78880000  lq          $t0, 0x0($a0)
    ctx->pc = 0x80f514u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80f518: 0x78890010  lq          $t1, 0x10($a0)
    ctx->pc = 0x80f518u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x80f51c: 0x788b0020  lq          $t3, 0x20($a0)
    ctx->pc = 0x80f51cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x80f520: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x80f520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x80f524: 0x24e7fffe  addiu       $a3, $a3, -0x2
    ctx->pc = 0x80f524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    // 0x80f528: 0x70001249  pmflo       $v0
    ctx->pc = 0x80f528u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x80f52c: 0x70001a09  pmfhi       $v1
    ctx->pc = 0x80f52cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x80f530: 0x71460709  pmulth      $zero, $t2, $a2
    ctx->pc = 0x80f530u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 10), GPR_VEC(ctx, 6)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 0, result); }
    // 0x80f534: 0x70481008  paddw       $v0, $v0, $t0
    ctx->pc = 0x80f534u;
    SET_GPR_VEC(ctx, 2, PS2_PADDW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 8)));
    // 0x80f538: 0x70691808  paddw       $v1, $v1, $t1
    ctx->pc = 0x80f538u;
    SET_GPR_VEC(ctx, 3, PS2_PADDW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 9)));
    // 0x80f53c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x80f53cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x80f540: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x80f540u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x80f544: 0x78890030  lq          $t1, 0x30($a0)
    ctx->pc = 0x80f544u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x80f548: 0x70001249  pmflo       $v0
    ctx->pc = 0x80f548u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x80f54c: 0x70001a09  pmfhi       $v1
    ctx->pc = 0x80f54cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x80f550: 0x704b1008  paddw       $v0, $v0, $t3
    ctx->pc = 0x80f550u;
    SET_GPR_VEC(ctx, 2, PS2_PADDW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 11)));
    // 0x80f554: 0x70691808  paddw       $v1, $v1, $t1
    ctx->pc = 0x80f554u;
    SET_GPR_VEC(ctx, 3, PS2_PADDW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 9)));
    // 0x80f558: 0x7c820020  sq          $v0, 0x20($a0)
    ctx->pc = 0x80f558u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 2));
    // 0x80f55c: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x80f55cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    // 0x80f560: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x80F560u;
    {
        const bool branch_taken_0x80f560 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x80F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F560u;
        // 0x80f564: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f560) {
            ctx->pc = 0x80F508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f508;
        }
    }
    ctx->pc = 0x80F568u;
label_80f568:
    // 0x80f568: 0x3e00008  jr          $ra
    ctx->pc = 0x80F568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F570u;
}
