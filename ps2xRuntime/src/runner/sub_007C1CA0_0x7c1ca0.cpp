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

// Function: sub_007C1CA0
// Address: 0x7c1ca0 - 0x7c1de0
void sub_007C1CA0_0x7c1ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1CA0_0x7c1ca0");
#endif

    switch (ctx->pc) {
        case 0x7c1cdcu: goto label_7c1cdc;
        case 0x7c1cf8u: goto label_7c1cf8;
        case 0x7c1d80u: goto label_7c1d80;
        default: break;
    }

    ctx->pc = 0x7c1ca0u;

    // 0x7c1ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c1ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c1ca4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c1ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c1ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1cac: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7c1cacu;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x7c1cb0: 0x48442800  cfc2.ni     $a0, $vi5
    ctx->pc = 0x7c1cb0u;
    SET_GPR_U32(ctx, 4, ctx->vu0_clip_flags);
    // 0x7c1cb4: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7C1CB4u;
    {
        const bool branch_taken_0x7c1cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1cb4) {
            ctx->pc = 0x7C1D48u;
            goto label_7c1d48;
        }
    }
    ctx->pc = 0x7C1CBCu;
    // 0x7c1cbc: 0x48454800  cfc2.ni     $a1, $vi9
    ctx->pc = 0x7c1cbcu;
    SET_GPR_U32(ctx, 5, ctx->vu0_vpu_stat2);
    // 0x7c1cc0: 0x48435000  cfc2.ni     $v1, $vi10
    ctx->pc = 0x7c1cc0u;
    SET_GPR_U32(ctx, 3, ctx->vu0_tpc2);
    // 0x7c1cc4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C1CC4u;
    {
        const bool branch_taken_0x7c1cc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1cc4) {
            ctx->pc = 0x7C1CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C1CC4u;
            // 0x7c1cc8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C1CE4u;
            goto label_7c1ce4;
        }
    }
    ctx->pc = 0x7C1CCCu;
    // 0x7c1ccc: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x7C1CCCu;
    {
        const bool branch_taken_0x7c1ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c1ccc) {
            ctx->pc = 0x7C1D48u;
            goto label_7c1d48;
        }
    }
    ctx->pc = 0x7C1CD4u;
    // 0x7c1cd4: 0xc1f08a2  jal         func_7C2288
    ctx->pc = 0x7C1CD4u;
    SET_GPR_U32(ctx, 31, 0x7C1CDCu);
    ctx->pc = 0x7C1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1CD4u;
    // 0x7c1cd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2288u, 0x7C1CD4u, 0x7C1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1CDCu;
label_7c1cdc:
    // 0x7c1cdc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7C1CDCu;
    {
        const bool branch_taken_0x7c1cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1cdc) {
            ctx->pc = 0x7C1D48u;
            goto label_7c1d48;
        }
    }
    ctx->pc = 0x7C1CE4u;
label_7c1ce4:
    // 0x7c1ce4: 0x4a0021f0  viadd       $vi7, $vi4, $vi0
    ctx->pc = 0x7c1ce4u;
    ctx->vi[7] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1ce8: 0x4a0510b0  viadd       $vi2, $vi2, $vi5
    ctx->pc = 0x7c1ce8u;
    ctx->vi[2] = ctx->vi[2] + ctx->vi[5];
    // 0x7c1cec: 0x58800014  blezl       $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7C1CECu;
    {
        const bool branch_taken_0x7c1cec = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x7c1cec) {
            ctx->pc = 0x7C1CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C1CECu;
            // 0x7c1cf0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C1D40u;
            goto label_7c1d40;
        }
    }
    ctx->pc = 0x7C1CF4u;
    // 0x7c1cf4: 0x0  nop
    ctx->pc = 0x7c1cf4u;
    // NOP
label_7c1cf8:
    // 0x7c1cf8: 0x4be83b7c  vlqi.xyzw   $vf8, ($vi7++)
    ctx->pc = 0x7c1cf8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1cfc: 0x4be93b7c  vlqi.xyzw   $vf9, ($vi7++)
    ctx->pc = 0x7c1cfcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d00: 0x4bea3b7c  vlqi.xyzw   $vf10, ($vi7++)
    ctx->pc = 0x7c1d00u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d04: 0x4beb3b7c  vlqi.xyzw   $vf11, ($vi7++)
    ctx->pc = 0x7c1d04u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d08: 0x4bec3b7c  vlqi.xyzw   $vf12, ($vi7++)
    ctx->pc = 0x7c1d08u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d0c: 0x4bed3b7c  vlqi.xyzw   $vf13, ($vi7++)
    ctx->pc = 0x7c1d0cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d10: 0x4bee3b7c  vlqi.xyzw   $vf14, ($vi7++)
    ctx->pc = 0x7c1d10u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d14: 0x4bef3b7c  vlqi.xyzw   $vf15, ($vi7++)
    ctx->pc = 0x7c1d14u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d18: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x7c1d18u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x7c1d1c: 0xf8690010  sqc2        $vf9, 0x10($v1)
    ctx->pc = 0x7c1d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x7c1d20: 0xf86b0020  sqc2        $vf11, 0x20($v1)
    ctx->pc = 0x7c1d20u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c1d24: 0xf86c0030  sqc2        $vf12, 0x30($v1)
    ctx->pc = 0x7c1d24u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c1d28: 0xf86d0040  sqc2        $vf13, 0x40($v1)
    ctx->pc = 0x7c1d28u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 64), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c1d2c: 0xf86f0050  sqc2        $vf15, 0x50($v1)
    ctx->pc = 0x7c1d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 80), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x7c1d30: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x7c1d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x7c1d34: 0x1c80fff0  bgtz        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7C1D34u;
    {
        const bool branch_taken_0x7c1d34 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x7C1D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1D34u;
        // 0x7c1d38: 0x24630060  addiu       $v1, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1d34) {
            ctx->pc = 0x7C1CF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1cf8;
        }
    }
    ctx->pc = 0x7C1D3Cu;
    // 0x7c1d3c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7c1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7c1d40:
    // 0x7c1d40: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x7c1d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7c1d44: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x7c1d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7c1d48:
    // 0x7c1d48: 0x4a0020f0  viadd       $vi3, $vi4, $vi0
    ctx->pc = 0x7c1d48u;
    ctx->vi[3] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1d4c: 0x4a000170  viadd       $vi5, $vi0, $vi0
    ctx->pc = 0x7c1d4cu;
    ctx->vi[5] = ctx->vi[0] + ctx->vi[0];
    // 0x7c1d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c1d54: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1D54u;
        // 0x7c1d58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1D5Cu;
    // 0x7c1d5c: 0x0  nop
    ctx->pc = 0x7c1d5cu;
    // NOP
    // 0x7c1d60: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7c1d60u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x7c1d64: 0x48422800  cfc2.ni     $v0, $vi5
    ctx->pc = 0x7c1d64u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags);
    // 0x7c1d68: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7c1d68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1d6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c1d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1d70: 0x4a0021f0  viadd       $vi7, $vi4, $vi0
    ctx->pc = 0x7c1d70u;
    ctx->vi[7] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1d74: 0x4a0510b0  viadd       $vi2, $vi2, $vi5
    ctx->pc = 0x7c1d74u;
    ctx->vi[2] = ctx->vi[2] + ctx->vi[5];
    // 0x7c1d78: 0x18800013  blez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7C1D78u;
    {
        const bool branch_taken_0x7c1d78 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x7C1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1D78u;
        // 0x7c1d7c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1d78) {
            ctx->pc = 0x7C1DC8u;
            goto label_7c1dc8;
        }
    }
    ctx->pc = 0x7C1D80u;
label_7c1d80:
    // 0x7c1d80: 0x4be83b7c  vlqi.xyzw   $vf8, ($vi7++)
    ctx->pc = 0x7c1d80u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d84: 0x4be93b7c  vlqi.xyzw   $vf9, ($vi7++)
    ctx->pc = 0x7c1d84u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d88: 0x4bea3b7c  vlqi.xyzw   $vf10, ($vi7++)
    ctx->pc = 0x7c1d88u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d8c: 0x4beb3b7c  vlqi.xyzw   $vf11, ($vi7++)
    ctx->pc = 0x7c1d8cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d90: 0x4bec3b7c  vlqi.xyzw   $vf12, ($vi7++)
    ctx->pc = 0x7c1d90u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d94: 0x4bed3b7c  vlqi.xyzw   $vf13, ($vi7++)
    ctx->pc = 0x7c1d94u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d98: 0x4bee3b7c  vlqi.xyzw   $vf14, ($vi7++)
    ctx->pc = 0x7c1d98u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1d9c: 0x4bef3b7c  vlqi.xyzw   $vf15, ($vi7++)
    ctx->pc = 0x7c1d9cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1da0: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x7c1da0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x7c1da4: 0xf8690010  sqc2        $vf9, 0x10($v1)
    ctx->pc = 0x7c1da4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x7c1da8: 0xf86b0020  sqc2        $vf11, 0x20($v1)
    ctx->pc = 0x7c1da8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c1dac: 0xf86c0030  sqc2        $vf12, 0x30($v1)
    ctx->pc = 0x7c1dacu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c1db0: 0xf86d0040  sqc2        $vf13, 0x40($v1)
    ctx->pc = 0x7c1db0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 64), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c1db4: 0xf86f0050  sqc2        $vf15, 0x50($v1)
    ctx->pc = 0x7c1db4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 80), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x7c1db8: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x7c1db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x7c1dbc: 0x1c80fff0  bgtz        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7C1DBCu;
    {
        const bool branch_taken_0x7c1dbc = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x7C1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1DBCu;
        // 0x7c1dc0: 0x24630060  addiu       $v1, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1dbc) {
            ctx->pc = 0x7C1D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1d80;
        }
    }
    ctx->pc = 0x7C1DC4u;
    // 0x7c1dc4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7c1dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7c1dc8:
    // 0x7c1dc8: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x7c1dc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7c1dcc: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x7c1dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7c1dd0: 0x4a0020f0  viadd       $vi3, $vi4, $vi0
    ctx->pc = 0x7c1dd0u;
    ctx->vi[3] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1dd4: 0x4a000170  viadd       $vi5, $vi0, $vi0
    ctx->pc = 0x7c1dd4u;
    ctx->vi[5] = ctx->vi[0] + ctx->vi[0];
    // 0x7c1dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1DD8u;
        // 0x7c1ddc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1DE0u;
}
