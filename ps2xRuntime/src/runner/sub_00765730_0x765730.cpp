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

// Function: sub_00765730
// Address: 0x765730 - 0x765948
void sub_00765730_0x765730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00765730_0x765730");
#endif

    switch (ctx->pc) {
        case 0x765730u: goto label_765730;
        case 0x765734u: goto label_765734;
        case 0x765738u: goto label_765738;
        case 0x76573cu: goto label_76573c;
        case 0x765740u: goto label_765740;
        case 0x765744u: goto label_765744;
        case 0x765748u: goto label_765748;
        case 0x76574cu: goto label_76574c;
        case 0x765750u: goto label_765750;
        case 0x765754u: goto label_765754;
        case 0x765758u: goto label_765758;
        case 0x76575cu: goto label_76575c;
        case 0x765760u: goto label_765760;
        case 0x765764u: goto label_765764;
        case 0x765768u: goto label_765768;
        case 0x76576cu: goto label_76576c;
        case 0x765770u: goto label_765770;
        case 0x765774u: goto label_765774;
        case 0x765778u: goto label_765778;
        case 0x76577cu: goto label_76577c;
        case 0x765780u: goto label_765780;
        case 0x765784u: goto label_765784;
        case 0x765788u: goto label_765788;
        case 0x76578cu: goto label_76578c;
        case 0x765790u: goto label_765790;
        case 0x765794u: goto label_765794;
        case 0x765798u: goto label_765798;
        case 0x76579cu: goto label_76579c;
        case 0x7657a0u: goto label_7657a0;
        case 0x7657a4u: goto label_7657a4;
        case 0x7657a8u: goto label_7657a8;
        case 0x7657acu: goto label_7657ac;
        case 0x7657b0u: goto label_7657b0;
        case 0x7657b4u: goto label_7657b4;
        case 0x7657b8u: goto label_7657b8;
        case 0x7657bcu: goto label_7657bc;
        case 0x7657c0u: goto label_7657c0;
        case 0x7657c4u: goto label_7657c4;
        case 0x7657c8u: goto label_7657c8;
        case 0x7657ccu: goto label_7657cc;
        case 0x7657d0u: goto label_7657d0;
        case 0x7657d4u: goto label_7657d4;
        case 0x7657d8u: goto label_7657d8;
        case 0x7657dcu: goto label_7657dc;
        case 0x7657e0u: goto label_7657e0;
        case 0x7657e4u: goto label_7657e4;
        case 0x7657e8u: goto label_7657e8;
        case 0x7657ecu: goto label_7657ec;
        case 0x7657f0u: goto label_7657f0;
        case 0x7657f4u: goto label_7657f4;
        case 0x7657f8u: goto label_7657f8;
        case 0x7657fcu: goto label_7657fc;
        case 0x765800u: goto label_765800;
        case 0x765804u: goto label_765804;
        case 0x765808u: goto label_765808;
        case 0x76580cu: goto label_76580c;
        case 0x765810u: goto label_765810;
        case 0x765814u: goto label_765814;
        case 0x765818u: goto label_765818;
        case 0x76581cu: goto label_76581c;
        case 0x765820u: goto label_765820;
        case 0x765824u: goto label_765824;
        case 0x765828u: goto label_765828;
        case 0x76582cu: goto label_76582c;
        case 0x765830u: goto label_765830;
        case 0x765834u: goto label_765834;
        case 0x765838u: goto label_765838;
        case 0x76583cu: goto label_76583c;
        case 0x765840u: goto label_765840;
        case 0x765844u: goto label_765844;
        case 0x765848u: goto label_765848;
        case 0x76584cu: goto label_76584c;
        case 0x765850u: goto label_765850;
        case 0x765854u: goto label_765854;
        case 0x765858u: goto label_765858;
        case 0x76585cu: goto label_76585c;
        case 0x765860u: goto label_765860;
        case 0x765864u: goto label_765864;
        case 0x765868u: goto label_765868;
        case 0x76586cu: goto label_76586c;
        case 0x765870u: goto label_765870;
        case 0x765874u: goto label_765874;
        case 0x765878u: goto label_765878;
        case 0x76587cu: goto label_76587c;
        case 0x765880u: goto label_765880;
        case 0x765884u: goto label_765884;
        case 0x765888u: goto label_765888;
        case 0x76588cu: goto label_76588c;
        case 0x765890u: goto label_765890;
        case 0x765894u: goto label_765894;
        case 0x765898u: goto label_765898;
        case 0x76589cu: goto label_76589c;
        case 0x7658a0u: goto label_7658a0;
        case 0x7658a4u: goto label_7658a4;
        case 0x7658a8u: goto label_7658a8;
        case 0x7658acu: goto label_7658ac;
        case 0x7658b0u: goto label_7658b0;
        case 0x7658b4u: goto label_7658b4;
        case 0x7658b8u: goto label_7658b8;
        case 0x7658bcu: goto label_7658bc;
        case 0x7658c0u: goto label_7658c0;
        case 0x7658c4u: goto label_7658c4;
        case 0x7658c8u: goto label_7658c8;
        case 0x7658ccu: goto label_7658cc;
        case 0x7658d0u: goto label_7658d0;
        case 0x7658d4u: goto label_7658d4;
        case 0x7658d8u: goto label_7658d8;
        case 0x7658dcu: goto label_7658dc;
        case 0x7658e0u: goto label_7658e0;
        case 0x7658e4u: goto label_7658e4;
        case 0x7658e8u: goto label_7658e8;
        case 0x7658ecu: goto label_7658ec;
        case 0x7658f0u: goto label_7658f0;
        case 0x7658f4u: goto label_7658f4;
        case 0x7658f8u: goto label_7658f8;
        case 0x7658fcu: goto label_7658fc;
        case 0x765900u: goto label_765900;
        case 0x765904u: goto label_765904;
        case 0x765908u: goto label_765908;
        case 0x76590cu: goto label_76590c;
        case 0x765910u: goto label_765910;
        case 0x765914u: goto label_765914;
        case 0x765918u: goto label_765918;
        case 0x76591cu: goto label_76591c;
        case 0x765920u: goto label_765920;
        case 0x765924u: goto label_765924;
        case 0x765928u: goto label_765928;
        case 0x76592cu: goto label_76592c;
        case 0x765930u: goto label_765930;
        case 0x765934u: goto label_765934;
        case 0x765938u: goto label_765938;
        case 0x76593cu: goto label_76593c;
        case 0x765940u: goto label_765940;
        case 0x765944u: goto label_765944;
        default: break;
    }

    ctx->pc = 0x765730u;

label_765730:
    // 0x765730: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x765730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_765734:
    // 0x765734: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x765734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_765738:
    // 0x765738: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x765738u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_76573c:
    // 0x76573c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x76573cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_765740:
    // 0x765740: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x765740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_765744:
    // 0x765744: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x765744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_765748:
    // 0x765748: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x765748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_76574c:
    // 0x76574c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x76574cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_765750:
    // 0x765750: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x765750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_765754:
    // 0x765754: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x765754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_765758:
    // 0x765758: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x765758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_76575c:
    // 0x76575c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x76575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_765760:
    // 0x765760: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x765760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_765764:
    // 0x765764: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x765764u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
label_765768:
    // 0x765768: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x765768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_76576c:
    // 0x76576c: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x76576cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_765770:
    // 0x765770: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x765770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
label_765774:
    // 0x765774: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x765774u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_765778:
    // 0x765778: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x765778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_76577c:
    // 0x76577c: 0x70021688  pextlb      $v0, $zero, $v0
    ctx->pc = 0x76577cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_765780:
    // 0x765780: 0x70021588  pextlh      $v0, $zero, $v0
    ctx->pc = 0x765780u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_765784:
    // 0x765784: 0x48a2e000  qmtc2.ni    $v0, $vf28
    ctx->pc = 0x765784u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_765788:
    // 0x765788: 0x4bfce13c  vitof0.xyzw $vf28, $vf28
    ctx->pc = 0x765788u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[28]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
label_76578c:
    // 0x76578c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x76578cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_765790:
    // 0x765790: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
label_765794:
    if (ctx->pc == 0x765794u) {
        ctx->pc = 0x765794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765790u;
        // 0x765794: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765798u;
        goto label_765798;
    }
    ctx->pc = 0x765790u;
    {
        const bool branch_taken_0x765790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x765794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765790u;
        // 0x765794: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765790) {
            ctx->pc = 0x765908u;
            goto label_765908;
        }
    }
    ctx->pc = 0x765798u;
label_765798:
    // 0x765798: 0x2e830002  sltiu       $v1, $s4, 0x2
    ctx->pc = 0x765798u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_76579c:
    // 0x76579c: 0x2682fffe  addiu       $v0, $s4, -0x2
    ctx->pc = 0x76579cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
label_7657a0:
    // 0x7657a0: 0x43a00a  movz        $s4, $v0, $v1
    ctx->pc = 0x7657a0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_7657a4:
    // 0x7657a4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x7657a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7657a8:
    // 0x7657a8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x7657a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_7657ac:
    // 0x7657ac: 0x748823  subu        $s1, $v1, $s4
    ctx->pc = 0x7657acu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_7657b0:
    // 0x7657b0: 0x2a220011  slti        $v0, $s1, 0x11
    ctx->pc = 0x7657b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
label_7657b4:
    // 0x7657b4: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x7657b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_7657b8:
    // 0x7657b8: 0x1a20002e  blez        $s1, . + 4 + (0x2E << 2)
label_7657bc:
    if (ctx->pc == 0x7657BCu) {
        ctx->pc = 0x7657BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7657B8u;
        // 0x7657bc: 0x26de0010  addiu       $fp, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7657C0u;
        goto label_7657c0;
    }
    ctx->pc = 0x7657B8u;
    {
        const bool branch_taken_0x7657b8 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7657BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7657B8u;
        // 0x7657bc: 0x26de0010  addiu       $fp, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7657b8) {
            ctx->pc = 0x765874u;
            goto label_765874;
        }
    }
    ctx->pc = 0x7657C0u;
label_7657c0:
    // 0x7657c0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7657c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7657c4:
    // 0x7657c4: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x7657c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_7657c8:
    // 0x7657c8: 0x2443fff0  addiu       $v1, $v0, -0x10
    ctx->pc = 0x7657c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_7657cc:
    // 0x7657cc: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x7657ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
label_7657d0:
    // 0x7657d0: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x7657d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
label_7657d4:
    // 0x7657d4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x7657d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_7657d8:
    // 0x7657d8: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x7657d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7657dc:
    // 0x7657dc: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x7657dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7657e0:
    // 0x7657e0: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x7657e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7657e4:
    // 0x7657e4: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x7657e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7657e8:
    // 0x7657e8: 0x32900003  andi        $s0, $s4, 0x3
    ctx->pc = 0x7657e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)3);
label_7657ec:
    // 0x7657ec: 0x16170007  bne         $s0, $s7, . + 4 + (0x7 << 2)
label_7657f0:
    if (ctx->pc == 0x7657F0u) {
        ctx->pc = 0x7657F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7657ECu;
        // 0x7657f0: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7657F4u;
        goto label_7657f4;
    }
    ctx->pc = 0x7657ECu;
    {
        const bool branch_taken_0x7657ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        ctx->pc = 0x7657F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7657ECu;
        // 0x7657f0: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7657ec) {
            ctx->pc = 0x76580Cu;
            goto label_76580c;
        }
    }
    ctx->pc = 0x7657F4u;
label_7657f4:
    // 0x7657f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7657f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7657f8:
    // 0x7657f8: 0xc1fcf66  jal         func_7F3D98
label_7657fc:
    if (ctx->pc == 0x7657FCu) {
        ctx->pc = 0x7657FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7657F8u;
        // 0x7657fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765800u;
        goto label_765800;
    }
    ctx->pc = 0x7657F8u;
    SET_GPR_U32(ctx, 31, 0x765800u);
    ctx->pc = 0x7657FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7657F8u;
    // 0x7657fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x7657F8u, 0x765800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765800u;
label_765800:
    // 0x765800: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x765800u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_765804:
    // 0x765804: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x765804u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_765808:
    // 0x765808: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x765808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_76580c:
    // 0x76580c: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x76580cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_765810:
    // 0x765810: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x765810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_765814:
    // 0x765814: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x765814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_765818:
    // 0x765818: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x765818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_76581c:
    // 0x76581c: 0x6843000f  ldl         $v1, 0xF($v0)
    ctx->pc = 0x76581cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_765820:
    // 0x765820: 0x6c430008  ldr         $v1, 0x8($v0)
    ctx->pc = 0x765820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_765824:
    // 0x765824: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x765824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_765828:
    // 0x765828: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x765828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_76582c:
    // 0x76582c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x76582cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_765830:
    // 0x765830: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x765830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_765834:
    // 0x765834: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x765834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_765838:
    // 0x765838: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x765838u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_76583c:
    // 0x76583c: 0x6e480000  ldr         $t0, 0x0($s2)
    ctx->pc = 0x76583cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_765840:
    // 0x765840: 0x6a480007  ldl         $t0, 0x7($s2)
    ctx->pc = 0x765840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_765844:
    // 0x765844: 0x48a8f000  qmtc2.ni    $t0, $vf30
    ctx->pc = 0x765844u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
label_765848:
    // 0x765848: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x765848u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76584c:
    // 0x76584c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76584cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_765850:
    // 0x765850: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x765850u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_765854:
    // 0x765854: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x765854u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_765858:
    // 0x765858: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x765858u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76585c:
    // 0x76585c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x76585cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_765860:
    // 0x765860: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x765860u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_765864:
    // 0x765864: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x765864u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_765868:
    // 0x765868: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x765868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_76586c:
    // 0x76586c: 0x1e20ffde  bgtz        $s1, . + 4 + (-0x22 << 2)
label_765870:
    if (ctx->pc == 0x765870u) {
        ctx->pc = 0x765870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76586Cu;
        // 0x765870: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765874u;
        goto label_765874;
    }
    ctx->pc = 0x76586Cu;
    {
        const bool branch_taken_0x76586c = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x765870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76586Cu;
        // 0x765870: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76586c) {
            ctx->pc = 0x7657E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7657e8;
        }
    }
    ctx->pc = 0x765874u;
label_765874:
    // 0x765874: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x765874u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_765878:
    // 0x765878: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x765878u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_76587c:
    // 0x76587c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x76587cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_765880:
    // 0x765880: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x765880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_765884:
    // 0x765884: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x765884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_765888:
    // 0x765888: 0x80400000  lb          $zero, 0x0($v0)
    ctx->pc = 0x765888u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_76588c:
    // 0x76588c: 0x80400040  lb          $zero, 0x40($v0)
    ctx->pc = 0x76588cu;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
label_765890:
    // 0x765890: 0x80400080  lb          $zero, 0x80($v0)
    ctx->pc = 0x765890u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 128)));
label_765894:
    // 0x765894: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x765894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_765898:
    // 0x765898: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x765898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_76589c:
    // 0x76589c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x76589cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_7658a0:
    // 0x7658a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7658a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7658a4:
    // 0x7658a4: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x7658a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7658a8:
    // 0x7658a8: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x7658a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_7658ac:
    // 0x7658ac: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x7658acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
label_7658b0:
    // 0x7658b0: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7658b0u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
label_7658b4:
    // 0x7658b4: 0xfac30000  sqc2        $vf3, 0x0($s6)
    ctx->pc = 0x7658b4u;
    WRITE128(ADD32(GPR_U32(ctx, 22), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_7658b8:
    // 0x7658b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7658b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7658bc:
    // 0x7658bc: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x7658bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
label_7658c0:
    // 0x7658c0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x7658c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_7658c4:
    // 0x7658c4: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x7658c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7658c8:
    // 0x7658c8: 0x34028009  ori         $v0, $zero, 0x8009
    ctx->pc = 0x7658c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32777);
label_7658cc:
    // 0x7658cc: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7658ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_7658d0:
    // 0x7658d0: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x7658d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_7658d4:
    // 0x7658d4: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7658d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7658d8:
    // 0x7658d8: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x7658d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_7658dc:
    // 0x7658dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7658dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7658e0:
    // 0x7658e0: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x7658e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_7658e4:
    // 0x7658e4: 0x40f809  jalr        $v0
label_7658e8:
    if (ctx->pc == 0x7658E8u) {
        ctx->pc = 0x7658E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7658E4u;
        // 0x7658e8: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7658ECu;
        goto label_7658ec;
    }
    ctx->pc = 0x7658E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7658ECu);
        ctx->pc = 0x7658E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7658E4u;
        // 0x7658e8: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7658E4u, 0x7658ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7658ECu;
label_7658ec:
    // 0x7658ec: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7658ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7658f0:
    // 0x7658f0: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x7658f0u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_7658f4:
    // 0x7658f4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x7658f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_7658f8:
    // 0x7658f8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7658f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7658fc:
    // 0x7658fc: 0x284182b  sltu        $v1, $s4, $a0
    ctx->pc = 0x7658fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_765900:
    // 0x765900: 0x1460ffa5  bnez        $v1, . + 4 + (-0x5B << 2)
label_765904:
    if (ctx->pc == 0x765904u) {
        ctx->pc = 0x765904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765900u;
        // 0x765904: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765908u;
        goto label_765908;
    }
    ctx->pc = 0x765900u;
    {
        const bool branch_taken_0x765900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x765904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765900u;
        // 0x765904: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765900) {
            ctx->pc = 0x765798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_765798;
        }
    }
    ctx->pc = 0x765908u;
label_765908:
    // 0x765908: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x765908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_76590c:
    // 0x76590c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x76590cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_765910:
    // 0x765910: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x765910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_765914:
    // 0x765914: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x765914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_765918:
    // 0x765918: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x765918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_76591c:
    // 0x76591c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x76591cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_765920:
    // 0x765920: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x765920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_765924:
    // 0x765924: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x765924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_765928:
    // 0x765928: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x765928u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_76592c:
    // 0x76592c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x76592cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_765930:
    // 0x765930: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x765930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_765934:
    // 0x765934: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x765934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_765938:
    // 0x765938: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x765938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_76593c:
    // 0x76593c: 0x3e00008  jr          $ra
label_765940:
    if (ctx->pc == 0x765940u) {
        ctx->pc = 0x765940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76593Cu;
        // 0x765940: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765944u;
        goto label_765944;
    }
    ctx->pc = 0x76593Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x765940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76593Cu;
        // 0x765940: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76593Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x765944u;
label_765944:
    // 0x765944: 0x0  nop
    ctx->pc = 0x765944u;
    // NOP
}
