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

// Function: sub_00762480
// Address: 0x762480 - 0x762918
void sub_00762480_0x762480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00762480_0x762480");
#endif

    switch (ctx->pc) {
        case 0x762480u: goto label_762480;
        case 0x762484u: goto label_762484;
        case 0x762488u: goto label_762488;
        case 0x76248cu: goto label_76248c;
        case 0x762490u: goto label_762490;
        case 0x762494u: goto label_762494;
        case 0x762498u: goto label_762498;
        case 0x76249cu: goto label_76249c;
        case 0x7624a0u: goto label_7624a0;
        case 0x7624a4u: goto label_7624a4;
        case 0x7624a8u: goto label_7624a8;
        case 0x7624acu: goto label_7624ac;
        case 0x7624b0u: goto label_7624b0;
        case 0x7624b4u: goto label_7624b4;
        case 0x7624b8u: goto label_7624b8;
        case 0x7624bcu: goto label_7624bc;
        case 0x7624c0u: goto label_7624c0;
        case 0x7624c4u: goto label_7624c4;
        case 0x7624c8u: goto label_7624c8;
        case 0x7624ccu: goto label_7624cc;
        case 0x7624d0u: goto label_7624d0;
        case 0x7624d4u: goto label_7624d4;
        case 0x7624d8u: goto label_7624d8;
        case 0x7624dcu: goto label_7624dc;
        case 0x7624e0u: goto label_7624e0;
        case 0x7624e4u: goto label_7624e4;
        case 0x7624e8u: goto label_7624e8;
        case 0x7624ecu: goto label_7624ec;
        case 0x7624f0u: goto label_7624f0;
        case 0x7624f4u: goto label_7624f4;
        case 0x7624f8u: goto label_7624f8;
        case 0x7624fcu: goto label_7624fc;
        case 0x762500u: goto label_762500;
        case 0x762504u: goto label_762504;
        case 0x762508u: goto label_762508;
        case 0x76250cu: goto label_76250c;
        case 0x762510u: goto label_762510;
        case 0x762514u: goto label_762514;
        case 0x762518u: goto label_762518;
        case 0x76251cu: goto label_76251c;
        case 0x762520u: goto label_762520;
        case 0x762524u: goto label_762524;
        case 0x762528u: goto label_762528;
        case 0x76252cu: goto label_76252c;
        case 0x762530u: goto label_762530;
        case 0x762534u: goto label_762534;
        case 0x762538u: goto label_762538;
        case 0x76253cu: goto label_76253c;
        case 0x762540u: goto label_762540;
        case 0x762544u: goto label_762544;
        case 0x762548u: goto label_762548;
        case 0x76254cu: goto label_76254c;
        case 0x762550u: goto label_762550;
        case 0x762554u: goto label_762554;
        case 0x762558u: goto label_762558;
        case 0x76255cu: goto label_76255c;
        case 0x762560u: goto label_762560;
        case 0x762564u: goto label_762564;
        case 0x762568u: goto label_762568;
        case 0x76256cu: goto label_76256c;
        case 0x762570u: goto label_762570;
        case 0x762574u: goto label_762574;
        case 0x762578u: goto label_762578;
        case 0x76257cu: goto label_76257c;
        case 0x762580u: goto label_762580;
        case 0x762584u: goto label_762584;
        case 0x762588u: goto label_762588;
        case 0x76258cu: goto label_76258c;
        case 0x762590u: goto label_762590;
        case 0x762594u: goto label_762594;
        case 0x762598u: goto label_762598;
        case 0x76259cu: goto label_76259c;
        case 0x7625a0u: goto label_7625a0;
        case 0x7625a4u: goto label_7625a4;
        case 0x7625a8u: goto label_7625a8;
        case 0x7625acu: goto label_7625ac;
        case 0x7625b0u: goto label_7625b0;
        case 0x7625b4u: goto label_7625b4;
        case 0x7625b8u: goto label_7625b8;
        case 0x7625bcu: goto label_7625bc;
        case 0x7625c0u: goto label_7625c0;
        case 0x7625c4u: goto label_7625c4;
        case 0x7625c8u: goto label_7625c8;
        case 0x7625ccu: goto label_7625cc;
        case 0x7625d0u: goto label_7625d0;
        case 0x7625d4u: goto label_7625d4;
        case 0x7625d8u: goto label_7625d8;
        case 0x7625dcu: goto label_7625dc;
        case 0x7625e0u: goto label_7625e0;
        case 0x7625e4u: goto label_7625e4;
        case 0x7625e8u: goto label_7625e8;
        case 0x7625ecu: goto label_7625ec;
        case 0x7625f0u: goto label_7625f0;
        case 0x7625f4u: goto label_7625f4;
        case 0x7625f8u: goto label_7625f8;
        case 0x7625fcu: goto label_7625fc;
        case 0x762600u: goto label_762600;
        case 0x762604u: goto label_762604;
        case 0x762608u: goto label_762608;
        case 0x76260cu: goto label_76260c;
        case 0x762610u: goto label_762610;
        case 0x762614u: goto label_762614;
        case 0x762618u: goto label_762618;
        case 0x76261cu: goto label_76261c;
        case 0x762620u: goto label_762620;
        case 0x762624u: goto label_762624;
        case 0x762628u: goto label_762628;
        case 0x76262cu: goto label_76262c;
        case 0x762630u: goto label_762630;
        case 0x762634u: goto label_762634;
        case 0x762638u: goto label_762638;
        case 0x76263cu: goto label_76263c;
        case 0x762640u: goto label_762640;
        case 0x762644u: goto label_762644;
        case 0x762648u: goto label_762648;
        case 0x76264cu: goto label_76264c;
        case 0x762650u: goto label_762650;
        case 0x762654u: goto label_762654;
        case 0x762658u: goto label_762658;
        case 0x76265cu: goto label_76265c;
        case 0x762660u: goto label_762660;
        case 0x762664u: goto label_762664;
        case 0x762668u: goto label_762668;
        case 0x76266cu: goto label_76266c;
        case 0x762670u: goto label_762670;
        case 0x762674u: goto label_762674;
        case 0x762678u: goto label_762678;
        case 0x76267cu: goto label_76267c;
        case 0x762680u: goto label_762680;
        case 0x762684u: goto label_762684;
        case 0x762688u: goto label_762688;
        case 0x76268cu: goto label_76268c;
        case 0x762690u: goto label_762690;
        case 0x762694u: goto label_762694;
        case 0x762698u: goto label_762698;
        case 0x76269cu: goto label_76269c;
        case 0x7626a0u: goto label_7626a0;
        case 0x7626a4u: goto label_7626a4;
        case 0x7626a8u: goto label_7626a8;
        case 0x7626acu: goto label_7626ac;
        case 0x7626b0u: goto label_7626b0;
        case 0x7626b4u: goto label_7626b4;
        case 0x7626b8u: goto label_7626b8;
        case 0x7626bcu: goto label_7626bc;
        case 0x7626c0u: goto label_7626c0;
        case 0x7626c4u: goto label_7626c4;
        case 0x7626c8u: goto label_7626c8;
        case 0x7626ccu: goto label_7626cc;
        case 0x7626d0u: goto label_7626d0;
        case 0x7626d4u: goto label_7626d4;
        case 0x7626d8u: goto label_7626d8;
        case 0x7626dcu: goto label_7626dc;
        case 0x7626e0u: goto label_7626e0;
        case 0x7626e4u: goto label_7626e4;
        case 0x7626e8u: goto label_7626e8;
        case 0x7626ecu: goto label_7626ec;
        case 0x7626f0u: goto label_7626f0;
        case 0x7626f4u: goto label_7626f4;
        case 0x7626f8u: goto label_7626f8;
        case 0x7626fcu: goto label_7626fc;
        case 0x762700u: goto label_762700;
        case 0x762704u: goto label_762704;
        case 0x762708u: goto label_762708;
        case 0x76270cu: goto label_76270c;
        case 0x762710u: goto label_762710;
        case 0x762714u: goto label_762714;
        case 0x762718u: goto label_762718;
        case 0x76271cu: goto label_76271c;
        case 0x762720u: goto label_762720;
        case 0x762724u: goto label_762724;
        case 0x762728u: goto label_762728;
        case 0x76272cu: goto label_76272c;
        case 0x762730u: goto label_762730;
        case 0x762734u: goto label_762734;
        case 0x762738u: goto label_762738;
        case 0x76273cu: goto label_76273c;
        case 0x762740u: goto label_762740;
        case 0x762744u: goto label_762744;
        case 0x762748u: goto label_762748;
        case 0x76274cu: goto label_76274c;
        case 0x762750u: goto label_762750;
        case 0x762754u: goto label_762754;
        case 0x762758u: goto label_762758;
        case 0x76275cu: goto label_76275c;
        case 0x762760u: goto label_762760;
        case 0x762764u: goto label_762764;
        case 0x762768u: goto label_762768;
        case 0x76276cu: goto label_76276c;
        case 0x762770u: goto label_762770;
        case 0x762774u: goto label_762774;
        case 0x762778u: goto label_762778;
        case 0x76277cu: goto label_76277c;
        case 0x762780u: goto label_762780;
        case 0x762784u: goto label_762784;
        case 0x762788u: goto label_762788;
        case 0x76278cu: goto label_76278c;
        case 0x762790u: goto label_762790;
        case 0x762794u: goto label_762794;
        case 0x762798u: goto label_762798;
        case 0x76279cu: goto label_76279c;
        case 0x7627a0u: goto label_7627a0;
        case 0x7627a4u: goto label_7627a4;
        case 0x7627a8u: goto label_7627a8;
        case 0x7627acu: goto label_7627ac;
        case 0x7627b0u: goto label_7627b0;
        case 0x7627b4u: goto label_7627b4;
        case 0x7627b8u: goto label_7627b8;
        case 0x7627bcu: goto label_7627bc;
        case 0x7627c0u: goto label_7627c0;
        case 0x7627c4u: goto label_7627c4;
        case 0x7627c8u: goto label_7627c8;
        case 0x7627ccu: goto label_7627cc;
        case 0x7627d0u: goto label_7627d0;
        case 0x7627d4u: goto label_7627d4;
        case 0x7627d8u: goto label_7627d8;
        case 0x7627dcu: goto label_7627dc;
        case 0x7627e0u: goto label_7627e0;
        case 0x7627e4u: goto label_7627e4;
        case 0x7627e8u: goto label_7627e8;
        case 0x7627ecu: goto label_7627ec;
        case 0x7627f0u: goto label_7627f0;
        case 0x7627f4u: goto label_7627f4;
        case 0x7627f8u: goto label_7627f8;
        case 0x7627fcu: goto label_7627fc;
        case 0x762800u: goto label_762800;
        case 0x762804u: goto label_762804;
        case 0x762808u: goto label_762808;
        case 0x76280cu: goto label_76280c;
        case 0x762810u: goto label_762810;
        case 0x762814u: goto label_762814;
        case 0x762818u: goto label_762818;
        case 0x76281cu: goto label_76281c;
        case 0x762820u: goto label_762820;
        case 0x762824u: goto label_762824;
        case 0x762828u: goto label_762828;
        case 0x76282cu: goto label_76282c;
        case 0x762830u: goto label_762830;
        case 0x762834u: goto label_762834;
        case 0x762838u: goto label_762838;
        case 0x76283cu: goto label_76283c;
        case 0x762840u: goto label_762840;
        case 0x762844u: goto label_762844;
        case 0x762848u: goto label_762848;
        case 0x76284cu: goto label_76284c;
        case 0x762850u: goto label_762850;
        case 0x762854u: goto label_762854;
        case 0x762858u: goto label_762858;
        case 0x76285cu: goto label_76285c;
        case 0x762860u: goto label_762860;
        case 0x762864u: goto label_762864;
        case 0x762868u: goto label_762868;
        case 0x76286cu: goto label_76286c;
        case 0x762870u: goto label_762870;
        case 0x762874u: goto label_762874;
        case 0x762878u: goto label_762878;
        case 0x76287cu: goto label_76287c;
        case 0x762880u: goto label_762880;
        case 0x762884u: goto label_762884;
        case 0x762888u: goto label_762888;
        case 0x76288cu: goto label_76288c;
        case 0x762890u: goto label_762890;
        case 0x762894u: goto label_762894;
        case 0x762898u: goto label_762898;
        case 0x76289cu: goto label_76289c;
        case 0x7628a0u: goto label_7628a0;
        case 0x7628a4u: goto label_7628a4;
        case 0x7628a8u: goto label_7628a8;
        case 0x7628acu: goto label_7628ac;
        case 0x7628b0u: goto label_7628b0;
        case 0x7628b4u: goto label_7628b4;
        case 0x7628b8u: goto label_7628b8;
        case 0x7628bcu: goto label_7628bc;
        case 0x7628c0u: goto label_7628c0;
        case 0x7628c4u: goto label_7628c4;
        case 0x7628c8u: goto label_7628c8;
        case 0x7628ccu: goto label_7628cc;
        case 0x7628d0u: goto label_7628d0;
        case 0x7628d4u: goto label_7628d4;
        case 0x7628d8u: goto label_7628d8;
        case 0x7628dcu: goto label_7628dc;
        case 0x7628e0u: goto label_7628e0;
        case 0x7628e4u: goto label_7628e4;
        case 0x7628e8u: goto label_7628e8;
        case 0x7628ecu: goto label_7628ec;
        case 0x7628f0u: goto label_7628f0;
        case 0x7628f4u: goto label_7628f4;
        case 0x7628f8u: goto label_7628f8;
        case 0x7628fcu: goto label_7628fc;
        case 0x762900u: goto label_762900;
        case 0x762904u: goto label_762904;
        case 0x762908u: goto label_762908;
        case 0x76290cu: goto label_76290c;
        case 0x762910u: goto label_762910;
        case 0x762914u: goto label_762914;
        default: break;
    }

    ctx->pc = 0x762480u;

label_762480:
    // 0x762480: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x762480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_762484:
    // 0x762484: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x762484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_762488:
    // 0x762488: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x762488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_76248c:
    // 0x76248c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76248cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_762490:
    // 0x762490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x762490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_762494:
    // 0x762494: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x762494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_762498:
    // 0x762498: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x762498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_76249c:
    // 0x76249c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x76249cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7624a0:
    // 0x7624a0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7624a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7624a4:
    // 0x7624a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7624a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7624a8:
    // 0x7624a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7624a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7624ac:
    // 0x7624ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7624acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_7624b0:
    // 0x7624b0: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x7624b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_7624b4:
    // 0x7624b4: 0x2449e0c0  addiu       $t1, $v0, -0x1F40
    ctx->pc = 0x7624b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
label_7624b8:
    // 0x7624b8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x7624b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_7624bc:
    // 0x7624bc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x7624bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_7624c0:
    // 0x7624c0: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x7624c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_7624c4:
    // 0x7624c4: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x7624c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_7624c8:
    // 0x7624c8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7624c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7624cc:
    // 0x7624cc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7624ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7624d0:
    // 0x7624d0: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x7624d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7624d4:
    // 0x7624d4: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x7624d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7624d8:
    // 0x7624d8: 0xc1eb53a  jal         func_7AD4E8
label_7624dc:
    if (ctx->pc == 0x7624DCu) {
        ctx->pc = 0x7624DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7624D8u;
        // 0x7624dc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7624E0u;
        goto label_7624e0;
    }
    ctx->pc = 0x7624D8u;
    SET_GPR_U32(ctx, 31, 0x7624E0u);
    ctx->pc = 0x7624DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7624D8u;
    // 0x7624dc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7624D8u, 0x7624E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7624E0u;
label_7624e0:
    // 0x7624e0: 0xc1f032c  jal         func_7C0CB0
label_7624e4:
    if (ctx->pc == 0x7624E4u) {
        ctx->pc = 0x7624E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7624E0u;
        // 0x7624e4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7624E8u;
        goto label_7624e8;
    }
    ctx->pc = 0x7624E0u;
    SET_GPR_U32(ctx, 31, 0x7624E8u);
    ctx->pc = 0x7624E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7624E0u;
    // 0x7624e4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x7624E0u, 0x7624E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7624E8u;
label_7624e8:
    // 0x7624e8: 0xc1f0332  jal         func_7C0CC8
label_7624ec:
    if (ctx->pc == 0x7624ECu) {
        ctx->pc = 0x7624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7624E8u;
        // 0x7624ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7624F0u;
        goto label_7624f0;
    }
    ctx->pc = 0x7624E8u;
    SET_GPR_U32(ctx, 31, 0x7624F0u);
    ctx->pc = 0x7624ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7624E8u;
    // 0x7624ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7624E8u, 0x7624F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7624F0u;
label_7624f0:
    // 0x7624f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7624f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7624f4:
    // 0x7624f4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7624f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7624f8:
    // 0x7624f8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x7624f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7624fc:
    // 0x7624fc: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x7624fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
label_762500:
    // 0x762500: 0xad62000c  sw          $v0, 0xC($t3)
    ctx->pc = 0x762500u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 2));
label_762504:
    // 0x762504: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x762504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_762508:
    // 0x762508: 0x4237c  dsll32      $a0, $a0, 13
    ctx->pc = 0x762508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 13));
label_76250c:
    // 0x76250c: 0xfd630000  sd          $v1, 0x0($t3)
    ctx->pc = 0x76250cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 3));
label_762510:
    // 0x762510: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x762510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_762514:
    // 0x762514: 0xfd640020  sd          $a0, 0x20($t3)
    ctx->pc = 0x762514u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 32), GPR_U64(ctx, 4));
label_762518:
    // 0x762518: 0x25720020  addiu       $s2, $t3, 0x20
    ctx->pc = 0x762518u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
label_76251c:
    // 0x76251c: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x76251cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
label_762520:
    // 0x762520: 0x240c0047  addiu       $t4, $zero, 0x47
    ctx->pc = 0x762520u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_762524:
    // 0x762524: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x762524u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
label_762528:
    // 0x762528: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x762528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_76252c:
    // 0x76252c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x76252cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_762530:
    // 0x762530: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x762530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_762534:
    // 0x762534: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x762534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_762538:
    // 0x762538: 0x24060042  addiu       $a2, $zero, 0x42
    ctx->pc = 0x762538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_76253c:
    // 0x76253c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x76253cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_762540:
    // 0x762540: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x762540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_762544:
    // 0x762544: 0x3c090005  lui         $t1, 0x5
    ctx->pc = 0x762544u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)5 << 16));
label_762548:
    // 0x762548: 0x35291001  ori         $t1, $t1, 0x1001
    ctx->pc = 0x762548u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4097);
label_76254c:
    // 0x76254c: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x76254cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_762550:
    // 0x762550: 0xfd620048  sd          $v0, 0x48($t3)
    ctx->pc = 0x762550u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 72), GPR_U64(ctx, 2));
label_762554:
    // 0x762554: 0x25730010  addiu       $s3, $t3, 0x10
    ctx->pc = 0x762554u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
label_762558:
    // 0x762558: 0xfd640038  sd          $a0, 0x38($t3)
    ctx->pc = 0x762558u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 56), GPR_U64(ctx, 4));
label_76255c:
    // 0x76255c: 0xfd630040  sd          $v1, 0x40($t3)
    ctx->pc = 0x76255cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 64), GPR_U64(ctx, 3));
label_762560:
    // 0x762560: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x762560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_762564:
    // 0x762564: 0x34421001  ori         $v0, $v0, 0x1001
    ctx->pc = 0x762564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
label_762568:
    // 0x762568: 0xfd650050  sd          $a1, 0x50($t3)
    ctx->pc = 0x762568u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 80), GPR_U64(ctx, 5));
label_76256c:
    // 0x76256c: 0xfd660058  sd          $a2, 0x58($t3)
    ctx->pc = 0x76256cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 88), GPR_U64(ctx, 6));
label_762570:
    // 0x762570: 0xfd670060  sd          $a3, 0x60($t3)
    ctx->pc = 0x762570u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 96), GPR_U64(ctx, 7));
label_762574:
    // 0x762574: 0xfd680068  sd          $t0, 0x68($t3)
    ctx->pc = 0x762574u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 104), GPR_U64(ctx, 8));
label_762578:
    // 0x762578: 0xfd690070  sd          $t1, 0x70($t3)
    ctx->pc = 0x762578u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 112), GPR_U64(ctx, 9));
label_76257c:
    // 0x76257c: 0xfd6a0088  sd          $t2, 0x88($t3)
    ctx->pc = 0x76257cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 136), GPR_U64(ctx, 10));
label_762580:
    // 0x762580: 0xfd600030  sd          $zero, 0x30($t3)
    ctx->pc = 0x762580u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 48), GPR_U64(ctx, 0));
label_762584:
    // 0x762584: 0xfd6c0078  sd          $t4, 0x78($t3)
    ctx->pc = 0x762584u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 120), GPR_U64(ctx, 12));
label_762588:
    // 0x762588: 0xfd600080  sd          $zero, 0x80($t3)
    ctx->pc = 0x762588u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 128), GPR_U64(ctx, 0));
label_76258c:
    // 0x76258c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76258cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_762590:
    // 0x762590: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x762590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_762594:
    // 0x762594: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x762594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_762598:
    // 0x762598: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x762598u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_76259c:
    // 0x76259c: 0x0  nop
    ctx->pc = 0x76259cu;
    // NOP
label_7625a0:
    // 0x7625a0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_7625a4:
    if (ctx->pc == 0x7625A4u) {
        ctx->pc = 0x7625A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7625A0u;
        // 0x7625a4: 0x25710090  addiu       $s1, $t3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7625A8u;
        goto label_7625a8;
    }
    ctx->pc = 0x7625A0u;
    {
        const bool branch_taken_0x7625a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7625A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7625A0u;
        // 0x7625a4: 0x25710090  addiu       $s1, $t3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7625a0) {
            ctx->pc = 0x7625B0u;
            goto label_7625b0;
        }
    }
    ctx->pc = 0x7625A8u;
label_7625a8:
    // 0x7625a8: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x7625a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_7625ac:
    // 0x7625ac: 0x3442020b  ori         $v0, $v0, 0x20B
    ctx->pc = 0x7625acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)523);
label_7625b0:
    // 0x7625b0: 0xfd620090  sd          $v0, 0x90($t3)
    ctx->pc = 0x7625b0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 144), GPR_U64(ctx, 2));
label_7625b4:
    // 0x7625b4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7625b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_7625b8:
    // 0x7625b8: 0xfe2c0008  sd          $t4, 0x8($s1)
    ctx->pc = 0x7625b8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 12));
label_7625bc:
    // 0x7625bc: 0x2484b810  addiu       $a0, $a0, -0x47F0
    ctx->pc = 0x7625bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948880));
label_7625c0:
    // 0x7625c0: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x7625c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
label_7625c4:
    // 0x7625c4: 0x257100b0  addiu       $s1, $t3, 0xB0
    ctx->pc = 0x7625c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 176));
label_7625c8:
    // 0x7625c8: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x7625c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
label_7625cc:
    // 0x7625cc: 0x24c6b780  addiu       $a2, $a2, -0x4880
    ctx->pc = 0x7625ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948736));
label_7625d0:
    // 0x7625d0: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x7625d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_7625d4:
    // 0x7625d4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x7625d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7625d8:
    // 0x7625d8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7625d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_7625dc:
    // 0x7625dc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7625dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7625e0:
    // 0x7625e0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x7625e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7625e4:
    // 0x7625e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7625e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7625e8:
    // 0x7625e8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7625e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7625ec:
    // 0x7625ec: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7625ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7625f0:
    // 0x7625f0: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x7625f0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_7625f4:
    // 0x7625f4: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x7625f4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_7625f8:
    // 0x7625f8: 0xa5620020  sh          $v0, 0x20($t3)
    ctx->pc = 0x7625f8u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 32), (uint16_t)GPR_U32(ctx, 2));
label_7625fc:
    // 0x7625fc: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x7625fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_762600:
    // 0x762600: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x762600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_762604:
    // 0x762604: 0xfd6700a8  sd          $a3, 0xA8($t3)
    ctx->pc = 0x762604u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 168), GPR_U64(ctx, 7));
label_762608:
    // 0x762608: 0xc1f07f4  jal         func_7C1FD0
label_76260c:
    if (ctx->pc == 0x76260Cu) {
        ctx->pc = 0x76260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762608u;
        // 0x76260c: 0xfd6500a0  sd          $a1, 0xA0($t3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 11), 160), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x762610u;
        goto label_762610;
    }
    ctx->pc = 0x762608u;
    SET_GPR_U32(ctx, 31, 0x762610u);
    ctx->pc = 0x76260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762608u;
    // 0x76260c: 0xfd6500a0  sd          $a1, 0xA0($t3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 11), 160), GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x762608u, 0x762610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762610u;
label_762610:
    // 0x762610: 0xc1f07f6  jal         func_7C1FD8
label_762614:
    if (ctx->pc == 0x762614u) {
        ctx->pc = 0x762614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762610u;
        // 0x762614: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x762618u;
        goto label_762618;
    }
    ctx->pc = 0x762610u;
    SET_GPR_U32(ctx, 31, 0x762618u);
    ctx->pc = 0x762614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762610u;
    // 0x762614: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x762610u, 0x762618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762618u;
label_762618:
    // 0x762618: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x762618u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_76261c:
    // 0x76261c: 0xda940000  lqc2        $vf20, 0x0($s4)
    ctx->pc = 0x76261cu;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
label_762620:
    // 0x762620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x762620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_762624:
    // 0x762624: 0xc1f06a8  jal         func_7C1AA0
label_762628:
    if (ctx->pc == 0x762628u) {
        ctx->pc = 0x762628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762624u;
        // 0x762628: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76262Cu;
        goto label_76262c;
    }
    ctx->pc = 0x762624u;
    SET_GPR_U32(ctx, 31, 0x76262Cu);
    ctx->pc = 0x762628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762624u;
    // 0x762628: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x762624u, 0x76262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76262Cu;
label_76262c:
    // 0x76262c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76262cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_762630:
    // 0x762630: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x762630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_762634:
    // 0x762634: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x762634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_762638:
    // 0x762638: 0xc1f0674  jal         func_7C19D0
label_76263c:
    if (ctx->pc == 0x76263Cu) {
        ctx->pc = 0x76263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762638u;
        // 0x76263c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x762640u;
        goto label_762640;
    }
    ctx->pc = 0x762638u;
    SET_GPR_U32(ctx, 31, 0x762640u);
    ctx->pc = 0x76263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762638u;
    // 0x76263c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x762638u, 0x762640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762640u;
label_762640:
    // 0x762640: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x762640u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_762644:
    // 0x762644: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x762644u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_762648:
    // 0x762648: 0xc1f07e6  jal         func_7C1F98
label_76264c:
    if (ctx->pc == 0x76264Cu) {
        ctx->pc = 0x76264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762648u;
        // 0x76264c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x762650u;
        goto label_762650;
    }
    ctx->pc = 0x762648u;
    SET_GPR_U32(ctx, 31, 0x762650u);
    ctx->pc = 0x76264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762648u;
    // 0x76264c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1F98u, 0x762648u, 0x762650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762650u;
label_762650:
    // 0x762650: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x762650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_762654:
    // 0x762654: 0xc1f0636  jal         func_7C18D8
label_762658:
    if (ctx->pc == 0x762658u) {
        ctx->pc = 0x762658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762654u;
        // 0x762658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76265Cu;
        goto label_76265c;
    }
    ctx->pc = 0x762654u;
    SET_GPR_U32(ctx, 31, 0x76265Cu);
    ctx->pc = 0x762658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762654u;
    // 0x762658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x762654u, 0x76265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76265Cu;
label_76265c:
    // 0x76265c: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x76265cu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_762660:
    // 0x762660: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x762660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_762664:
    // 0x762664: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x762664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_762668:
    // 0x762668: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x762668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_76266c:
    // 0x76266c: 0x24040512  addiu       $a0, $zero, 0x512
    ctx->pc = 0x76266cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_762670:
    // 0x762670: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x762670u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_762674:
    // 0x762674: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x762674u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_762678:
    // 0x762678: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x762678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_76267c:
    // 0x76267c: 0xfe440008  sd          $a0, 0x8($s2)
    ctx->pc = 0x76267cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 4));
label_762680:
    // 0x762680: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x762680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_762684:
    // 0x762684: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x762684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_762688:
    // 0x762688: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x762688u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_76268c:
    // 0x76268c: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x76268cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_762690:
    // 0x762690: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x762690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_762694:
    // 0x762694: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x762694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_762698:
    // 0x762698: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x762698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_76269c:
    // 0x76269c: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x76269cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7626a0:
    // 0x7626a0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7626a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7626a4:
    // 0x7626a4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7626a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7626a8:
    // 0x7626a8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7626a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_7626ac:
    // 0x7626ac: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x7626acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_7626b0:
    // 0x7626b0: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x7626b0u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7626b4:
    // 0x7626b4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x7626b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7626b8:
    // 0x7626b8: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7626b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7626bc:
    // 0x7626bc: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x7626bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7626c0:
    // 0x7626c0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7626c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_7626c4:
    // 0x7626c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7626c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_7626c8:
    // 0x7626c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7626c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7626cc:
    // 0x7626cc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7626ccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_7626d0:
    // 0x7626d0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x7626d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7626d4:
    // 0x7626d4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7626d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7626d8:
    // 0x7626d8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7626d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_7626dc:
    // 0x7626dc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7626dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7626e0:
    // 0x7626e0: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x7626e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7626e4:
    // 0x7626e4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x7626e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_7626e8:
    // 0x7626e8: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x7626e8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7626ec:
    // 0x7626ec: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7626ecu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7626f0:
    // 0x7626f0: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7626f0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7626f4:
    // 0x7626f4: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7626f4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7626f8:
    // 0x7626f8: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7626f8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7626fc:
    // 0x7626fc: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7626fcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_762700:
    // 0x762700: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x762700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_762704:
    // 0x762704: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x762704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_762708:
    // 0x762708: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x762708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_76270c:
    // 0x76270c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x76270cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_762710:
    // 0x762710: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x762710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_762714:
    // 0x762714: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x762714u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_762718:
    // 0x762718: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x762718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_76271c:
    // 0x76271c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76271cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_762720:
    // 0x762720: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x762720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_762724:
    // 0x762724: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x762724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_762728:
    // 0x762728: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x762728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_76272c:
    // 0x76272c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x76272cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_762730:
    // 0x762730: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x762730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_762734:
    // 0x762734: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x762734u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_762738:
    // 0x762738: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x762738u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76273c:
    // 0x76273c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x76273cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_762740:
    // 0x762740: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x762740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_762744:
    // 0x762744: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x762744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_762748:
    // 0x762748: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x762748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_76274c:
    // 0x76274c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76274cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_762750:
    // 0x762750: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x762750u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_762754:
    // 0x762754: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x762754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_762758:
    // 0x762758: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x762758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_76275c:
    // 0x76275c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x76275cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_762760:
    // 0x762760: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x762760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_762764:
    // 0x762764: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x762764u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_762768:
    // 0x762768: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x762768u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_76276c:
    // 0x76276c: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x76276cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_762770:
    // 0x762770: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x762770u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_762774:
    // 0x762774: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x762774u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_762778:
    // 0x762778: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x762778u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76277c:
    // 0x76277c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76277cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_762780:
    // 0x762780: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x762780u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_762784:
    // 0x762784: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x762784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_762788:
    // 0x762788: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x762788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76278c:
    // 0x76278c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x76278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_762790:
    // 0x762790: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x762790u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_762794:
    // 0x762794: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x762794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_762798:
    // 0x762798: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x762798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76279c:
    // 0x76279c: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x76279cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7627a0:
    // 0x7627a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7627a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7627a4:
    // 0x7627a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7627a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7627a8:
    // 0x7627a8: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7627a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7627ac:
    // 0x7627ac: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x7627acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7627b0:
    // 0x7627b0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7627b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7627b4:
    // 0x7627b4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7627b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7627b8:
    // 0x7627b8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7627b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_7627bc:
    // 0x7627bc: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x7627bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_7627c0:
    // 0x7627c0: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x7627c0u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7627c4:
    // 0x7627c4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x7627c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7627c8:
    // 0x7627c8: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7627c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7627cc:
    // 0x7627cc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7627ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_7627d0:
    // 0x7627d0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7627d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7627d4:
    // 0x7627d4: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x7627d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7627d8:
    // 0x7627d8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7627d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7627dc:
    // 0x7627dc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7627dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_7627e0:
    // 0x7627e0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7627e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7627e4:
    // 0x7627e4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7627e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7627e8:
    // 0x7627e8: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x7627e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7627ec:
    // 0x7627ec: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x7627ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_7627f0:
    // 0x7627f0: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x7627f0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7627f4:
    // 0x7627f4: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7627f4u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7627f8:
    // 0x7627f8: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7627f8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7627fc:
    // 0x7627fc: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7627fcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_762800:
    // 0x762800: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x762800u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_762804:
    // 0x762804: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x762804u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_762808:
    // 0x762808: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x762808u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76280c:
    // 0x76280c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x76280cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_762810:
    // 0x762810: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x762810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_762814:
    // 0x762814: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x762814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_762818:
    // 0x762818: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x762818u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76281c:
    // 0x76281c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76281cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_762820:
    // 0x762820: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x762820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_762824:
    // 0x762824: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x762824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_762828:
    // 0x762828: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x762828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_76282c:
    // 0x76282c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x76282cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_762830:
    // 0x762830: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x762830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_762834:
    // 0x762834: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x762834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_762838:
    // 0x762838: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x762838u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_76283c:
    // 0x76283c: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x76283cu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_762840:
    // 0x762840: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x762840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_762844:
    // 0x762844: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x762844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_762848:
    // 0x762848: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x762848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_76284c:
    // 0x76284c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76284cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_762850:
    // 0x762850: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x762850u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_762854:
    // 0x762854: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x762854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_762858:
    // 0x762858: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x762858u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_76285c:
    // 0x76285c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x76285cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_762860:
    // 0x762860: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x762860u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_762864:
    // 0x762864: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x762864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_762868:
    // 0x762868: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x762868u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76286c:
    // 0x76286c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x76286cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_762870:
    // 0x762870: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x762870u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_762874:
    // 0x762874: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x762874u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_762878:
    // 0x762878: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x762878u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76287c:
    // 0x76287c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76287cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_762880:
    // 0x762880: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x762880u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_762884:
    // 0x762884: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x762884u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_762888:
    // 0x762888: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x762888u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_76288c:
    // 0x76288c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76288cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_762890:
    // 0x762890: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x762890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_762894:
    // 0x762894: 0x40f809  jalr        $v0
label_762898:
    if (ctx->pc == 0x762898u) {
        ctx->pc = 0x762898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762894u;
        // 0x762898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76289Cu;
        goto label_76289c;
    }
    ctx->pc = 0x762894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x76289Cu);
        ctx->pc = 0x762898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762894u;
        // 0x762898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x762894u, 0x76289Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x76289Cu;
label_76289c:
    // 0x76289c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76289cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7628a0:
    // 0x7628a0: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x7628a0u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_7628a4:
    // 0x7628a4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7628a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7628a8:
    // 0x7628a8: 0xc1f06ce  jal         func_7C1B38
label_7628ac:
    if (ctx->pc == 0x7628ACu) {
        ctx->pc = 0x7628ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7628A8u;
        // 0x7628ac: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7628B0u;
        goto label_7628b0;
    }
    ctx->pc = 0x7628A8u;
    SET_GPR_U32(ctx, 31, 0x7628B0u);
    ctx->pc = 0x7628ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7628A8u;
    // 0x7628ac: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x7628A8u, 0x7628B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7628B0u;
label_7628b0:
    // 0x7628b0: 0xc1f07f6  jal         func_7C1FD8
label_7628b4:
    if (ctx->pc == 0x7628B4u) {
        ctx->pc = 0x7628B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7628B0u;
        // 0x7628b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7628B8u;
        goto label_7628b8;
    }
    ctx->pc = 0x7628B0u;
    SET_GPR_U32(ctx, 31, 0x7628B8u);
    ctx->pc = 0x7628B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7628B0u;
    // 0x7628b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7628B0u, 0x7628B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7628B8u;
label_7628b8:
    // 0x7628b8: 0x2331023  subu        $v0, $s1, $s3
    ctx->pc = 0x7628b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_7628bc:
    // 0x7628bc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7628bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7628c0:
    // 0x7628c0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7628c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7628c4:
    // 0x7628c4: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x7628c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
label_7628c8:
    // 0x7628c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7628c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7628cc:
    // 0x7628cc: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x7628ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_7628d0:
    // 0x7628d0: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7628d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7628d4:
    // 0x7628d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7628d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7628d8:
    // 0x7628d8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7628d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_7628dc:
    // 0x7628dc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7628dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_7628e0:
    // 0x7628e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7628e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7628e4:
    // 0x7628e4: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x7628e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_7628e8:
    // 0x7628e8: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x7628e8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
label_7628ec:
    // 0x7628ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7628ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7628f0:
    // 0x7628f0: 0xac31f3b0  sw          $s1, -0xC50($at)
    ctx->pc = 0x7628f0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964144), GPR_U32(ctx, 17));
label_7628f4:
    // 0x7628f4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7628f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7628f8:
    // 0x7628f8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7628f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7628fc:
    // 0x7628fc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7628fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_762900:
    // 0x762900: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x762900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_762904:
    // 0x762904: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x762904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_762908:
    // 0x762908: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x762908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_76290c:
    // 0x76290c: 0x3e00008  jr          $ra
label_762910:
    if (ctx->pc == 0x762910u) {
        ctx->pc = 0x762910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76290Cu;
        // 0x762910: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x762914u;
        goto label_762914;
    }
    ctx->pc = 0x76290Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x762910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76290Cu;
        // 0x762910: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76290Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x762914u;
label_762914:
    // 0x762914: 0x0  nop
    ctx->pc = 0x762914u;
    // NOP
}
