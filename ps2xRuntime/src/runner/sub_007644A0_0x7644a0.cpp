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

// Function: sub_007644A0
// Address: 0x7644a0 - 0x764940
void sub_007644A0_0x7644a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007644A0_0x7644a0");
#endif

    switch (ctx->pc) {
        case 0x7644a0u: goto label_7644a0;
        case 0x7644a4u: goto label_7644a4;
        case 0x7644a8u: goto label_7644a8;
        case 0x7644acu: goto label_7644ac;
        case 0x7644b0u: goto label_7644b0;
        case 0x7644b4u: goto label_7644b4;
        case 0x7644b8u: goto label_7644b8;
        case 0x7644bcu: goto label_7644bc;
        case 0x7644c0u: goto label_7644c0;
        case 0x7644c4u: goto label_7644c4;
        case 0x7644c8u: goto label_7644c8;
        case 0x7644ccu: goto label_7644cc;
        case 0x7644d0u: goto label_7644d0;
        case 0x7644d4u: goto label_7644d4;
        case 0x7644d8u: goto label_7644d8;
        case 0x7644dcu: goto label_7644dc;
        case 0x7644e0u: goto label_7644e0;
        case 0x7644e4u: goto label_7644e4;
        case 0x7644e8u: goto label_7644e8;
        case 0x7644ecu: goto label_7644ec;
        case 0x7644f0u: goto label_7644f0;
        case 0x7644f4u: goto label_7644f4;
        case 0x7644f8u: goto label_7644f8;
        case 0x7644fcu: goto label_7644fc;
        case 0x764500u: goto label_764500;
        case 0x764504u: goto label_764504;
        case 0x764508u: goto label_764508;
        case 0x76450cu: goto label_76450c;
        case 0x764510u: goto label_764510;
        case 0x764514u: goto label_764514;
        case 0x764518u: goto label_764518;
        case 0x76451cu: goto label_76451c;
        case 0x764520u: goto label_764520;
        case 0x764524u: goto label_764524;
        case 0x764528u: goto label_764528;
        case 0x76452cu: goto label_76452c;
        case 0x764530u: goto label_764530;
        case 0x764534u: goto label_764534;
        case 0x764538u: goto label_764538;
        case 0x76453cu: goto label_76453c;
        case 0x764540u: goto label_764540;
        case 0x764544u: goto label_764544;
        case 0x764548u: goto label_764548;
        case 0x76454cu: goto label_76454c;
        case 0x764550u: goto label_764550;
        case 0x764554u: goto label_764554;
        case 0x764558u: goto label_764558;
        case 0x76455cu: goto label_76455c;
        case 0x764560u: goto label_764560;
        case 0x764564u: goto label_764564;
        case 0x764568u: goto label_764568;
        case 0x76456cu: goto label_76456c;
        case 0x764570u: goto label_764570;
        case 0x764574u: goto label_764574;
        case 0x764578u: goto label_764578;
        case 0x76457cu: goto label_76457c;
        case 0x764580u: goto label_764580;
        case 0x764584u: goto label_764584;
        case 0x764588u: goto label_764588;
        case 0x76458cu: goto label_76458c;
        case 0x764590u: goto label_764590;
        case 0x764594u: goto label_764594;
        case 0x764598u: goto label_764598;
        case 0x76459cu: goto label_76459c;
        case 0x7645a0u: goto label_7645a0;
        case 0x7645a4u: goto label_7645a4;
        case 0x7645a8u: goto label_7645a8;
        case 0x7645acu: goto label_7645ac;
        case 0x7645b0u: goto label_7645b0;
        case 0x7645b4u: goto label_7645b4;
        case 0x7645b8u: goto label_7645b8;
        case 0x7645bcu: goto label_7645bc;
        case 0x7645c0u: goto label_7645c0;
        case 0x7645c4u: goto label_7645c4;
        case 0x7645c8u: goto label_7645c8;
        case 0x7645ccu: goto label_7645cc;
        case 0x7645d0u: goto label_7645d0;
        case 0x7645d4u: goto label_7645d4;
        case 0x7645d8u: goto label_7645d8;
        case 0x7645dcu: goto label_7645dc;
        case 0x7645e0u: goto label_7645e0;
        case 0x7645e4u: goto label_7645e4;
        case 0x7645e8u: goto label_7645e8;
        case 0x7645ecu: goto label_7645ec;
        case 0x7645f0u: goto label_7645f0;
        case 0x7645f4u: goto label_7645f4;
        case 0x7645f8u: goto label_7645f8;
        case 0x7645fcu: goto label_7645fc;
        case 0x764600u: goto label_764600;
        case 0x764604u: goto label_764604;
        case 0x764608u: goto label_764608;
        case 0x76460cu: goto label_76460c;
        case 0x764610u: goto label_764610;
        case 0x764614u: goto label_764614;
        case 0x764618u: goto label_764618;
        case 0x76461cu: goto label_76461c;
        case 0x764620u: goto label_764620;
        case 0x764624u: goto label_764624;
        case 0x764628u: goto label_764628;
        case 0x76462cu: goto label_76462c;
        case 0x764630u: goto label_764630;
        case 0x764634u: goto label_764634;
        case 0x764638u: goto label_764638;
        case 0x76463cu: goto label_76463c;
        case 0x764640u: goto label_764640;
        case 0x764644u: goto label_764644;
        case 0x764648u: goto label_764648;
        case 0x76464cu: goto label_76464c;
        case 0x764650u: goto label_764650;
        case 0x764654u: goto label_764654;
        case 0x764658u: goto label_764658;
        case 0x76465cu: goto label_76465c;
        case 0x764660u: goto label_764660;
        case 0x764664u: goto label_764664;
        case 0x764668u: goto label_764668;
        case 0x76466cu: goto label_76466c;
        case 0x764670u: goto label_764670;
        case 0x764674u: goto label_764674;
        case 0x764678u: goto label_764678;
        case 0x76467cu: goto label_76467c;
        case 0x764680u: goto label_764680;
        case 0x764684u: goto label_764684;
        case 0x764688u: goto label_764688;
        case 0x76468cu: goto label_76468c;
        case 0x764690u: goto label_764690;
        case 0x764694u: goto label_764694;
        case 0x764698u: goto label_764698;
        case 0x76469cu: goto label_76469c;
        case 0x7646a0u: goto label_7646a0;
        case 0x7646a4u: goto label_7646a4;
        case 0x7646a8u: goto label_7646a8;
        case 0x7646acu: goto label_7646ac;
        case 0x7646b0u: goto label_7646b0;
        case 0x7646b4u: goto label_7646b4;
        case 0x7646b8u: goto label_7646b8;
        case 0x7646bcu: goto label_7646bc;
        case 0x7646c0u: goto label_7646c0;
        case 0x7646c4u: goto label_7646c4;
        case 0x7646c8u: goto label_7646c8;
        case 0x7646ccu: goto label_7646cc;
        case 0x7646d0u: goto label_7646d0;
        case 0x7646d4u: goto label_7646d4;
        case 0x7646d8u: goto label_7646d8;
        case 0x7646dcu: goto label_7646dc;
        case 0x7646e0u: goto label_7646e0;
        case 0x7646e4u: goto label_7646e4;
        case 0x7646e8u: goto label_7646e8;
        case 0x7646ecu: goto label_7646ec;
        case 0x7646f0u: goto label_7646f0;
        case 0x7646f4u: goto label_7646f4;
        case 0x7646f8u: goto label_7646f8;
        case 0x7646fcu: goto label_7646fc;
        case 0x764700u: goto label_764700;
        case 0x764704u: goto label_764704;
        case 0x764708u: goto label_764708;
        case 0x76470cu: goto label_76470c;
        case 0x764710u: goto label_764710;
        case 0x764714u: goto label_764714;
        case 0x764718u: goto label_764718;
        case 0x76471cu: goto label_76471c;
        case 0x764720u: goto label_764720;
        case 0x764724u: goto label_764724;
        case 0x764728u: goto label_764728;
        case 0x76472cu: goto label_76472c;
        case 0x764730u: goto label_764730;
        case 0x764734u: goto label_764734;
        case 0x764738u: goto label_764738;
        case 0x76473cu: goto label_76473c;
        case 0x764740u: goto label_764740;
        case 0x764744u: goto label_764744;
        case 0x764748u: goto label_764748;
        case 0x76474cu: goto label_76474c;
        case 0x764750u: goto label_764750;
        case 0x764754u: goto label_764754;
        case 0x764758u: goto label_764758;
        case 0x76475cu: goto label_76475c;
        case 0x764760u: goto label_764760;
        case 0x764764u: goto label_764764;
        case 0x764768u: goto label_764768;
        case 0x76476cu: goto label_76476c;
        case 0x764770u: goto label_764770;
        case 0x764774u: goto label_764774;
        case 0x764778u: goto label_764778;
        case 0x76477cu: goto label_76477c;
        case 0x764780u: goto label_764780;
        case 0x764784u: goto label_764784;
        case 0x764788u: goto label_764788;
        case 0x76478cu: goto label_76478c;
        case 0x764790u: goto label_764790;
        case 0x764794u: goto label_764794;
        case 0x764798u: goto label_764798;
        case 0x76479cu: goto label_76479c;
        case 0x7647a0u: goto label_7647a0;
        case 0x7647a4u: goto label_7647a4;
        case 0x7647a8u: goto label_7647a8;
        case 0x7647acu: goto label_7647ac;
        case 0x7647b0u: goto label_7647b0;
        case 0x7647b4u: goto label_7647b4;
        case 0x7647b8u: goto label_7647b8;
        case 0x7647bcu: goto label_7647bc;
        case 0x7647c0u: goto label_7647c0;
        case 0x7647c4u: goto label_7647c4;
        case 0x7647c8u: goto label_7647c8;
        case 0x7647ccu: goto label_7647cc;
        case 0x7647d0u: goto label_7647d0;
        case 0x7647d4u: goto label_7647d4;
        case 0x7647d8u: goto label_7647d8;
        case 0x7647dcu: goto label_7647dc;
        case 0x7647e0u: goto label_7647e0;
        case 0x7647e4u: goto label_7647e4;
        case 0x7647e8u: goto label_7647e8;
        case 0x7647ecu: goto label_7647ec;
        case 0x7647f0u: goto label_7647f0;
        case 0x7647f4u: goto label_7647f4;
        case 0x7647f8u: goto label_7647f8;
        case 0x7647fcu: goto label_7647fc;
        case 0x764800u: goto label_764800;
        case 0x764804u: goto label_764804;
        case 0x764808u: goto label_764808;
        case 0x76480cu: goto label_76480c;
        case 0x764810u: goto label_764810;
        case 0x764814u: goto label_764814;
        case 0x764818u: goto label_764818;
        case 0x76481cu: goto label_76481c;
        case 0x764820u: goto label_764820;
        case 0x764824u: goto label_764824;
        case 0x764828u: goto label_764828;
        case 0x76482cu: goto label_76482c;
        case 0x764830u: goto label_764830;
        case 0x764834u: goto label_764834;
        case 0x764838u: goto label_764838;
        case 0x76483cu: goto label_76483c;
        case 0x764840u: goto label_764840;
        case 0x764844u: goto label_764844;
        case 0x764848u: goto label_764848;
        case 0x76484cu: goto label_76484c;
        case 0x764850u: goto label_764850;
        case 0x764854u: goto label_764854;
        case 0x764858u: goto label_764858;
        case 0x76485cu: goto label_76485c;
        case 0x764860u: goto label_764860;
        case 0x764864u: goto label_764864;
        case 0x764868u: goto label_764868;
        case 0x76486cu: goto label_76486c;
        case 0x764870u: goto label_764870;
        case 0x764874u: goto label_764874;
        case 0x764878u: goto label_764878;
        case 0x76487cu: goto label_76487c;
        case 0x764880u: goto label_764880;
        case 0x764884u: goto label_764884;
        case 0x764888u: goto label_764888;
        case 0x76488cu: goto label_76488c;
        case 0x764890u: goto label_764890;
        case 0x764894u: goto label_764894;
        case 0x764898u: goto label_764898;
        case 0x76489cu: goto label_76489c;
        case 0x7648a0u: goto label_7648a0;
        case 0x7648a4u: goto label_7648a4;
        case 0x7648a8u: goto label_7648a8;
        case 0x7648acu: goto label_7648ac;
        case 0x7648b0u: goto label_7648b0;
        case 0x7648b4u: goto label_7648b4;
        case 0x7648b8u: goto label_7648b8;
        case 0x7648bcu: goto label_7648bc;
        case 0x7648c0u: goto label_7648c0;
        case 0x7648c4u: goto label_7648c4;
        case 0x7648c8u: goto label_7648c8;
        case 0x7648ccu: goto label_7648cc;
        case 0x7648d0u: goto label_7648d0;
        case 0x7648d4u: goto label_7648d4;
        case 0x7648d8u: goto label_7648d8;
        case 0x7648dcu: goto label_7648dc;
        case 0x7648e0u: goto label_7648e0;
        case 0x7648e4u: goto label_7648e4;
        case 0x7648e8u: goto label_7648e8;
        case 0x7648ecu: goto label_7648ec;
        case 0x7648f0u: goto label_7648f0;
        case 0x7648f4u: goto label_7648f4;
        case 0x7648f8u: goto label_7648f8;
        case 0x7648fcu: goto label_7648fc;
        case 0x764900u: goto label_764900;
        case 0x764904u: goto label_764904;
        case 0x764908u: goto label_764908;
        case 0x76490cu: goto label_76490c;
        case 0x764910u: goto label_764910;
        case 0x764914u: goto label_764914;
        case 0x764918u: goto label_764918;
        case 0x76491cu: goto label_76491c;
        case 0x764920u: goto label_764920;
        case 0x764924u: goto label_764924;
        case 0x764928u: goto label_764928;
        case 0x76492cu: goto label_76492c;
        case 0x764930u: goto label_764930;
        case 0x764934u: goto label_764934;
        case 0x764938u: goto label_764938;
        case 0x76493cu: goto label_76493c;
        default: break;
    }

    ctx->pc = 0x7644a0u;

label_7644a0:
    // 0x7644a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7644a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7644a4:
    // 0x7644a4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7644a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7644a8:
    // 0x7644a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7644a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7644ac:
    // 0x7644ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7644acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7644b0:
    // 0x7644b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7644b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7644b4:
    // 0x7644b4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7644b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7644b8:
    // 0x7644b8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7644b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7644bc:
    // 0x7644bc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x7644bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7644c0:
    // 0x7644c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7644c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7644c4:
    // 0x7644c4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7644c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7644c8:
    // 0x7644c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7644c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7644cc:
    // 0x7644cc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7644ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_7644d0:
    // 0x7644d0: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x7644d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_7644d4:
    // 0x7644d4: 0x2449e0c0  addiu       $t1, $v0, -0x1F40
    ctx->pc = 0x7644d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
label_7644d8:
    // 0x7644d8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x7644d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_7644dc:
    // 0x7644dc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x7644dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_7644e0:
    // 0x7644e0: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x7644e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_7644e4:
    // 0x7644e4: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x7644e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_7644e8:
    // 0x7644e8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7644e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7644ec:
    // 0x7644ec: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7644ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7644f0:
    // 0x7644f0: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x7644f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7644f4:
    // 0x7644f4: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x7644f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7644f8:
    // 0x7644f8: 0xc1eb53a  jal         func_7AD4E8
label_7644fc:
    if (ctx->pc == 0x7644FCu) {
        ctx->pc = 0x7644FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7644F8u;
        // 0x7644fc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764500u;
        goto label_764500;
    }
    ctx->pc = 0x7644F8u;
    SET_GPR_U32(ctx, 31, 0x764500u);
    ctx->pc = 0x7644FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7644F8u;
    // 0x7644fc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7644F8u, 0x764500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764500u;
label_764500:
    // 0x764500: 0xc1f032c  jal         func_7C0CB0
label_764504:
    if (ctx->pc == 0x764504u) {
        ctx->pc = 0x764504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764500u;
        // 0x764504: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764508u;
        goto label_764508;
    }
    ctx->pc = 0x764500u;
    SET_GPR_U32(ctx, 31, 0x764508u);
    ctx->pc = 0x764504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764500u;
    // 0x764504: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x764500u, 0x764508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764508u;
label_764508:
    // 0x764508: 0xc1f0332  jal         func_7C0CC8
label_76450c:
    if (ctx->pc == 0x76450Cu) {
        ctx->pc = 0x76450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764508u;
        // 0x76450c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764510u;
        goto label_764510;
    }
    ctx->pc = 0x764508u;
    SET_GPR_U32(ctx, 31, 0x764510u);
    ctx->pc = 0x76450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764508u;
    // 0x76450c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x764508u, 0x764510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764510u;
label_764510:
    // 0x764510: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x764510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_764514:
    // 0x764514: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x764514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_764518:
    // 0x764518: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x764518u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_76451c:
    // 0x76451c: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x76451cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
label_764520:
    // 0x764520: 0xad62000c  sw          $v0, 0xC($t3)
    ctx->pc = 0x764520u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 2));
label_764524:
    // 0x764524: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x764524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_764528:
    // 0x764528: 0x4237c  dsll32      $a0, $a0, 13
    ctx->pc = 0x764528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 13));
label_76452c:
    // 0x76452c: 0xfd630000  sd          $v1, 0x0($t3)
    ctx->pc = 0x76452cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 3));
label_764530:
    // 0x764530: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x764530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_764534:
    // 0x764534: 0xfd640020  sd          $a0, 0x20($t3)
    ctx->pc = 0x764534u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 32), GPR_U64(ctx, 4));
label_764538:
    // 0x764538: 0x25720020  addiu       $s2, $t3, 0x20
    ctx->pc = 0x764538u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
label_76453c:
    // 0x76453c: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x76453cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
label_764540:
    // 0x764540: 0x240c0047  addiu       $t4, $zero, 0x47
    ctx->pc = 0x764540u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_764544:
    // 0x764544: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x764544u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
label_764548:
    // 0x764548: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x764548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_76454c:
    // 0x76454c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x76454cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_764550:
    // 0x764550: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x764550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_764554:
    // 0x764554: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x764554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_764558:
    // 0x764558: 0x24060042  addiu       $a2, $zero, 0x42
    ctx->pc = 0x764558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_76455c:
    // 0x76455c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x76455cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_764560:
    // 0x764560: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x764560u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_764564:
    // 0x764564: 0x3c090005  lui         $t1, 0x5
    ctx->pc = 0x764564u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)5 << 16));
label_764568:
    // 0x764568: 0x35291001  ori         $t1, $t1, 0x1001
    ctx->pc = 0x764568u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4097);
label_76456c:
    // 0x76456c: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x76456cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_764570:
    // 0x764570: 0xfd620048  sd          $v0, 0x48($t3)
    ctx->pc = 0x764570u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 72), GPR_U64(ctx, 2));
label_764574:
    // 0x764574: 0x25730010  addiu       $s3, $t3, 0x10
    ctx->pc = 0x764574u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
label_764578:
    // 0x764578: 0xfd640038  sd          $a0, 0x38($t3)
    ctx->pc = 0x764578u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 56), GPR_U64(ctx, 4));
label_76457c:
    // 0x76457c: 0xfd630040  sd          $v1, 0x40($t3)
    ctx->pc = 0x76457cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 64), GPR_U64(ctx, 3));
label_764580:
    // 0x764580: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x764580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_764584:
    // 0x764584: 0x34421001  ori         $v0, $v0, 0x1001
    ctx->pc = 0x764584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
label_764588:
    // 0x764588: 0xfd650050  sd          $a1, 0x50($t3)
    ctx->pc = 0x764588u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 80), GPR_U64(ctx, 5));
label_76458c:
    // 0x76458c: 0xfd660058  sd          $a2, 0x58($t3)
    ctx->pc = 0x76458cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 88), GPR_U64(ctx, 6));
label_764590:
    // 0x764590: 0xfd670060  sd          $a3, 0x60($t3)
    ctx->pc = 0x764590u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 96), GPR_U64(ctx, 7));
label_764594:
    // 0x764594: 0xfd680068  sd          $t0, 0x68($t3)
    ctx->pc = 0x764594u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 104), GPR_U64(ctx, 8));
label_764598:
    // 0x764598: 0xfd690070  sd          $t1, 0x70($t3)
    ctx->pc = 0x764598u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 112), GPR_U64(ctx, 9));
label_76459c:
    // 0x76459c: 0xfd6a0088  sd          $t2, 0x88($t3)
    ctx->pc = 0x76459cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 136), GPR_U64(ctx, 10));
label_7645a0:
    // 0x7645a0: 0xfd600030  sd          $zero, 0x30($t3)
    ctx->pc = 0x7645a0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 48), GPR_U64(ctx, 0));
label_7645a4:
    // 0x7645a4: 0xfd6c0078  sd          $t4, 0x78($t3)
    ctx->pc = 0x7645a4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 120), GPR_U64(ctx, 12));
label_7645a8:
    // 0x7645a8: 0xfd600080  sd          $zero, 0x80($t3)
    ctx->pc = 0x7645a8u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 128), GPR_U64(ctx, 0));
label_7645ac:
    // 0x7645ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7645acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7645b0:
    // 0x7645b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7645b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7645b4:
    // 0x7645b4: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x7645b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7645b8:
    // 0x7645b8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x7645b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7645bc:
    // 0x7645bc: 0x0  nop
    ctx->pc = 0x7645bcu;
    // NOP
label_7645c0:
    // 0x7645c0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_7645c4:
    if (ctx->pc == 0x7645C4u) {
        ctx->pc = 0x7645C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7645C0u;
        // 0x7645c4: 0x25710090  addiu       $s1, $t3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7645C8u;
        goto label_7645c8;
    }
    ctx->pc = 0x7645C0u;
    {
        const bool branch_taken_0x7645c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7645C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7645C0u;
        // 0x7645c4: 0x25710090  addiu       $s1, $t3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7645c0) {
            ctx->pc = 0x7645D0u;
            goto label_7645d0;
        }
    }
    ctx->pc = 0x7645C8u;
label_7645c8:
    // 0x7645c8: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x7645c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_7645cc:
    // 0x7645cc: 0x3442020b  ori         $v0, $v0, 0x20B
    ctx->pc = 0x7645ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)523);
label_7645d0:
    // 0x7645d0: 0xfd620090  sd          $v0, 0x90($t3)
    ctx->pc = 0x7645d0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 144), GPR_U64(ctx, 2));
label_7645d4:
    // 0x7645d4: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x7645d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
label_7645d8:
    // 0x7645d8: 0xfe2c0008  sd          $t4, 0x8($s1)
    ctx->pc = 0x7645d8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 12));
label_7645dc:
    // 0x7645dc: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x7645dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
label_7645e0:
    // 0x7645e0: 0x24a5b890  addiu       $a1, $a1, -0x4770
    ctx->pc = 0x7645e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949008));
label_7645e4:
    // 0x7645e4: 0x24c6b8e0  addiu       $a2, $a2, -0x4720
    ctx->pc = 0x7645e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949088));
label_7645e8:
    // 0x7645e8: 0x9204002c  lbu         $a0, 0x2C($s0)
    ctx->pc = 0x7645e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
label_7645ec:
    // 0x7645ec: 0x257100b0  addiu       $s1, $t3, 0xB0
    ctx->pc = 0x7645ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 176));
label_7645f0:
    // 0x7645f0: 0x8203002d  lb          $v1, 0x2D($s0)
    ctx->pc = 0x7645f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
label_7645f4:
    // 0x7645f4: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x7645f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_7645f8:
    // 0x7645f8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x7645f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_7645fc:
    // 0x7645fc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7645fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_764600:
    // 0x764600: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x764600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_764604:
    // 0x764604: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x764604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_764608:
    // 0x764608: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x764608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_76460c:
    // 0x76460c: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x76460cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_764610:
    // 0x764610: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x764610u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_764614:
    // 0x764614: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x764614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_764618:
    // 0x764618: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x764618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_76461c:
    // 0x76461c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x76461cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_764620:
    // 0x764620: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x764620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
label_764624:
    // 0x764624: 0xa5620020  sh          $v0, 0x20($t3)
    ctx->pc = 0x764624u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 32), (uint16_t)GPR_U32(ctx, 2));
label_764628:
    // 0x764628: 0xfd6500a0  sd          $a1, 0xA0($t3)
    ctx->pc = 0x764628u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 160), GPR_U64(ctx, 5));
label_76462c:
    // 0x76462c: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x76462cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_764630:
    // 0x764630: 0xc1f07f4  jal         func_7C1FD0
label_764634:
    if (ctx->pc == 0x764634u) {
        ctx->pc = 0x764634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764630u;
        // 0x764634: 0xfd6300a8  sd          $v1, 0xA8($t3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 11), 168), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764638u;
        goto label_764638;
    }
    ctx->pc = 0x764630u;
    SET_GPR_U32(ctx, 31, 0x764638u);
    ctx->pc = 0x764634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764630u;
    // 0x764634: 0xfd6300a8  sd          $v1, 0xA8($t3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 11), 168), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x764630u, 0x764638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764638u;
label_764638:
    // 0x764638: 0xc1f07f6  jal         func_7C1FD8
label_76463c:
    if (ctx->pc == 0x76463Cu) {
        ctx->pc = 0x76463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764638u;
        // 0x76463c: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764640u;
        goto label_764640;
    }
    ctx->pc = 0x764638u;
    SET_GPR_U32(ctx, 31, 0x764640u);
    ctx->pc = 0x76463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764638u;
    // 0x76463c: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x764638u, 0x764640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764640u;
label_764640:
    // 0x764640: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x764640u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_764644:
    // 0x764644: 0xda940000  lqc2        $vf20, 0x0($s4)
    ctx->pc = 0x764644u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
label_764648:
    // 0x764648: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x764648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_76464c:
    // 0x76464c: 0xc1f06a8  jal         func_7C1AA0
label_764650:
    if (ctx->pc == 0x764650u) {
        ctx->pc = 0x764650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76464Cu;
        // 0x764650: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764654u;
        goto label_764654;
    }
    ctx->pc = 0x76464Cu;
    SET_GPR_U32(ctx, 31, 0x764654u);
    ctx->pc = 0x764650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76464Cu;
    // 0x764650: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x76464Cu, 0x764654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764654u;
label_764654:
    // 0x764654: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764658:
    // 0x764658: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x764658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_76465c:
    // 0x76465c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x76465cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_764660:
    // 0x764660: 0xc1f0674  jal         func_7C19D0
label_764664:
    if (ctx->pc == 0x764664u) {
        ctx->pc = 0x764664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764660u;
        // 0x764664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764668u;
        goto label_764668;
    }
    ctx->pc = 0x764660u;
    SET_GPR_U32(ctx, 31, 0x764668u);
    ctx->pc = 0x764664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764660u;
    // 0x764664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x764660u, 0x764668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764668u;
label_764668:
    // 0x764668: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x764668u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_76466c:
    // 0x76466c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x76466cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_764670:
    // 0x764670: 0xc1f07e6  jal         func_7C1F98
label_764674:
    if (ctx->pc == 0x764674u) {
        ctx->pc = 0x764674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764670u;
        // 0x764674: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x764678u;
        goto label_764678;
    }
    ctx->pc = 0x764670u;
    SET_GPR_U32(ctx, 31, 0x764678u);
    ctx->pc = 0x764674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764670u;
    // 0x764674: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1F98u, 0x764670u, 0x764678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764678u;
label_764678:
    // 0x764678: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x764678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_76467c:
    // 0x76467c: 0xc1f0636  jal         func_7C18D8
label_764680:
    if (ctx->pc == 0x764680u) {
        ctx->pc = 0x764680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76467Cu;
        // 0x764680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764684u;
        goto label_764684;
    }
    ctx->pc = 0x76467Cu;
    SET_GPR_U32(ctx, 31, 0x764684u);
    ctx->pc = 0x764680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76467Cu;
    // 0x764680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x76467Cu, 0x764684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764684u;
label_764684:
    // 0x764684: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x764684u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_764688:
    // 0x764688: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x764688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_76468c:
    // 0x76468c: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x76468cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_764690:
    // 0x764690: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x764690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_764694:
    // 0x764694: 0x24040512  addiu       $a0, $zero, 0x512
    ctx->pc = 0x764694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_764698:
    // 0x764698: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x764698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76469c:
    // 0x76469c: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x76469cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_7646a0:
    // 0x7646a0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x7646a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7646a4:
    // 0x7646a4: 0xfe440008  sd          $a0, 0x8($s2)
    ctx->pc = 0x7646a4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 4));
label_7646a8:
    // 0x7646a8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7646a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_7646ac:
    // 0x7646ac: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7646acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7646b0:
    // 0x7646b0: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x7646b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_7646b4:
    // 0x7646b4: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x7646b4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_7646b8:
    // 0x7646b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7646b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7646bc:
    // 0x7646bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7646bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7646c0:
    // 0x7646c0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7646c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7646c4:
    // 0x7646c4: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x7646c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7646c8:
    // 0x7646c8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7646c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7646cc:
    // 0x7646cc: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7646ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7646d0:
    // 0x7646d0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7646d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_7646d4:
    // 0x7646d4: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x7646d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_7646d8:
    // 0x7646d8: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x7646d8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7646dc:
    // 0x7646dc: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x7646dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7646e0:
    // 0x7646e0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7646e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7646e4:
    // 0x7646e4: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x7646e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7646e8:
    // 0x7646e8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7646e8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_7646ec:
    // 0x7646ec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7646ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_7646f0:
    // 0x7646f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7646f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7646f4:
    // 0x7646f4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7646f4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_7646f8:
    // 0x7646f8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x7646f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7646fc:
    // 0x7646fc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7646fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_764700:
    // 0x764700: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x764700u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_764704:
    // 0x764704: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764708:
    // 0x764708: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x764708u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76470c:
    // 0x76470c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x76470cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764710:
    // 0x764710: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764710u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764714:
    // 0x764714: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x764714u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_764718:
    // 0x764718: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x764718u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76471c:
    // 0x76471c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76471cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_764720:
    // 0x764720: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x764720u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_764724:
    // 0x764724: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x764724u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_764728:
    // 0x764728: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_76472c:
    // 0x76472c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76472cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764730:
    // 0x764730: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764734:
    // 0x764734: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764738:
    // 0x764738: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76473c:
    // 0x76473c: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x76473cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764740:
    // 0x764740: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764744:
    // 0x764744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x764744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764748:
    // 0x764748: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_76474c:
    // 0x76474c: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x76474cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764750:
    // 0x764750: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764754:
    // 0x764754: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764758:
    // 0x764758: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x764758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_76475c:
    // 0x76475c: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x76475cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_764760:
    // 0x764760: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x764760u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764764:
    // 0x764764: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x764764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764768:
    // 0x764768: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_76476c:
    // 0x76476c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x76476cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_764770:
    // 0x764770: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x764770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_764774:
    // 0x764774: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x764774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_764778:
    // 0x764778: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x764778u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_76477c:
    // 0x76477c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x76477cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_764780:
    // 0x764780: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x764780u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_764784:
    // 0x764784: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x764784u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_764788:
    // 0x764788: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_76478c:
    // 0x76478c: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x76478cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764790:
    // 0x764790: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x764790u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764794:
    // 0x764794: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764794u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764798:
    // 0x764798: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x764798u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76479c:
    // 0x76479c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76479cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7647a0:
    // 0x7647a0: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7647a0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7647a4:
    // 0x7647a4: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7647a4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7647a8:
    // 0x7647a8: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7647a8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7647ac:
    // 0x7647ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7647acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7647b0:
    // 0x7647b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7647b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7647b4:
    // 0x7647b4: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7647b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7647b8:
    // 0x7647b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7647b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7647bc:
    // 0x7647bc: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x7647bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7647c0:
    // 0x7647c0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7647c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7647c4:
    // 0x7647c4: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x7647c4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7647c8:
    // 0x7647c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7647c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7647cc:
    // 0x7647cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7647ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7647d0:
    // 0x7647d0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7647d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7647d4:
    // 0x7647d4: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x7647d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7647d8:
    // 0x7647d8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7647d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7647dc:
    // 0x7647dc: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7647dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7647e0:
    // 0x7647e0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7647e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_7647e4:
    // 0x7647e4: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x7647e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_7647e8:
    // 0x7647e8: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x7647e8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7647ec:
    // 0x7647ec: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x7647ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7647f0:
    // 0x7647f0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7647f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7647f4:
    // 0x7647f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7647f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_7647f8:
    // 0x7647f8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7647f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7647fc:
    // 0x7647fc: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x7647fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764800:
    // 0x764800: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x764800u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_764804:
    // 0x764804: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x764804u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_764808:
    // 0x764808: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x764808u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_76480c:
    // 0x76480c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x76480cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764810:
    // 0x764810: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x764810u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764814:
    // 0x764814: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x764814u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764818:
    // 0x764818: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764818u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76481c:
    // 0x76481c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76481cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_764820:
    // 0x764820: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x764820u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_764824:
    // 0x764824: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x764824u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_764828:
    // 0x764828: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x764828u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76482c:
    // 0x76482c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76482cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_764830:
    // 0x764830: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x764830u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764834:
    // 0x764834: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764838:
    // 0x764838: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_76483c:
    // 0x76483c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x76483cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764840:
    // 0x764840: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x764840u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764844:
    // 0x764844: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764848:
    // 0x764848: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x764848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76484c:
    // 0x76484c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x76484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764850:
    // 0x764850: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x764850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764854:
    // 0x764854: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764858:
    // 0x764858: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76485c:
    // 0x76485c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x76485cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764860:
    // 0x764860: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x764860u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_764864:
    // 0x764864: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x764864u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764868:
    // 0x764868: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x764868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_76486c:
    // 0x76486c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x76486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764870:
    // 0x764870: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x764870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_764874:
    // 0x764874: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x764874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_764878:
    // 0x764878: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x764878u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_76487c:
    // 0x76487c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x76487cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764880:
    // 0x764880: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x764880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_764884:
    // 0x764884: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x764884u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_764888:
    // 0x764888: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x764888u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_76488c:
    // 0x76488c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x76488cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764890:
    // 0x764890: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x764890u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764894:
    // 0x764894: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x764894u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764898:
    // 0x764898: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764898u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76489c:
    // 0x76489c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76489cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7648a0:
    // 0x7648a0: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7648a0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7648a4:
    // 0x7648a4: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7648a4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7648a8:
    // 0x7648a8: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7648a8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7648ac:
    // 0x7648ac: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7648acu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7648b0:
    // 0x7648b0: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7648b0u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7648b4:
    // 0x7648b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7648b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7648b8:
    // 0x7648b8: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x7648b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_7648bc:
    // 0x7648bc: 0x40f809  jalr        $v0
label_7648c0:
    if (ctx->pc == 0x7648C0u) {
        ctx->pc = 0x7648C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7648BCu;
        // 0x7648c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7648C4u;
        goto label_7648c4;
    }
    ctx->pc = 0x7648BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7648C4u);
        ctx->pc = 0x7648C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7648BCu;
        // 0x7648c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7648BCu, 0x7648C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7648C4u;
label_7648c4:
    // 0x7648c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7648c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7648c8:
    // 0x7648c8: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x7648c8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_7648cc:
    // 0x7648cc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7648ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7648d0:
    // 0x7648d0: 0xc1f06ce  jal         func_7C1B38
label_7648d4:
    if (ctx->pc == 0x7648D4u) {
        ctx->pc = 0x7648D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7648D0u;
        // 0x7648d4: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7648D8u;
        goto label_7648d8;
    }
    ctx->pc = 0x7648D0u;
    SET_GPR_U32(ctx, 31, 0x7648D8u);
    ctx->pc = 0x7648D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7648D0u;
    // 0x7648d4: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x7648D0u, 0x7648D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7648D8u;
label_7648d8:
    // 0x7648d8: 0xc1f07f6  jal         func_7C1FD8
label_7648dc:
    if (ctx->pc == 0x7648DCu) {
        ctx->pc = 0x7648DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7648D8u;
        // 0x7648dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7648E0u;
        goto label_7648e0;
    }
    ctx->pc = 0x7648D8u;
    SET_GPR_U32(ctx, 31, 0x7648E0u);
    ctx->pc = 0x7648DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7648D8u;
    // 0x7648dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7648D8u, 0x7648E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7648E0u;
label_7648e0:
    // 0x7648e0: 0x2331023  subu        $v0, $s1, $s3
    ctx->pc = 0x7648e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_7648e4:
    // 0x7648e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7648e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7648e8:
    // 0x7648e8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7648e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7648ec:
    // 0x7648ec: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x7648ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
label_7648f0:
    // 0x7648f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7648f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7648f4:
    // 0x7648f4: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x7648f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_7648f8:
    // 0x7648f8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7648f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7648fc:
    // 0x7648fc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7648fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_764900:
    // 0x764900: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x764900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_764904:
    // 0x764904: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x764904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_764908:
    // 0x764908: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x764908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_76490c:
    // 0x76490c: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x76490cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_764910:
    // 0x764910: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x764910u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
label_764914:
    // 0x764914: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x764914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_764918:
    // 0x764918: 0xac31f3b0  sw          $s1, -0xC50($at)
    ctx->pc = 0x764918u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964144), GPR_U32(ctx, 17));
label_76491c:
    // 0x76491c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x76491cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_764920:
    // 0x764920: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x764920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_764924:
    // 0x764924: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x764924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_764928:
    // 0x764928: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x764928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_76492c:
    // 0x76492c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x76492cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_764930:
    // 0x764930: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x764930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_764934:
    // 0x764934: 0x3e00008  jr          $ra
label_764938:
    if (ctx->pc == 0x764938u) {
        ctx->pc = 0x764938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764934u;
        // 0x764938: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76493Cu;
        goto label_76493c;
    }
    ctx->pc = 0x764934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x764938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764934u;
        // 0x764938: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x764934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76493Cu;
label_76493c:
    // 0x76493c: 0x0  nop
    ctx->pc = 0x76493cu;
    // NOP
}
