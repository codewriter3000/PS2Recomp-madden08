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

// Function: sub_007607F8
// Address: 0x7607f8 - 0x760a50
void sub_007607F8_0x7607f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007607F8_0x7607f8");
#endif

    switch (ctx->pc) {
        case 0x7607f8u: goto label_7607f8;
        case 0x7607fcu: goto label_7607fc;
        case 0x760800u: goto label_760800;
        case 0x760804u: goto label_760804;
        case 0x760808u: goto label_760808;
        case 0x76080cu: goto label_76080c;
        case 0x760810u: goto label_760810;
        case 0x760814u: goto label_760814;
        case 0x760818u: goto label_760818;
        case 0x76081cu: goto label_76081c;
        case 0x760820u: goto label_760820;
        case 0x760824u: goto label_760824;
        case 0x760828u: goto label_760828;
        case 0x76082cu: goto label_76082c;
        case 0x760830u: goto label_760830;
        case 0x760834u: goto label_760834;
        case 0x760838u: goto label_760838;
        case 0x76083cu: goto label_76083c;
        case 0x760840u: goto label_760840;
        case 0x760844u: goto label_760844;
        case 0x760848u: goto label_760848;
        case 0x76084cu: goto label_76084c;
        case 0x760850u: goto label_760850;
        case 0x760854u: goto label_760854;
        case 0x760858u: goto label_760858;
        case 0x76085cu: goto label_76085c;
        case 0x760860u: goto label_760860;
        case 0x760864u: goto label_760864;
        case 0x760868u: goto label_760868;
        case 0x76086cu: goto label_76086c;
        case 0x760870u: goto label_760870;
        case 0x760874u: goto label_760874;
        case 0x760878u: goto label_760878;
        case 0x76087cu: goto label_76087c;
        case 0x760880u: goto label_760880;
        case 0x760884u: goto label_760884;
        case 0x760888u: goto label_760888;
        case 0x76088cu: goto label_76088c;
        case 0x760890u: goto label_760890;
        case 0x760894u: goto label_760894;
        case 0x760898u: goto label_760898;
        case 0x76089cu: goto label_76089c;
        case 0x7608a0u: goto label_7608a0;
        case 0x7608a4u: goto label_7608a4;
        case 0x7608a8u: goto label_7608a8;
        case 0x7608acu: goto label_7608ac;
        case 0x7608b0u: goto label_7608b0;
        case 0x7608b4u: goto label_7608b4;
        case 0x7608b8u: goto label_7608b8;
        case 0x7608bcu: goto label_7608bc;
        case 0x7608c0u: goto label_7608c0;
        case 0x7608c4u: goto label_7608c4;
        case 0x7608c8u: goto label_7608c8;
        case 0x7608ccu: goto label_7608cc;
        case 0x7608d0u: goto label_7608d0;
        case 0x7608d4u: goto label_7608d4;
        case 0x7608d8u: goto label_7608d8;
        case 0x7608dcu: goto label_7608dc;
        case 0x7608e0u: goto label_7608e0;
        case 0x7608e4u: goto label_7608e4;
        case 0x7608e8u: goto label_7608e8;
        case 0x7608ecu: goto label_7608ec;
        case 0x7608f0u: goto label_7608f0;
        case 0x7608f4u: goto label_7608f4;
        case 0x7608f8u: goto label_7608f8;
        case 0x7608fcu: goto label_7608fc;
        case 0x760900u: goto label_760900;
        case 0x760904u: goto label_760904;
        case 0x760908u: goto label_760908;
        case 0x76090cu: goto label_76090c;
        case 0x760910u: goto label_760910;
        case 0x760914u: goto label_760914;
        case 0x760918u: goto label_760918;
        case 0x76091cu: goto label_76091c;
        case 0x760920u: goto label_760920;
        case 0x760924u: goto label_760924;
        case 0x760928u: goto label_760928;
        case 0x76092cu: goto label_76092c;
        case 0x760930u: goto label_760930;
        case 0x760934u: goto label_760934;
        case 0x760938u: goto label_760938;
        case 0x76093cu: goto label_76093c;
        case 0x760940u: goto label_760940;
        case 0x760944u: goto label_760944;
        case 0x760948u: goto label_760948;
        case 0x76094cu: goto label_76094c;
        case 0x760950u: goto label_760950;
        case 0x760954u: goto label_760954;
        case 0x760958u: goto label_760958;
        case 0x76095cu: goto label_76095c;
        case 0x760960u: goto label_760960;
        case 0x760964u: goto label_760964;
        case 0x760968u: goto label_760968;
        case 0x76096cu: goto label_76096c;
        case 0x760970u: goto label_760970;
        case 0x760974u: goto label_760974;
        case 0x760978u: goto label_760978;
        case 0x76097cu: goto label_76097c;
        case 0x760980u: goto label_760980;
        case 0x760984u: goto label_760984;
        case 0x760988u: goto label_760988;
        case 0x76098cu: goto label_76098c;
        case 0x760990u: goto label_760990;
        case 0x760994u: goto label_760994;
        case 0x760998u: goto label_760998;
        case 0x76099cu: goto label_76099c;
        case 0x7609a0u: goto label_7609a0;
        case 0x7609a4u: goto label_7609a4;
        case 0x7609a8u: goto label_7609a8;
        case 0x7609acu: goto label_7609ac;
        case 0x7609b0u: goto label_7609b0;
        case 0x7609b4u: goto label_7609b4;
        case 0x7609b8u: goto label_7609b8;
        case 0x7609bcu: goto label_7609bc;
        case 0x7609c0u: goto label_7609c0;
        case 0x7609c4u: goto label_7609c4;
        case 0x7609c8u: goto label_7609c8;
        case 0x7609ccu: goto label_7609cc;
        case 0x7609d0u: goto label_7609d0;
        case 0x7609d4u: goto label_7609d4;
        case 0x7609d8u: goto label_7609d8;
        case 0x7609dcu: goto label_7609dc;
        case 0x7609e0u: goto label_7609e0;
        case 0x7609e4u: goto label_7609e4;
        case 0x7609e8u: goto label_7609e8;
        case 0x7609ecu: goto label_7609ec;
        case 0x7609f0u: goto label_7609f0;
        case 0x7609f4u: goto label_7609f4;
        case 0x7609f8u: goto label_7609f8;
        case 0x7609fcu: goto label_7609fc;
        case 0x760a00u: goto label_760a00;
        case 0x760a04u: goto label_760a04;
        case 0x760a08u: goto label_760a08;
        case 0x760a0cu: goto label_760a0c;
        case 0x760a10u: goto label_760a10;
        case 0x760a14u: goto label_760a14;
        case 0x760a18u: goto label_760a18;
        case 0x760a1cu: goto label_760a1c;
        case 0x760a20u: goto label_760a20;
        case 0x760a24u: goto label_760a24;
        case 0x760a28u: goto label_760a28;
        case 0x760a2cu: goto label_760a2c;
        case 0x760a30u: goto label_760a30;
        case 0x760a34u: goto label_760a34;
        case 0x760a38u: goto label_760a38;
        case 0x760a3cu: goto label_760a3c;
        case 0x760a40u: goto label_760a40;
        case 0x760a44u: goto label_760a44;
        case 0x760a48u: goto label_760a48;
        case 0x760a4cu: goto label_760a4c;
        default: break;
    }

    ctx->pc = 0x7607f8u;

label_7607f8:
    // 0x7607f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7607f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7607fc:
    // 0x7607fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7607fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_760800:
    // 0x760800: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x760800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_760804:
    // 0x760804: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x760804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_760808:
    // 0x760808: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x760808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_76080c:
    // 0x76080c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x76080cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_760810:
    // 0x760810: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x760810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_760814:
    // 0x760814: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x760814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_760818:
    // 0x760818: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x760818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_76081c:
    // 0x76081c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76081cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_760820:
    // 0x760820: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x760820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_760824:
    // 0x760824: 0x2784d1b8  addiu       $a0, $gp, -0x2E48
    ctx->pc = 0x760824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955448));
label_760828:
    // 0x760828: 0x8c5088dc  lw          $s0, -0x7724($v0)
    ctx->pc = 0x760828u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936796)));
label_76082c:
    // 0x76082c: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x76082cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_760830:
    // 0x760830: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x760830u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_760834:
    // 0x760834: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x760834u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_760838:
    // 0x760838: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x760838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_76083c:
    // 0x76083c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x76083cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_760840:
    // 0x760840: 0xc1d8070  jal         func_7601C0
label_760844:
    if (ctx->pc == 0x760844u) {
        ctx->pc = 0x760844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760840u;
        // 0x760844: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x760848u;
        goto label_760848;
    }
    ctx->pc = 0x760840u;
    SET_GPR_U32(ctx, 31, 0x760848u);
    ctx->pc = 0x760844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760840u;
    // 0x760844: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7601C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7601C0u, 0x760840u, 0x760848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760848u;
label_760848:
    // 0x760848: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x760848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_76084c:
    // 0x76084c: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x76084cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
label_760850:
    // 0x760850: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x760850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_760854:
    // 0x760854: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x760854u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
label_760858:
    // 0x760858: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x760858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_76085c:
    // 0x76085c: 0xfe650008  sd          $a1, 0x8($s3)
    ctx->pc = 0x76085cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 5));
label_760860:
    // 0x760860: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x760860u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
label_760864:
    // 0x760864: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x760864u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_760868:
    // 0x760868: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x760868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_76086c:
    // 0x76086c: 0x2131023  subu        $v0, $s0, $s3
    ctx->pc = 0x76086cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_760870:
    // 0x760870: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x760870u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_760874:
    // 0x760874: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x760874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_760878:
    // 0x760878: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x760878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_76087c:
    // 0x76087c: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x76087cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
label_760880:
    // 0x760880: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x760880u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_760884:
    // 0x760884: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x760884u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_760888:
    // 0x760888: 0x3402c000  ori         $v0, $zero, 0xC000
    ctx->pc = 0x760888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
label_76088c:
    // 0x76088c: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x76088cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_760890:
    // 0x760890: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x760890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_760894:
    // 0x760894: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x760894u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
label_760898:
    // 0x760898: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x760898u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
label_76089c:
    // 0x76089c: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x76089cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_7608a0:
    // 0x7608a0: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x7608a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_7608a4:
    // 0x7608a4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7608a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7608a8:
    // 0x7608a8: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7608a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7608ac:
    // 0x7608ac: 0xc6430014  lwc1        $f3, 0x14($s2)
    ctx->pc = 0x7608acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7608b0:
    // 0x7608b0: 0xc6440018  lwc1        $f4, 0x18($s2)
    ctx->pc = 0x7608b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_7608b4:
    // 0x7608b4: 0x70021688  pextlb      $v0, $zero, $v0
    ctx->pc = 0x7608b4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_7608b8:
    // 0x7608b8: 0x70021588  pextlh      $v0, $zero, $v0
    ctx->pc = 0x7608b8u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_7608bc:
    // 0x7608bc: 0x48a2e000  qmtc2.ni    $v0, $vf28
    ctx->pc = 0x7608bcu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_7608c0:
    // 0x7608c0: 0x4bfce13c  vitof0.xyzw $vf28, $vf28
    ctx->pc = 0x7608c0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[28]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
label_7608c4:
    // 0x7608c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7608c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7608c8:
    // 0x7608c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7608c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7608cc:
    // 0x7608cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7608ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7608d0:
    // 0x7608d0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7608d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_7608d4:
    // 0x7608d4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7608d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_7608d8:
    // 0x7608d8: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x7608d8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_7608dc:
    // 0x7608dc: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x7608dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
label_7608e0:
    // 0x7608e0: 0x46002047  neg.s       $f1, $f4
    ctx->pc = 0x7608e0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[4]);
label_7608e4:
    // 0x7608e4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7608e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7608e8:
    // 0x7608e8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7608e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_7608ec:
    // 0x7608ec: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7608ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_7608f0:
    // 0x7608f0: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7608f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_7608f4:
    // 0x7608f4: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x7608f4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_7608f8:
    // 0x7608f8: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7608f8u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7608fc:
    // 0x7608fc: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7608fcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_760900:
    // 0x760900: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x760900u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_760904:
    // 0x760904: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x760904u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_760908:
    // 0x760908: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x760908u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76090c:
    // 0x76090c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76090cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_760910:
    // 0x760910: 0x0  nop
    ctx->pc = 0x760910u;
    // NOP
label_760914:
    // 0x760914: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x760914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_760918:
    // 0x760918: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x760918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_76091c:
    // 0x76091c: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x76091cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_760920:
    // 0x760920: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x760920u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
label_760924:
    // 0x760924: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x760924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_760928:
    // 0x760928: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x760928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_76092c:
    // 0x76092c: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x76092cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_760930:
    // 0x760930: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x760930u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_760934:
    // 0x760934: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x760934u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_760938:
    // 0x760938: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x760938u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76093c:
    // 0x76093c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76093cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_760940:
    // 0x760940: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x760940u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_760944:
    // 0x760944: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x760944u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_760948:
    // 0x760948: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x760948u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76094c:
    // 0x76094c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76094cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_760950:
    // 0x760950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x760950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_760954:
    // 0x760954: 0x0  nop
    ctx->pc = 0x760954u;
    // NOP
label_760958:
    // 0x760958: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x760958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_76095c:
    // 0x76095c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x76095cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_760960:
    // 0x760960: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x760960u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_760964:
    // 0x760964: 0x46002047  neg.s       $f1, $f4
    ctx->pc = 0x760964u;
    ctx->f[1] = FPU_NEG_S(ctx->f[4]);
label_760968:
    // 0x760968: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x760968u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_76096c:
    // 0x76096c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76096cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_760970:
    // 0x760970: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x760970u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_760974:
    // 0x760974: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x760974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_760978:
    // 0x760978: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x760978u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_76097c:
    // 0x76097c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76097cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_760980:
    // 0x760980: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x760980u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_760984:
    // 0x760984: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x760984u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_760988:
    // 0x760988: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x760988u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76098c:
    // 0x76098c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76098cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_760990:
    // 0x760990: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x760990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_760994:
    // 0x760994: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x760994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_760998:
    // 0x760998: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x760998u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76099c:
    // 0x76099c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x76099cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_7609a0:
    // 0x7609a0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7609a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_7609a4:
    // 0x7609a4: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x7609a4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_7609a8:
    // 0x7609a8: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x7609a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_7609ac:
    // 0x7609ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7609acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7609b0:
    // 0x7609b0: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x7609b0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_7609b4:
    // 0x7609b4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x7609b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_7609b8:
    // 0x7609b8: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x7609b8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_7609bc:
    // 0x7609bc: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7609bcu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7609c0:
    // 0x7609c0: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7609c0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7609c4:
    // 0x7609c4: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7609c4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7609c8:
    // 0x7609c8: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7609c8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7609cc:
    // 0x7609cc: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7609ccu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7609d0:
    // 0x7609d0: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7609d0u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7609d4:
    // 0x7609d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7609d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7609d8:
    // 0x7609d8: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x7609d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_7609dc:
    // 0x7609dc: 0x40f809  jalr        $v0
label_7609e0:
    if (ctx->pc == 0x7609E0u) {
        ctx->pc = 0x7609E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7609DCu;
        // 0x7609e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7609E4u;
        goto label_7609e4;
    }
    ctx->pc = 0x7609DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7609E4u);
        ctx->pc = 0x7609E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7609DCu;
        // 0x7609e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7609DCu, 0x7609E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7609E4u;
label_7609e4:
    // 0x7609e4: 0x48431000  cfc2.ni     $v1, $vi2
    ctx->pc = 0x7609e4u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
label_7609e8:
    // 0x7609e8: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7609e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_7609ec:
    // 0x7609ec: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x7609ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_7609f0:
    // 0x7609f0: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x7609f0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
label_7609f4:
    // 0x7609f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7609f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7609f8:
    // 0x7609f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7609f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7609fc:
    // 0x7609fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7609fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_760a00:
    // 0x760a00: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x760a00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_760a04:
    // 0x760a04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x760a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_760a08:
    // 0x760a08: 0xac8288dc  sw          $v0, -0x7724($a0)
    ctx->pc = 0x760a08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294936796), GPR_U32(ctx, 2));
label_760a0c:
    // 0x760a0c: 0x3e00008  jr          $ra
label_760a10:
    if (ctx->pc == 0x760A10u) {
        ctx->pc = 0x760A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760A0Cu;
        // 0x760a10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x760A14u;
        goto label_760a14;
    }
    ctx->pc = 0x760A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760A0Cu;
        // 0x760a10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760A14u;
label_760a14:
    // 0x760a14: 0x0  nop
    ctx->pc = 0x760a14u;
    // NOP
label_760a18:
    // 0x760a18: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x760a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_760a1c:
    // 0x760a1c: 0x0  nop
    ctx->pc = 0x760a1cu;
    // NOP
label_760a20:
    // 0x760a20: 0x27bd00e0  addiu       $sp, $sp, 0xE0
    ctx->pc = 0x760a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_760a24:
    // 0x760a24: 0x0  nop
    ctx->pc = 0x760a24u;
    // NOP
label_760a28:
    // 0x760a28: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x760a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_760a2c:
    // 0x760a2c: 0x0  nop
    ctx->pc = 0x760a2cu;
    // NOP
label_760a30:
    // 0x760a30: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x760a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_760a34:
    // 0x760a34: 0x0  nop
    ctx->pc = 0x760a34u;
    // NOP
label_760a38:
    // 0x760a38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x760a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_760a3c:
    // 0x760a3c: 0x0  nop
    ctx->pc = 0x760a3cu;
    // NOP
label_760a40:
    // 0x760a40: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x760a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_760a44:
    // 0x760a44: 0x0  nop
    ctx->pc = 0x760a44u;
    // NOP
label_760a48:
    // 0x760a48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x760a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_760a4c:
    // 0x760a4c: 0x0  nop
    ctx->pc = 0x760a4cu;
    // NOP
}
