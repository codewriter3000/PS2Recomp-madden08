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

// Function: sub_007F2848
// Address: 0x7f2848 - 0x7f28b8
void sub_007F2848_0x7f2848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F2848_0x7f2848");
#endif

    switch (ctx->pc) {
        case 0x7f285cu: goto label_7f285c;
        default: break;
    }

    ctx->pc = 0x7f2848u;

    // 0x7f2848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f2848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f284c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f284cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f2850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f2850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f2854: 0xc1fb860  jal         func_7EE180
    ctx->pc = 0x7F2854u;
    SET_GPR_U32(ctx, 31, 0x7F285Cu);
    ctx->pc = 0x7F2858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2854u;
    // 0x7f2858: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE180u, 0x7F2854u, 0x7F285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F285Cu;
label_7f285c:
    // 0x7f285c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7f285cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7f2860: 0x2463ce00  addiu       $v1, $v1, -0x3200
    ctx->pc = 0x7f2860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954496));
    // 0x7f2864: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x7f2864u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(FAST_READ128(0x88CE00u));
    // 0x7f2868: 0xd8530000  lqc2        $vf19, 0x0($v0)
    ctx->pc = 0x7f2868u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f286c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7f286cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7f2870: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x7f2870u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f2874: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x7f2874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x7f2878: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F2878u;
    {
        const bool branch_taken_0x7f2878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2878u;
        // 0x7f287c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2878) {
            ctx->pc = 0x7F2888u;
            goto label_7f2888;
        }
    }
    ctx->pc = 0x7F2880u;
    // 0x7f2880: 0x2442ce10  addiu       $v0, $v0, -0x31F0
    ctx->pc = 0x7f2880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954512));
    // 0x7f2884: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x7f2884u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7f2888:
    // 0x7f2888: 0x4be19cea  vmul.xyzw   $vf19, $vf19, $vf1
    ctx->pc = 0x7f2888u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[19], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[19] = PS2_VBLEND(ctx->vu0_vf[19], res, _mm_castsi128_ps(mask)); }
    // 0x7f288c: 0x32030006  andi        $v1, $s0, 0x6
    ctx->pc = 0x7f288cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)6);
    // 0x7f2890: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7f2890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7f2894: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x7f2894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x7f2898: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f2898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f289c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7f289cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7f28a0: 0x4bf3a52a  vmul.xyzw   $vf20, $vf20, $vf19
    ctx->pc = 0x7f28a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[20], ctx->vu0_vf[19]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[20] = PS2_VBLEND(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x7f28a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f28a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f28a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f28a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f28ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7F28ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F28ACu;
        // 0x7f28b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F28ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F28B4u;
    // 0x7f28b4: 0x0  nop
    ctx->pc = 0x7f28b4u;
    // NOP
}
