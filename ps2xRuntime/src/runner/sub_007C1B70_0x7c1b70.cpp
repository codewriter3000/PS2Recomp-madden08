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

// Function: sub_007C1B70
// Address: 0x7c1b70 - 0x7c1ca0
void sub_007C1B70_0x7c1b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1B70_0x7c1b70");
#endif

    switch (ctx->pc) {
        case 0x7c1b88u: goto label_7c1b88;
        case 0x7c1b90u: goto label_7c1b90;
        case 0x7c1bf0u: goto label_7c1bf0;
        case 0x7c1c28u: goto label_7c1c28;
        default: break;
    }

    ctx->pc = 0x7c1b70u;

    // 0x7c1b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c1b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c1b74: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x7c1b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x7c1b78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c1b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c1b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1b80: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7C1B80u;
    SET_GPR_U32(ctx, 31, 0x7C1B88u);
    ctx->pc = 0x7C1B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1B80u;
    // 0x7c1b84: 0x24a5cf10  addiu       $a1, $a1, -0x30F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7C1B80u, 0x7C1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1B88u;
label_7c1b88:
    // 0x7c1b88: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7C1B88u;
    SET_GPR_U32(ctx, 31, 0x7C1B90u);
    ctx->pc = 0x7C1B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1B88u;
    // 0x7c1b8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7C1B88u, 0x7C1B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1B90u;
label_7c1b90:
    // 0x7c1b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c1b94: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1B94u;
        // 0x7c1b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1B9Cu;
    // 0x7c1b9c: 0x0  nop
    ctx->pc = 0x7c1b9cu;
    // NOP
    // 0x7c1ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c1ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c1ba4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c1ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c1ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c1ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1bac: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7c1bacu;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x7c1bb0: 0x48462800  cfc2.ni     $a2, $vi5
    ctx->pc = 0x7c1bb0u;
    SET_GPR_U32(ctx, 6, ctx->vu0_clip_flags);
    // 0x7c1bb4: 0x10c00033  beqz        $a2, . + 4 + (0x33 << 2)
    ctx->pc = 0x7C1BB4u;
    {
        const bool branch_taken_0x7c1bb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1bb4) {
            ctx->pc = 0x7C1C84u;
            goto label_7c1c84;
        }
    }
    ctx->pc = 0x7C1BBCu;
    // 0x7c1bbc: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x7c1bbcu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
    // 0x7c1bc0: 0x48454800  cfc2.ni     $a1, $vi9
    ctx->pc = 0x7c1bc0u;
    SET_GPR_U32(ctx, 5, ctx->vu0_vpu_stat2);
    // 0x7c1bc4: 0x48425000  cfc2.ni     $v0, $vi10
    ctx->pc = 0x7c1bc4u;
    SET_GPR_U32(ctx, 2, ctx->vu0_tpc2);
    // 0x7c1bc8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x7C1BC8u;
    {
        const bool branch_taken_0x7c1bc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1BC8u;
        // 0x7c1bcc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1bc8) {
            ctx->pc = 0x7C1BF8u;
            goto label_7c1bf8;
        }
    }
    ctx->pc = 0x7C1BD0u;
    // 0x7c1bd0: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7C1BD0u;
    {
        const bool branch_taken_0x7c1bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1BD0u;
        // 0x7c1bd4: 0x24030512  addiu       $v1, $zero, 0x512 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1bd0) {
            ctx->pc = 0x7C1C84u;
            goto label_7c1c84;
        }
    }
    ctx->pc = 0x7C1BD8u;
    // 0x7c1bd8: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x7c1bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
    // 0x7c1bdc: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7c1bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x7c1be0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x7c1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7c1be4: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7c1be4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x7c1be8: 0xc1f08a2  jal         func_7C2288
    ctx->pc = 0x7C1BE8u;
    SET_GPR_U32(ctx, 31, 0x7C1BF0u);
    ctx->pc = 0x7C1BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1BE8u;
    // 0x7c1bec: 0xfe030008  sd          $v1, 0x8($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2288u, 0x7C1BE8u, 0x7C1BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1BF0u;
label_7c1bf0:
    // 0x7c1bf0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7C1BF0u;
    {
        const bool branch_taken_0x7c1bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1BF0u;
        // 0x7c1bf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1bf0) {
            ctx->pc = 0x7C1C78u;
            goto label_7c1c78;
        }
    }
    ctx->pc = 0x7C1BF8u;
label_7c1bf8:
    // 0x7c1bf8: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x7c1bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
    // 0x7c1bfc: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7c1bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x7c1c00: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x7c1c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
    // 0x7c1c04: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7c1c04u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x7c1c08: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x7c1c08u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x7c1c0c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7c1c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1c10: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x7c1c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7c1c14: 0x4a0021f0  viadd       $vi7, $vi4, $vi0
    ctx->pc = 0x7c1c14u;
    ctx->vi[7] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1c18: 0x4a0510b0  viadd       $vi2, $vi2, $vi5
    ctx->pc = 0x7c1c18u;
    ctx->vi[2] = ctx->vi[2] + ctx->vi[5];
    // 0x7c1c1c: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7C1C1Cu;
    {
        const bool branch_taken_0x7c1c1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7C1C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1C1Cu;
        // 0x7c1c20: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1c1c) {
            ctx->pc = 0x7C1C70u;
            goto label_7c1c70;
        }
    }
    ctx->pc = 0x7C1C24u;
    // 0x7c1c24: 0x0  nop
    ctx->pc = 0x7c1c24u;
    // NOP
label_7c1c28:
    // 0x7c1c28: 0x4be83b7c  vlqi.xyzw   $vf8, ($vi7++)
    ctx->pc = 0x7c1c28u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c2c: 0x4be93b7c  vlqi.xyzw   $vf9, ($vi7++)
    ctx->pc = 0x7c1c2cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c30: 0x4bea3b7c  vlqi.xyzw   $vf10, ($vi7++)
    ctx->pc = 0x7c1c30u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c34: 0x4beb3b7c  vlqi.xyzw   $vf11, ($vi7++)
    ctx->pc = 0x7c1c34u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c38: 0x4bec3b7c  vlqi.xyzw   $vf12, ($vi7++)
    ctx->pc = 0x7c1c38u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c3c: 0x4bed3b7c  vlqi.xyzw   $vf13, ($vi7++)
    ctx->pc = 0x7c1c3cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c40: 0x4bee3b7c  vlqi.xyzw   $vf14, ($vi7++)
    ctx->pc = 0x7c1c40u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c44: 0x4bef3b7c  vlqi.xyzw   $vf15, ($vi7++)
    ctx->pc = 0x7c1c44u;
    { uint32_t addr = ((uint32_t)(ctx->vi[7] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); ctx->vi[7] = (ctx->vi[7] + 1) & 0x3FF; }
    // 0x7c1c48: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x7c1c48u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x7c1c4c: 0xf8890010  sqc2        $vf9, 0x10($a0)
    ctx->pc = 0x7c1c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x7c1c50: 0xf88b0020  sqc2        $vf11, 0x20($a0)
    ctx->pc = 0x7c1c50u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x7c1c54: 0xf88c0030  sqc2        $vf12, 0x30($a0)
    ctx->pc = 0x7c1c54u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c1c58: 0xf88d0040  sqc2        $vf13, 0x40($a0)
    ctx->pc = 0x7c1c58u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c1c5c: 0xf88f0050  sqc2        $vf15, 0x50($a0)
    ctx->pc = 0x7c1c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x7c1c60: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7c1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7c1c64: 0x1c40fff0  bgtz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7C1C64u;
    {
        const bool branch_taken_0x7c1c64 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x7C1C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1C64u;
        // 0x7c1c68: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1c64) {
            ctx->pc = 0x7C1C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1c28;
        }
    }
    ctx->pc = 0x7C1C6Cu;
    // 0x7c1c6c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x7c1c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7c1c70:
    // 0x7c1c70: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x7c1c70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7c1c74: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x7c1c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_7c1c78:
    // 0x7c1c78: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x7c1c78u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
    // 0x7c1c7c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7c1c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7c1c80: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x7c1c80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_7c1c84:
    // 0x7c1c84: 0x4a0020f0  viadd       $vi3, $vi4, $vi0
    ctx->pc = 0x7c1c84u;
    ctx->vi[3] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1c88: 0x4a000170  viadd       $vi5, $vi0, $vi0
    ctx->pc = 0x7c1c88u;
    ctx->vi[5] = ctx->vi[0] + ctx->vi[0];
    // 0x7c1c8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c1c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c1c90: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c1c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c1c98: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1C98u;
        // 0x7c1c9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1CA0u;
}
