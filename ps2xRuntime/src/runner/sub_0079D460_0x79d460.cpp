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

// Function: sub_0079D460
// Address: 0x79d460 - 0x79d530
void sub_0079D460_0x79d460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079D460_0x79d460");
#endif

    switch (ctx->pc) {
        case 0x79d4ccu: goto label_79d4cc;
        default: break;
    }

    ctx->pc = 0x79d460u;

    // 0x79d460: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79d460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79d464: 0x3c04007a  lui         $a0, 0x7A
    ctx->pc = 0x79d464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
    // 0x79d468: 0x3c05007a  lui         $a1, 0x7A
    ctx->pc = 0x79d468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
    // 0x79d46c: 0x3c06007a  lui         $a2, 0x7A
    ctx->pc = 0x79d46cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)122 << 16));
    // 0x79d470: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x79d470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x79d474: 0x2484e0e0  addiu       $a0, $a0, -0x1F20
    ctx->pc = 0x79d474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959328));
    // 0x79d478: 0x24a5e450  addiu       $a1, $a1, -0x1BB0
    ctx->pc = 0x79d478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960208));
    // 0x79d47c: 0x24c6e6e0  addiu       $a2, $a2, -0x1920
    ctx->pc = 0x79d47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960864));
    // 0x79d480: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x79d480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x79d484: 0x24080054  addiu       $t0, $zero, 0x54
    ctx->pc = 0x79d484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x79d488: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x79d488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x79d48c: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x79d48cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x95087Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95087Cu, _value); } while (0);
    // 0x79d490: 0xac43007c  sw          $v1, 0x7C($v0)
    ctx->pc = 0x79d490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9508CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508CCu, _value); } while (0);
    // 0x79d494: 0xac470074  sw          $a3, 0x74($v0)
    ctx->pc = 0x79d494u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x9508C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508C4u, _value); } while (0);
    // 0x79d498: 0xac480078  sw          $t0, 0x78($v0)
    ctx->pc = 0x79d498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x9508C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508C8u, _value); } while (0);
    // 0x79d49c: 0xac450030  sw          $a1, 0x30($v0)
    ctx->pc = 0x79d49cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x950880u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950880u, _value); } while (0);
    // 0x79d4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x79D4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D4A0u;
        // 0x79d4a4: 0xac460034  sw          $a2, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D4A8u;
    // 0x79d4a8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x79d4a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d4ac: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x79d4acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d4b0: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x79d4b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x79d4b4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x79d4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d4b8: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x79d4b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x79d4bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x79d4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x79d4c0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x79d4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d4c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x79d4c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d4c8: 0x862020  add         $a0, $a0, $a2
    ctx->pc = 0x79d4c8u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_79d4cc:
    // 0x79d4cc: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x79d4ccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79d4d0: 0xd8c30010  lqc2        $vf3, 0x10($a2)
    ctx->pc = 0x79d4d0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x79d4d4: 0xd8c40020  lqc2        $vf4, 0x20($a2)
    ctx->pc = 0x79d4d4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x79d4d8: 0xd8c50030  lqc2        $vf5, 0x30($a2)
    ctx->pc = 0x79d4d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x79d4dc: 0xd8e60000  lqc2        $vf6, 0x0($a3)
    ctx->pc = 0x79d4dcu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x79d4e0: 0xd8e70010  lqc2        $vf7, 0x10($a3)
    ctx->pc = 0x79d4e0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x79d4e4: 0xd8e80020  lqc2        $vf8, 0x20($a3)
    ctx->pc = 0x79d4e4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x79d4e8: 0xd8e90030  lqc2        $vf9, 0x30($a3)
    ctx->pc = 0x79d4e8u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x79d4ec: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x79d4ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x79d4f0: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x79d4f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x79d4f4: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x79d4f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x79d4f8: 0x4be12958  vmulx.xyzw  $vf5, $vf5, $vf1x
    ctx->pc = 0x79d4f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x79d4fc: 0x4be231a8  vadd.xyzw   $vf6, $vf6, $vf2
    ctx->pc = 0x79d4fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x79d500: 0x4be339e8  vadd.xyzw   $vf7, $vf7, $vf3
    ctx->pc = 0x79d500u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x79d504: 0x20c60040  addi        $a2, $a2, 0x40
    ctx->pc = 0x79d504u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
    // 0x79d508: 0x4be44228  vadd.xyzw   $vf8, $vf8, $vf4
    ctx->pc = 0x79d508u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[8], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x79d50c: 0x4be54a68  vadd.xyzw   $vf9, $vf9, $vf5
    ctx->pc = 0x79d50cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x79d510: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x79d510u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x79d514: 0xf8e70010  sqc2        $vf7, 0x10($a3)
    ctx->pc = 0x79d514u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x79d518: 0xf8e80020  sqc2        $vf8, 0x20($a3)
    ctx->pc = 0x79d518u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x79d51c: 0xf8e90030  sqc2        $vf9, 0x30($a3)
    ctx->pc = 0x79d51cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x79d520: 0x1486ffea  bne         $a0, $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x79D520u;
    {
        const bool branch_taken_0x79d520 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x79D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D520u;
        // 0x79d524: 0x20e70040  addi        $a3, $a3, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d520) {
            ctx->pc = 0x79D4CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79d4cc;
        }
    }
    ctx->pc = 0x79D528u;
    // 0x79d528: 0x3e00008  jr          $ra
    ctx->pc = 0x79D528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D530u;
}
