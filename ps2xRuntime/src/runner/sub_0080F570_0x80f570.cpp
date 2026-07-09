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

// Function: sub_0080F570
// Address: 0x80f570 - 0x80f600
void sub_0080F570_0x80f570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F570_0x80f570");
#endif

    switch (ctx->pc) {
        case 0x80f5a0u: goto label_80f5a0;
        default: break;
    }

    ctx->pc = 0x80f570u;

    // 0x80f570: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x80f570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x80f574: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x80f574u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f578: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x80f578u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f57c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x80f57cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f580: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x80f580u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f584: 0x70e73b89  pcpyld      $a3, $a3, $a3
    ctx->pc = 0x80f584u;
    SET_GPR_VEC(ctx, 7, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x80f588: 0x70073ee9  pcpyh       $a3, $a3
    ctx->pc = 0x80f588u;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 7, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
    // 0x80f58c: 0x70421389  pcpyld      $v0, $v0, $v0
    ctx->pc = 0x80f58cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x80f590: 0x700216e9  pcpyh       $v0, $v0
    ctx->pc = 0x80f590u;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 2, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
    // 0x80f594: 0x19000017  blez        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x80F594u;
    {
        const bool branch_taken_0x80f594 = (GPR_S32(ctx, 8) <= 0);
        if (branch_taken_0x80f594) {
            ctx->pc = 0x80F5F4u;
            goto label_80f5f4;
        }
    }
    ctx->pc = 0x80F59Cu;
    // 0x80f59c: 0x0  nop
    ctx->pc = 0x80f59cu;
    // NOP
label_80f5a0:
    // 0x80f5a0: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x80f5a0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80f5a4: 0x78a90000  lq          $t1, 0x0($a1)
    ctx->pc = 0x80f5a4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80f5a8: 0x70670709  pmulth      $zero, $v1, $a3
    ctx->pc = 0x80f5a8u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 0, result); }
    // 0x80f5ac: 0x71220409  pmaddh      $zero, $t1, $v0
    ctx->pc = 0x80f5acu;
    throw std::runtime_error("Unhandled MMI2 instruction: function 0x10 at 0x80F5AC raw=0x71220409");
    // 0x80f5b0: 0x78ca0010  lq          $t2, 0x10($a2)
    ctx->pc = 0x80f5b0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x80f5b4: 0x78ab0010  lq          $t3, 0x10($a1)
    ctx->pc = 0x80f5b4u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x80f5b8: 0x70001a49  pmflo       $v1
    ctx->pc = 0x80f5b8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x80f5bc: 0x70004a09  pmfhi       $t1
    ctx->pc = 0x80f5bcu;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x80f5c0: 0x71470709  pmulth      $zero, $t2, $a3
    ctx->pc = 0x80f5c0u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 10), GPR_VEC(ctx, 7)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 0, result); }
    // 0x80f5c4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x80f5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x80f5c8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x80f5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x80f5cc: 0x71620409  pmaddh      $zero, $t3, $v0
    ctx->pc = 0x80f5ccu;
    throw std::runtime_error("Unhandled MMI2 instruction: function 0x10 at 0x80F5CC raw=0x71620409");
    // 0x80f5d0: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x80f5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x80f5d4: 0x7c890010  sq          $t1, 0x10($a0)
    ctx->pc = 0x80f5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 9));
    // 0x80f5d8: 0x70001a49  pmflo       $v1
    ctx->pc = 0x80f5d8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x80f5dc: 0x70004a09  pmfhi       $t1
    ctx->pc = 0x80f5dcu;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x80f5e0: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x80f5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x80f5e4: 0x7c890030  sq          $t1, 0x30($a0)
    ctx->pc = 0x80f5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 9));
    // 0x80f5e8: 0x2508fffe  addiu       $t0, $t0, -0x2
    ctx->pc = 0x80f5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x80f5ec: 0x1d00ffec  bgtz        $t0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x80F5ECu;
    {
        const bool branch_taken_0x80f5ec = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x80F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F5ECu;
        // 0x80f5f0: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f5ec) {
            ctx->pc = 0x80F5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f5a0;
        }
    }
    ctx->pc = 0x80F5F4u;
label_80f5f4:
    // 0x80f5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x80F5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F5FCu;
    // 0x80f5fc: 0x0  nop
    ctx->pc = 0x80f5fcu;
    // NOP
}
