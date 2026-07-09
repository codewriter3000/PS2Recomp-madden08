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

// Function: sub_007C19D0
// Address: 0x7c19d0 - 0x7c1a80
void sub_007C19D0_0x7c19d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C19D0_0x7c19d0");
#endif

    ctx->pc = 0x7c19d0u;

    // 0x7c19d0: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7c19d0u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x7c19d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c19d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c19d8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7C19D8u;
    {
        const bool branch_taken_0x7c19d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c19d8) {
            ctx->pc = 0x7C1A18u;
            goto label_7c1a18;
        }
    }
    ctx->pc = 0x7C19E0u;
    // 0x7c19e0: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7C19E0u;
    {
        const bool branch_taken_0x7c19e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C19E0u;
        // 0x7c19e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c19e0) {
            ctx->pc = 0x7C1A40u;
            goto label_7c1a40;
        }
    }
    ctx->pc = 0x7C19E8u;
    // 0x7c19e8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C19E8u;
    {
        const bool branch_taken_0x7c19e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C19E8u;
        // 0x7c19ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c19e8) {
            ctx->pc = 0x7C1A00u;
            goto label_7c1a00;
        }
    }
    ctx->pc = 0x7C19F0u;
    // 0x7c19f0: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7C19F0u;
    {
        const bool branch_taken_0x7c19f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C19F0u;
        // 0x7c19f4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c19f0) {
            ctx->pc = 0x7C1A60u;
            goto label_7c1a60;
        }
    }
    ctx->pc = 0x7C19F8u;
    // 0x7c19f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C19F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C19F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1A00u;
label_7c1a00:
    // 0x7c1a00: 0x4b19233c  vmove.x     $vf25, $vf4
    ctx->pc = 0x7c1a00u;
    { __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x7c1a04: 0x4a992b3c  vmove.y     $vf25, $vf5
    ctx->pc = 0x7c1a04u;
    { __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x7c1a08: 0x4a59333c  vmove.z     $vf25, $vf6
    ctx->pc = 0x7c1a08u;
    { __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x7c1a0c: 0x4bfa3b3c  vmove.xyzw  $vf26, $vf7
    ctx->pc = 0x7c1a0cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], ctx->vu0_vf[7], _mm_castsi128_ps(mask)); }
    // 0x7c1a10: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1A18u;
label_7c1a18:
    // 0x7c1a18: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x7c1a18u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c1a1c: 0xd8a90010  lqc2        $vf9, 0x10($a1)
    ctx->pc = 0x7c1a1cu;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7c1a20: 0xd8aa0020  lqc2        $vf10, 0x20($a1)
    ctx->pc = 0x7c1a20u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7c1a24: 0xd8ab0030  lqc2        $vf11, 0x30($a1)
    ctx->pc = 0x7c1a24u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x7c1a28: 0x4b19433c  vmove.x     $vf25, $vf8
    ctx->pc = 0x7c1a28u;
    { __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[8], _mm_castsi128_ps(mask)); }
    // 0x7c1a2c: 0x4a994b3c  vmove.y     $vf25, $vf9
    ctx->pc = 0x7c1a2cu;
    { __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[9], _mm_castsi128_ps(mask)); }
    // 0x7c1a30: 0x4a59533c  vmove.z     $vf25, $vf10
    ctx->pc = 0x7c1a30u;
    { __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[10], _mm_castsi128_ps(mask)); }
    // 0x7c1a34: 0x4bfa5b3c  vmove.xyzw  $vf26, $vf11
    ctx->pc = 0x7c1a34u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], ctx->vu0_vf[11], _mm_castsi128_ps(mask)); }
    // 0x7c1a38: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1A40u;
label_7c1a40:
    // 0x7c1a40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c1a40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1a44: 0x48c20800  ctc2.ni     $v0, $vi1
    ctx->pc = 0x7c1a44u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 2);
    // 0x7c1a48: 0x4b190b7c  vlqi.x      $vf25, ($vi1++)
    ctx->pc = 0x7c1a48u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a4c: 0x4a990b7c  vlqi.y      $vf25, ($vi1++)
    ctx->pc = 0x7c1a4cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a50: 0x4a590b7c  vlqi.z      $vf25, ($vi1++)
    ctx->pc = 0x7c1a50u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a54: 0x4bfa0b7c  vlqi.xyzw   $vf26, ($vi1++)
    ctx->pc = 0x7c1a54u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a58: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1A60u;
label_7c1a60:
    // 0x7c1a60: 0x48c20800  ctc2.ni     $v0, $vi1
    ctx->pc = 0x7c1a60u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 2);
    // 0x7c1a64: 0x4b190b7c  vlqi.x      $vf25, ($vi1++)
    ctx->pc = 0x7c1a64u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a68: 0x4a990b7c  vlqi.y      $vf25, ($vi1++)
    ctx->pc = 0x7c1a68u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a6c: 0x4a590b7c  vlqi.z      $vf25, ($vi1++)
    ctx->pc = 0x7c1a6cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a70: 0x4bfa0b7c  vlqi.xyzw   $vf26, ($vi1++)
    ctx->pc = 0x7c1a70u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x7c1a74: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1A7Cu;
    // 0x7c1a7c: 0x0  nop
    ctx->pc = 0x7c1a7cu;
    // NOP
}
