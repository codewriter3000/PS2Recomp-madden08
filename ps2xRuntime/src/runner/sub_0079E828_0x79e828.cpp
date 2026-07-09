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

// Function: sub_0079E828
// Address: 0x79e828 - 0x79e940
void sub_0079E828_0x79e828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079E828_0x79e828");
#endif

    switch (ctx->pc) {
        case 0x79e86cu: goto label_79e86c;
        case 0x79e894u: goto label_79e894;
        case 0x79e8a8u: goto label_79e8a8;
        default: break;
    }

    ctx->pc = 0x79e828u;

    // 0x79e828: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79e828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x79e82c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x79e82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x79e830: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x79e830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x79e834: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79e834u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e838: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x79e838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x79e83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79e844: 0x32420007  andi        $v0, $s2, 0x7
    ctx->pc = 0x79e844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x79e848: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79E848u;
    {
        const bool branch_taken_0x79e848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E848u;
        // 0x79e84c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e848) {
            ctx->pc = 0x79E85Cu;
            goto label_79e85c;
        }
    }
    ctx->pc = 0x79E850u;
    // 0x79e850: 0x3222000f  andi        $v0, $s1, 0xF
    ctx->pc = 0x79e850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x79e854: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79E854u;
    {
        const bool branch_taken_0x79e854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E854u;
        // 0x79e858: 0x3204000f  andi        $a0, $s0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e854) {
            ctx->pc = 0x79E874u;
            goto label_79e874;
        }
    }
    ctx->pc = 0x79E85Cu;
label_79e85c:
    // 0x79e85c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79e85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e860: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x79e860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e864: 0xc1e79de  jal         func_79E778
    ctx->pc = 0x79E864u;
    SET_GPR_U32(ctx, 31, 0x79E86Cu);
    ctx->pc = 0x79E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E864u;
    // 0x79e868: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E778u, 0x79E864u, 0x79E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E86Cu;
label_79e86c:
    // 0x79e86c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x79E86Cu;
    {
        const bool branch_taken_0x79e86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E86Cu;
        // 0x79e870: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e86c) {
            ctx->pc = 0x79E91Cu;
            goto label_79e91c;
        }
    }
    ctx->pc = 0x79E874u;
label_79e874:
    // 0x79e874: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79E874u;
    {
        const bool branch_taken_0x79e874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e874) {
            ctx->pc = 0x79E89Cu;
            goto label_79e89c;
        }
    }
    ctx->pc = 0x79E87Cu;
    // 0x79e87c: 0x32107ff0  andi        $s0, $s0, 0x7FF0
    ctx->pc = 0x79e87cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32752);
    // 0x79e880: 0x102840  sll         $a1, $s0, 1
    ctx->pc = 0x79e880u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x79e884: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x79e884u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x79e888: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x79e888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x79e88c: 0xc1e79de  jal         func_79E778
    ctx->pc = 0x79E88Cu;
    SET_GPR_U32(ctx, 31, 0x79E894u);
    ctx->pc = 0x79E890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E88Cu;
    // 0x79e890: 0x2263021  addu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E778u, 0x79E88Cu, 0x79E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E894u;
label_79e894:
    // 0x79e894: 0x5a000021  blezl       $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x79E894u;
    {
        const bool branch_taken_0x79e894 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x79e894) {
            ctx->pc = 0x79E898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E894u;
            // 0x79e898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E91Cu;
            goto label_79e91c;
        }
    }
    ctx->pc = 0x79E89Cu;
label_79e89c:
    // 0x79e89c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79e89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e8a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x79e8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e8a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79e8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79e8a8:
    // 0x79e8a8: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x79e8a8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79e8ac: 0xdca90008  ld          $t1, 0x8($a1)
    ctx->pc = 0x79e8acu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x79e8b0: 0xdcaa0010  ld          $t2, 0x10($a1)
    ctx->pc = 0x79e8b0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x79e8b4: 0xdcab0018  ld          $t3, 0x18($a1)
    ctx->pc = 0x79e8b4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x79e8b8: 0x71004588  pextlh      $t0, $t0, $zero
    ctx->pc = 0x79e8b8u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x79e8bc: 0x71204d88  pextlh      $t1, $t1, $zero
    ctx->pc = 0x79e8bcu;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x79e8c0: 0x71405588  pextlh      $t2, $t2, $zero
    ctx->pc = 0x79e8c0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x79e8c4: 0x71605d88  pextlh      $t3, $t3, $zero
    ctx->pc = 0x79e8c4u;
    SET_GPR_VEC(ctx, 11, PS2_PEXTLH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x79e8c8: 0x7008443f  psraw       $t0, $t0, 16
    ctx->pc = 0x79e8c8u;
    SET_GPR_VEC(ctx, 8, _mm_srai_epi32(GPR_VEC(ctx, 8), 16));
    // 0x79e8cc: 0x70094c3f  psraw       $t1, $t1, 16
    ctx->pc = 0x79e8ccu;
    SET_GPR_VEC(ctx, 9, _mm_srai_epi32(GPR_VEC(ctx, 9), 16));
    // 0x79e8d0: 0x700a543f  psraw       $t2, $t2, 16
    ctx->pc = 0x79e8d0u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi32(GPR_VEC(ctx, 10), 16));
    // 0x79e8d4: 0x700b5c3f  psraw       $t3, $t3, 16
    ctx->pc = 0x79e8d4u;
    SET_GPR_VEC(ctx, 11, _mm_srai_epi32(GPR_VEC(ctx, 11), 16));
    // 0x79e8d8: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x79e8d8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x79e8dc: 0x48a91000  qmtc2.ni    $t1, $vf2
    ctx->pc = 0x79e8dcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x79e8e0: 0x48aa1800  qmtc2.ni    $t2, $vf3
    ctx->pc = 0x79e8e0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x79e8e4: 0x48ab2000  qmtc2.ni    $t3, $vf4
    ctx->pc = 0x79e8e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x79e8e8: 0x4be1093c  vitof0.xyzw $vf1, $vf1
    ctx->pc = 0x79e8e8u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x79e8ec: 0x4be2113c  vitof0.xyzw $vf2, $vf2
    ctx->pc = 0x79e8ecu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[2]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x79e8f0: 0x4be3193c  vitof0.xyzw $vf3, $vf3
    ctx->pc = 0x79e8f0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[3]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x79e8f4: 0x4be4213c  vitof0.xyzw $vf4, $vf4
    ctx->pc = 0x79e8f4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x79e8f8: 0xf8c10000  sqc2        $vf1, 0x0($a2)
    ctx->pc = 0x79e8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x79e8fc: 0xf8c20010  sqc2        $vf2, 0x10($a2)
    ctx->pc = 0x79e8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x79e900: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x79e900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x79e904: 0xf8c30020  sqc2        $vf3, 0x20($a2)
    ctx->pc = 0x79e904u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x79e908: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x79e908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x79e90c: 0xf8c40030  sqc2        $vf4, 0x30($a2)
    ctx->pc = 0x79e90cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x79e910: 0x5c80ffe5  bgtzl       $a0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x79E910u;
    {
        const bool branch_taken_0x79e910 = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x79e910) {
            ctx->pc = 0x79E914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E910u;
            // 0x79e914: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E8A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e8a8;
        }
    }
    ctx->pc = 0x79E918u;
    // 0x79e918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79e918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79e91c:
    // 0x79e91c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79e91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e920: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x79e920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79e928: 0x3e00008  jr          $ra
    ctx->pc = 0x79E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E928u;
        // 0x79e92c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E930u;
    // 0x79e930: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x79e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79e934: 0x0  nop
    ctx->pc = 0x79e934u;
    // NOP
    // 0x79e938: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x79e938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79e93c: 0x0  nop
    ctx->pc = 0x79e93cu;
    // NOP
}
