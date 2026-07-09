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

// Function: sub_0049A430
// Address: 0x49a430 - 0x49a4f8
void sub_0049A430_0x49a430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A430_0x49a430");
#endif

    ctx->pc = 0x49a430u;

    // 0x49a430: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x49a430u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x49a434: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x49a434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a438: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x49A438u;
    {
        const bool branch_taken_0x49a438 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A438u;
        // 0x49a43c: 0x53a03  sra         $a3, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a438) {
            ctx->pc = 0x49A454u;
            goto label_49a454;
        }
    }
    ctx->pc = 0x49A440u;
    // 0x49a440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49a440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a444: 0x10c20021  beq         $a2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x49A444u;
    {
        const bool branch_taken_0x49a444 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x49A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A444u;
        // 0x49a448: 0x3c03008b  lui         $v1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a444) {
            ctx->pc = 0x49A4CCu;
            goto label_49a4cc;
        }
    }
    ctx->pc = 0x49A44Cu;
    // 0x49a44c: 0x3e00008  jr          $ra
    ctx->pc = 0x49A44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A454u;
label_49a454:
    // 0x49a454: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x49a454u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x49a458: 0x8c83eb38  lw          $v1, -0x14C8($a0)
    ctx->pc = 0x49a458u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8AEB38u));
    // 0x49a45c: 0x2484eb38  addiu       $a0, $a0, -0x14C8
    ctx->pc = 0x49a45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961976));
    // 0x49a460: 0x70671b09  pmultw      $v1, $v1, $a3
    ctx->pc = 0x49a460u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 3), 8), _mm_srli_si128(GPR_VEC(ctx, 7), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 3, acc); }
    // 0x49a464: 0x8d050030  lw          $a1, 0x30($t0)
    ctx->pc = 0x49a464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x49a468: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x49a468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x49a46c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x49a46cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x49a470: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x49a470u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x49a474: 0x94a20038  lhu         $v0, 0x38($a1)
    ctx->pc = 0x49a474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x49a478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49a478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49a47c: 0xa4a20038  sh          $v0, 0x38($a1)
    ctx->pc = 0x49a47cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x49a480: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x49a480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x49a484: 0x70671b09  pmultw      $v1, $v1, $a3
    ctx->pc = 0x49a484u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 3), 8), _mm_srli_si128(GPR_VEC(ctx, 7), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 3, acc); }
    // 0x49a488: 0x8d050030  lw          $a1, 0x30($t0)
    ctx->pc = 0x49a488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x49a48c: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x49a48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x49a490: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x49a490u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x49a494: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x49a494u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x49a498: 0x94a2003e  lhu         $v0, 0x3E($a1)
    ctx->pc = 0x49a498u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 62)));
    // 0x49a49c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49a49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49a4a0: 0xa4a2003e  sh          $v0, 0x3E($a1)
    ctx->pc = 0x49a4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x49a4a4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x49a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x49a4a8: 0x70671b09  pmultw      $v1, $v1, $a3
    ctx->pc = 0x49a4a8u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 3), 8), _mm_srli_si128(GPR_VEC(ctx, 7), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 3, acc); }
    // 0x49a4ac: 0x8d040030  lw          $a0, 0x30($t0)
    ctx->pc = 0x49a4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x49a4b0: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x49a4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x49a4b4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x49a4b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x49a4b8: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x49a4b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x49a4bc: 0x94820044  lhu         $v0, 0x44($a0)
    ctx->pc = 0x49a4bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x49a4c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49a4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x49A4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A4C4u;
        // 0x49a4c8: 0xa4820044  sh          $v0, 0x44($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A4CCu;
label_49a4cc:
    // 0x49a4cc: 0x8c62eb44  lw          $v0, -0x14BC($v1)
    ctx->pc = 0x49a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294961988)));
    // 0x49a4d0: 0x70471309  pmultw      $v0, $v0, $a3
    ctx->pc = 0x49a4d0u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 2), 8), _mm_srli_si128(GPR_VEC(ctx, 7), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 2, acc); }
    // 0x49a4d4: 0x8d040030  lw          $a0, 0x30($t0)
    ctx->pc = 0x49a4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x49a4d8: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x49a4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x49a4dc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x49a4dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x49a4e0: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x49a4e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x49a4e4: 0x9483004a  lhu         $v1, 0x4A($a0)
    ctx->pc = 0x49a4e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x49a4e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49a4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x49A4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A4ECu;
        // 0x49a4f0: 0xa483004a  sh          $v1, 0x4A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 74), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A4F4u;
    // 0x49a4f4: 0x0  nop
    ctx->pc = 0x49a4f4u;
    // NOP
}
