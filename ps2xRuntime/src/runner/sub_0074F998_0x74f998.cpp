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

// Function: sub_0074F998
// Address: 0x74f998 - 0x74fa08
void sub_0074F998_0x74f998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074F998_0x74f998");
#endif

    switch (ctx->pc) {
        case 0x74f9d0u: goto label_74f9d0;
        default: break;
    }

    ctx->pc = 0x74f998u;

    // 0x74f998: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x74f998u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x74f99c: 0x48461001  cfc2.i      $a2, $vi2
    ctx->pc = 0x74f99cu;
    SET_GPR_U32(ctx, 6, ctx->vu0_vpu_stat);
    // 0x74f9a0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x74f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x74f9a4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x74f9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x74f9a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x74f9a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f9ac: 0x2442a120  addiu       $v0, $v0, -0x5EE0
    ctx->pc = 0x74f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943008));
    // 0x74f9b0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x74f9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x93A124u));
    // 0x74f9b4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x74f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x93A128u));
    // 0x74f9b8: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x74f9b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x74f9bc: 0x83300b  movn        $a2, $a0, $v1
    ctx->pc = 0x74f9bcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x74f9c0: 0xace6a120  sw          $a2, -0x5EE0($a3)
    ctx->pc = 0x74f9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294943008), GPR_U32(ctx, 6));
    // 0x74f9c4: 0x48c50800  ctc2.ni     $a1, $vi1
    ctx->pc = 0x74f9c4u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 5);
    // 0x74f9c8: 0x18c0000c  blez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x74F9C8u;
    {
        const bool branch_taken_0x74f9c8 = (GPR_S32(ctx, 6) <= 0);
        if (branch_taken_0x74f9c8) {
            ctx->pc = 0x74F9FCu;
            goto label_74f9fc;
        }
    }
    ctx->pc = 0x74F9D0u;
label_74f9d0:
    // 0x74f9d0: 0x4beb0b7c  vlqi.xyzw   $vf11, ($vi1++)
    ctx->pc = 0x74f9d0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x74f9d4: 0x4bec0b7c  vlqi.xyzw   $vf12, ($vi1++)
    ctx->pc = 0x74f9d4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x74f9d8: 0x4bed0b7c  vlqi.xyzw   $vf13, ($vi1++)
    ctx->pc = 0x74f9d8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x74f9dc: 0x4bee0b7c  vlqi.xyzw   $vf14, ($vi1++)
    ctx->pc = 0x74f9dcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x74f9e0: 0xf84b0000  sqc2        $vf11, 0x0($v0)
    ctx->pc = 0x74f9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x74f9e4: 0xf84c0010  sqc2        $vf12, 0x10($v0)
    ctx->pc = 0x74f9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x74f9e8: 0xf84d0020  sqc2        $vf13, 0x20($v0)
    ctx->pc = 0x74f9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x74f9ec: 0xf84e0030  sqc2        $vf14, 0x30($v0)
    ctx->pc = 0x74f9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x74f9f0: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x74f9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x74f9f4: 0x1cc0fff6  bgtz        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x74F9F4u;
    {
        const bool branch_taken_0x74f9f4 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x74F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F9F4u;
        // 0x74f9f8: 0x24420040  addiu       $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f9f4) {
            ctx->pc = 0x74F9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74f9d0;
        }
    }
    ctx->pc = 0x74F9FCu;
label_74f9fc:
    // 0x74f9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x74F9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F9FCu;
        // 0x74fa00: 0x24e2a120  addiu       $v0, $a3, -0x5EE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943008));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FA04u;
    // 0x74fa04: 0x0  nop
    ctx->pc = 0x74fa04u;
    // NOP
}
