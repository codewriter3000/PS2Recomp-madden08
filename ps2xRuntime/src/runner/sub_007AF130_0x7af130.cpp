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

// Function: sub_007AF130
// Address: 0x7af130 - 0x7af250
void sub_007AF130_0x7af130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF130_0x7af130");
#endif

    ctx->pc = 0x7af130u;

    // 0x7af130: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x7af130u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af134: 0x3c0a00ff  lui         $t2, 0xFF
    ctx->pc = 0x7af134u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)255 << 16));
    // 0x7af138: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x7af138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x7af13c: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x7af13cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x7af140: 0xca3024  and         $a2, $a2, $t2
    ctx->pc = 0x7af140u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 10));
    // 0x7af144: 0x3c0d0080  lui         $t5, 0x80
    ctx->pc = 0x7af144u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)128 << 16));
    // 0x7af148: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x7af148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x7af14c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7af14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7af150: 0xc31023  subu        $v0, $a2, $v1
    ctx->pc = 0x7af150u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7af154: 0x4a4824  and         $t1, $v0, $t2
    ctx->pc = 0x7af154u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7af158: 0x1a9102a  slt         $v0, $t5, $t1
    ctx->pc = 0x7af158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7af15c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AF15Cu;
    {
        const bool branch_taken_0x7af15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF15Cu;
        // 0x7af160: 0xad630000  sw          $v1, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af15c) {
            ctx->pc = 0x7AF170u;
            goto label_7af170;
        }
    }
    ctx->pc = 0x7AF164u;
    // 0x7af164: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7af164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x7af168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7af168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af16c: 0x494823  subu        $t1, $v0, $t1
    ctx->pc = 0x7af16cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_7af170:
    // 0x7af170: 0x5920002f  blezl       $t1, . + 4 + (0x2F << 2)
    ctx->pc = 0x7AF170u;
    {
        const bool branch_taken_0x7af170 = (GPR_S32(ctx, 9) <= 0);
        if (branch_taken_0x7af170) {
            ctx->pc = 0x7AF174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AF170u;
            // 0x7af174: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AF230u;
            goto label_7af230;
        }
    }
    ctx->pc = 0x7AF178u;
    // 0x7af178: 0x71271309  pmultw      $v0, $t1, $a3
    ctx->pc = 0x7af178u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 9), GPR_VEC(ctx, 7)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 9), 8), _mm_srli_si128(GPR_VEC(ctx, 7), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 2, acc); }
    // 0x7af17c: 0x23a38  dsll        $a3, $v0, 8
    ctx->pc = 0x7af17cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << 8);
    // 0x7af180: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x7af180u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x7af184: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x7af184u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7af188: 0x148c0015  bne         $a0, $t4, . + 4 + (0x15 << 2)
    ctx->pc = 0x7AF188u;
    {
        const bool branch_taken_0x7af188 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 12));
        if (branch_taken_0x7af188) {
            ctx->pc = 0x7AF1E0u;
            goto label_7af1e0;
        }
    }
    ctx->pc = 0x7AF190u;
    // 0x7af190: 0x71281309  pmultw      $v0, $t1, $t0
    ctx->pc = 0x7af190u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 9), 8), _mm_srli_si128(GPR_VEC(ctx, 8), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 2, acc); }
    // 0x7af194: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7af194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7af198: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x7af198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x7af19c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7af19cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7af1a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7af1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7af1a4: 0xe3202a  slt         $a0, $a3, $v1
    ctx->pc = 0x7af1a4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7af1a8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7AF1A8u;
    {
        const bool branch_taken_0x7af1a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF1A8u;
        // 0x7af1ac: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af1a8) {
            ctx->pc = 0x7AF1B4u;
            goto label_7af1b4;
        }
    }
    ctx->pc = 0x7AF1B0u;
    // 0x7af1b0: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x7af1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
label_7af1b4:
    // 0x7af1b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7af1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7af1b8: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x7af1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af1bc: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x7af1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x7af1c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7af1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7af1c4: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x7af1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7af1c8: 0xc21823  subu        $v1, $a2, $v0
    ctx->pc = 0x7af1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7af1cc: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x7af1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x7af1d0: 0x6a1024  and         $v0, $v1, $t2
    ctx->pc = 0x7af1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x7af1d4: 0x1a2102a  slt         $v0, $t5, $v0
    ctx->pc = 0x7af1d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7af1d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7AF1D8u;
    {
        const bool branch_taken_0x7af1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF1D8u;
        // 0x7af1dc: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af1d8) {
            ctx->pc = 0x7AF230u;
            goto label_7af230;
        }
    }
    ctx->pc = 0x7AF1E0u;
label_7af1e0:
    // 0x7af1e0: 0x71281309  pmultw      $v0, $t1, $t0
    ctx->pc = 0x7af1e0u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 9), 8), _mm_srli_si128(GPR_VEC(ctx, 8), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 2, acc); }
    // 0x7af1e4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7af1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7af1e8: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x7af1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x7af1ec: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7af1ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7af1f0: 0x73823  negu        $a3, $a3
    ctx->pc = 0x7af1f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x7af1f4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7af1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7af1f8: 0x67202a  slt         $a0, $v1, $a3
    ctx->pc = 0x7af1f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7af1fc: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7AF1FCu;
    {
        const bool branch_taken_0x7af1fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF1FCu;
        // 0x7af200: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af1fc) {
            ctx->pc = 0x7AF208u;
            goto label_7af208;
        }
    }
    ctx->pc = 0x7AF204u;
    // 0x7af204: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x7af204u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
label_7af208:
    // 0x7af208: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7af208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7af20c: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x7af20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af210: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x7af210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x7af214: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7af214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7af218: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x7af218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7af21c: 0xc21823  subu        $v1, $a2, $v0
    ctx->pc = 0x7af21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7af220: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x7af220u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x7af224: 0x6a1024  and         $v0, $v1, $t2
    ctx->pc = 0x7af224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x7af228: 0x1a2102a  slt         $v0, $t5, $v0
    ctx->pc = 0x7af228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7af22c: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x7af22cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_7af230:
    // 0x7af230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7af230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7af234: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AF234u;
    {
        const bool branch_taken_0x7af234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7af234) {
            ctx->pc = 0x7AF238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AF234u;
            // 0x7af238: 0xad660000  sw          $a2, 0x0($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AF244u;
            goto label_7af244;
        }
    }
    ctx->pc = 0x7AF23Cu;
    // 0x7af23c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF23Cu;
        // 0x7af240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF244u;
label_7af244:
    // 0x7af244: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF244u;
        // 0x7af248: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF24Cu;
    // 0x7af24c: 0x0  nop
    ctx->pc = 0x7af24cu;
    // NOP
}
