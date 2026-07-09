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

// Function: sub_007693C0
// Address: 0x7693c0 - 0x769850
void sub_007693C0_0x7693c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007693C0_0x7693c0");
#endif

    switch (ctx->pc) {
        case 0x7693c0u: goto label_7693c0;
        case 0x7693c4u: goto label_7693c4;
        case 0x7693c8u: goto label_7693c8;
        case 0x7693ccu: goto label_7693cc;
        case 0x7693d0u: goto label_7693d0;
        case 0x7693d4u: goto label_7693d4;
        case 0x7693d8u: goto label_7693d8;
        case 0x7693dcu: goto label_7693dc;
        case 0x7693e0u: goto label_7693e0;
        case 0x7693e4u: goto label_7693e4;
        case 0x7693e8u: goto label_7693e8;
        case 0x7693ecu: goto label_7693ec;
        case 0x7693f0u: goto label_7693f0;
        case 0x7693f4u: goto label_7693f4;
        case 0x7693f8u: goto label_7693f8;
        case 0x7693fcu: goto label_7693fc;
        case 0x769400u: goto label_769400;
        case 0x769404u: goto label_769404;
        case 0x769408u: goto label_769408;
        case 0x76940cu: goto label_76940c;
        case 0x769410u: goto label_769410;
        case 0x769414u: goto label_769414;
        case 0x769418u: goto label_769418;
        case 0x76941cu: goto label_76941c;
        case 0x769420u: goto label_769420;
        case 0x769424u: goto label_769424;
        case 0x769428u: goto label_769428;
        case 0x76942cu: goto label_76942c;
        case 0x769430u: goto label_769430;
        case 0x769434u: goto label_769434;
        case 0x769438u: goto label_769438;
        case 0x76943cu: goto label_76943c;
        case 0x769440u: goto label_769440;
        case 0x769444u: goto label_769444;
        case 0x769448u: goto label_769448;
        case 0x76944cu: goto label_76944c;
        case 0x769450u: goto label_769450;
        case 0x769454u: goto label_769454;
        case 0x769458u: goto label_769458;
        case 0x76945cu: goto label_76945c;
        case 0x769460u: goto label_769460;
        case 0x769464u: goto label_769464;
        case 0x769468u: goto label_769468;
        case 0x76946cu: goto label_76946c;
        case 0x769470u: goto label_769470;
        case 0x769474u: goto label_769474;
        case 0x769478u: goto label_769478;
        case 0x76947cu: goto label_76947c;
        case 0x769480u: goto label_769480;
        case 0x769484u: goto label_769484;
        case 0x769488u: goto label_769488;
        case 0x76948cu: goto label_76948c;
        case 0x769490u: goto label_769490;
        case 0x769494u: goto label_769494;
        case 0x769498u: goto label_769498;
        case 0x76949cu: goto label_76949c;
        case 0x7694a0u: goto label_7694a0;
        case 0x7694a4u: goto label_7694a4;
        case 0x7694a8u: goto label_7694a8;
        case 0x7694acu: goto label_7694ac;
        case 0x7694b0u: goto label_7694b0;
        case 0x7694b4u: goto label_7694b4;
        case 0x7694b8u: goto label_7694b8;
        case 0x7694bcu: goto label_7694bc;
        case 0x7694c0u: goto label_7694c0;
        case 0x7694c4u: goto label_7694c4;
        case 0x7694c8u: goto label_7694c8;
        case 0x7694ccu: goto label_7694cc;
        case 0x7694d0u: goto label_7694d0;
        case 0x7694d4u: goto label_7694d4;
        case 0x7694d8u: goto label_7694d8;
        case 0x7694dcu: goto label_7694dc;
        case 0x7694e0u: goto label_7694e0;
        case 0x7694e4u: goto label_7694e4;
        case 0x7694e8u: goto label_7694e8;
        case 0x7694ecu: goto label_7694ec;
        case 0x7694f0u: goto label_7694f0;
        case 0x7694f4u: goto label_7694f4;
        case 0x7694f8u: goto label_7694f8;
        case 0x7694fcu: goto label_7694fc;
        case 0x769500u: goto label_769500;
        case 0x769504u: goto label_769504;
        case 0x769508u: goto label_769508;
        case 0x76950cu: goto label_76950c;
        case 0x769510u: goto label_769510;
        case 0x769514u: goto label_769514;
        case 0x769518u: goto label_769518;
        case 0x76951cu: goto label_76951c;
        case 0x769520u: goto label_769520;
        case 0x769524u: goto label_769524;
        case 0x769528u: goto label_769528;
        case 0x76952cu: goto label_76952c;
        case 0x769530u: goto label_769530;
        case 0x769534u: goto label_769534;
        case 0x769538u: goto label_769538;
        case 0x76953cu: goto label_76953c;
        case 0x769540u: goto label_769540;
        case 0x769544u: goto label_769544;
        case 0x769548u: goto label_769548;
        case 0x76954cu: goto label_76954c;
        case 0x769550u: goto label_769550;
        case 0x769554u: goto label_769554;
        case 0x769558u: goto label_769558;
        case 0x76955cu: goto label_76955c;
        case 0x769560u: goto label_769560;
        case 0x769564u: goto label_769564;
        case 0x769568u: goto label_769568;
        case 0x76956cu: goto label_76956c;
        case 0x769570u: goto label_769570;
        case 0x769574u: goto label_769574;
        case 0x769578u: goto label_769578;
        case 0x76957cu: goto label_76957c;
        case 0x769580u: goto label_769580;
        case 0x769584u: goto label_769584;
        case 0x769588u: goto label_769588;
        case 0x76958cu: goto label_76958c;
        case 0x769590u: goto label_769590;
        case 0x769594u: goto label_769594;
        case 0x769598u: goto label_769598;
        case 0x76959cu: goto label_76959c;
        case 0x7695a0u: goto label_7695a0;
        case 0x7695a4u: goto label_7695a4;
        case 0x7695a8u: goto label_7695a8;
        case 0x7695acu: goto label_7695ac;
        case 0x7695b0u: goto label_7695b0;
        case 0x7695b4u: goto label_7695b4;
        case 0x7695b8u: goto label_7695b8;
        case 0x7695bcu: goto label_7695bc;
        case 0x7695c0u: goto label_7695c0;
        case 0x7695c4u: goto label_7695c4;
        case 0x7695c8u: goto label_7695c8;
        case 0x7695ccu: goto label_7695cc;
        case 0x7695d0u: goto label_7695d0;
        case 0x7695d4u: goto label_7695d4;
        case 0x7695d8u: goto label_7695d8;
        case 0x7695dcu: goto label_7695dc;
        case 0x7695e0u: goto label_7695e0;
        case 0x7695e4u: goto label_7695e4;
        case 0x7695e8u: goto label_7695e8;
        case 0x7695ecu: goto label_7695ec;
        case 0x7695f0u: goto label_7695f0;
        case 0x7695f4u: goto label_7695f4;
        case 0x7695f8u: goto label_7695f8;
        case 0x7695fcu: goto label_7695fc;
        case 0x769600u: goto label_769600;
        case 0x769604u: goto label_769604;
        case 0x769608u: goto label_769608;
        case 0x76960cu: goto label_76960c;
        case 0x769610u: goto label_769610;
        case 0x769614u: goto label_769614;
        case 0x769618u: goto label_769618;
        case 0x76961cu: goto label_76961c;
        case 0x769620u: goto label_769620;
        case 0x769624u: goto label_769624;
        case 0x769628u: goto label_769628;
        case 0x76962cu: goto label_76962c;
        case 0x769630u: goto label_769630;
        case 0x769634u: goto label_769634;
        case 0x769638u: goto label_769638;
        case 0x76963cu: goto label_76963c;
        case 0x769640u: goto label_769640;
        case 0x769644u: goto label_769644;
        case 0x769648u: goto label_769648;
        case 0x76964cu: goto label_76964c;
        case 0x769650u: goto label_769650;
        case 0x769654u: goto label_769654;
        case 0x769658u: goto label_769658;
        case 0x76965cu: goto label_76965c;
        case 0x769660u: goto label_769660;
        case 0x769664u: goto label_769664;
        case 0x769668u: goto label_769668;
        case 0x76966cu: goto label_76966c;
        case 0x769670u: goto label_769670;
        case 0x769674u: goto label_769674;
        case 0x769678u: goto label_769678;
        case 0x76967cu: goto label_76967c;
        case 0x769680u: goto label_769680;
        case 0x769684u: goto label_769684;
        case 0x769688u: goto label_769688;
        case 0x76968cu: goto label_76968c;
        case 0x769690u: goto label_769690;
        case 0x769694u: goto label_769694;
        case 0x769698u: goto label_769698;
        case 0x76969cu: goto label_76969c;
        case 0x7696a0u: goto label_7696a0;
        case 0x7696a4u: goto label_7696a4;
        case 0x7696a8u: goto label_7696a8;
        case 0x7696acu: goto label_7696ac;
        case 0x7696b0u: goto label_7696b0;
        case 0x7696b4u: goto label_7696b4;
        case 0x7696b8u: goto label_7696b8;
        case 0x7696bcu: goto label_7696bc;
        case 0x7696c0u: goto label_7696c0;
        case 0x7696c4u: goto label_7696c4;
        case 0x7696c8u: goto label_7696c8;
        case 0x7696ccu: goto label_7696cc;
        case 0x7696d0u: goto label_7696d0;
        case 0x7696d4u: goto label_7696d4;
        case 0x7696d8u: goto label_7696d8;
        case 0x7696dcu: goto label_7696dc;
        case 0x7696e0u: goto label_7696e0;
        case 0x7696e4u: goto label_7696e4;
        case 0x7696e8u: goto label_7696e8;
        case 0x7696ecu: goto label_7696ec;
        case 0x7696f0u: goto label_7696f0;
        case 0x7696f4u: goto label_7696f4;
        case 0x7696f8u: goto label_7696f8;
        case 0x7696fcu: goto label_7696fc;
        case 0x769700u: goto label_769700;
        case 0x769704u: goto label_769704;
        case 0x769708u: goto label_769708;
        case 0x76970cu: goto label_76970c;
        case 0x769710u: goto label_769710;
        case 0x769714u: goto label_769714;
        case 0x769718u: goto label_769718;
        case 0x76971cu: goto label_76971c;
        case 0x769720u: goto label_769720;
        case 0x769724u: goto label_769724;
        case 0x769728u: goto label_769728;
        case 0x76972cu: goto label_76972c;
        case 0x769730u: goto label_769730;
        case 0x769734u: goto label_769734;
        case 0x769738u: goto label_769738;
        case 0x76973cu: goto label_76973c;
        case 0x769740u: goto label_769740;
        case 0x769744u: goto label_769744;
        case 0x769748u: goto label_769748;
        case 0x76974cu: goto label_76974c;
        case 0x769750u: goto label_769750;
        case 0x769754u: goto label_769754;
        case 0x769758u: goto label_769758;
        case 0x76975cu: goto label_76975c;
        case 0x769760u: goto label_769760;
        case 0x769764u: goto label_769764;
        case 0x769768u: goto label_769768;
        case 0x76976cu: goto label_76976c;
        case 0x769770u: goto label_769770;
        case 0x769774u: goto label_769774;
        case 0x769778u: goto label_769778;
        case 0x76977cu: goto label_76977c;
        case 0x769780u: goto label_769780;
        case 0x769784u: goto label_769784;
        case 0x769788u: goto label_769788;
        case 0x76978cu: goto label_76978c;
        case 0x769790u: goto label_769790;
        case 0x769794u: goto label_769794;
        case 0x769798u: goto label_769798;
        case 0x76979cu: goto label_76979c;
        case 0x7697a0u: goto label_7697a0;
        case 0x7697a4u: goto label_7697a4;
        case 0x7697a8u: goto label_7697a8;
        case 0x7697acu: goto label_7697ac;
        case 0x7697b0u: goto label_7697b0;
        case 0x7697b4u: goto label_7697b4;
        case 0x7697b8u: goto label_7697b8;
        case 0x7697bcu: goto label_7697bc;
        case 0x7697c0u: goto label_7697c0;
        case 0x7697c4u: goto label_7697c4;
        case 0x7697c8u: goto label_7697c8;
        case 0x7697ccu: goto label_7697cc;
        case 0x7697d0u: goto label_7697d0;
        case 0x7697d4u: goto label_7697d4;
        case 0x7697d8u: goto label_7697d8;
        case 0x7697dcu: goto label_7697dc;
        case 0x7697e0u: goto label_7697e0;
        case 0x7697e4u: goto label_7697e4;
        case 0x7697e8u: goto label_7697e8;
        case 0x7697ecu: goto label_7697ec;
        case 0x7697f0u: goto label_7697f0;
        case 0x7697f4u: goto label_7697f4;
        case 0x7697f8u: goto label_7697f8;
        case 0x7697fcu: goto label_7697fc;
        case 0x769800u: goto label_769800;
        case 0x769804u: goto label_769804;
        case 0x769808u: goto label_769808;
        case 0x76980cu: goto label_76980c;
        case 0x769810u: goto label_769810;
        case 0x769814u: goto label_769814;
        case 0x769818u: goto label_769818;
        case 0x76981cu: goto label_76981c;
        case 0x769820u: goto label_769820;
        case 0x769824u: goto label_769824;
        case 0x769828u: goto label_769828;
        case 0x76982cu: goto label_76982c;
        case 0x769830u: goto label_769830;
        case 0x769834u: goto label_769834;
        case 0x769838u: goto label_769838;
        case 0x76983cu: goto label_76983c;
        case 0x769840u: goto label_769840;
        case 0x769844u: goto label_769844;
        case 0x769848u: goto label_769848;
        case 0x76984cu: goto label_76984c;
        default: break;
    }

    ctx->pc = 0x7693c0u;

label_7693c0:
    // 0x7693c0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x7693c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_7693c4:
    // 0x7693c4: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x7693c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_7693c8:
    // 0x7693c8: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x7693c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_7693cc:
    // 0x7693cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7693ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7693d0:
    // 0x7693d0: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x7693d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_7693d4:
    // 0x7693d4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7693d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7693d8:
    // 0x7693d8: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x7693d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_7693dc:
    // 0x7693dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7693dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7693e0:
    // 0x7693e0: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x7693e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
label_7693e4:
    // 0x7693e4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7693e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7693e8:
    // 0x7693e8: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x7693e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_7693ec:
    // 0x7693ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7693ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7693f0:
    // 0x7693f0: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x7693f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_7693f4:
    // 0x7693f4: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x7693f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_7693f8:
    // 0x7693f8: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x7693f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_7693fc:
    // 0x7693fc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x7693fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_769400:
    // 0x769400: 0xe7ba0160  swc1        $f26, 0x160($sp)
    ctx->pc = 0x769400u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
label_769404:
    // 0x769404: 0xe7b90158  swc1        $f25, 0x158($sp)
    ctx->pc = 0x769404u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
label_769408:
    // 0x769408: 0xe7b80150  swc1        $f24, 0x150($sp)
    ctx->pc = 0x769408u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
label_76940c:
    // 0x76940c: 0xe7b70148  swc1        $f23, 0x148($sp)
    ctx->pc = 0x76940cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_769410:
    // 0x769410: 0xe7b60140  swc1        $f22, 0x140($sp)
    ctx->pc = 0x769410u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
label_769414:
    // 0x769414: 0xc1da4ac  jal         func_7692B0
label_769418:
    if (ctx->pc == 0x769418u) {
        ctx->pc = 0x769418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769414u;
        // 0x769418: 0xe7b50138  swc1        $f21, 0x138($sp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x76941Cu;
        goto label_76941c;
    }
    ctx->pc = 0x769414u;
    SET_GPR_U32(ctx, 31, 0x76941Cu);
    ctx->pc = 0x769418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769414u;
    // 0x769418: 0xe7b50138  swc1        $f21, 0x138($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7692B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7692B0u, 0x769414u, 0x76941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76941Cu;
label_76941c:
    // 0x76941c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x76941cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_769420:
    // 0x769420: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x769420u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_769424:
    // 0x769424: 0x0  nop
    ctx->pc = 0x769424u;
    // NOP
label_769428:
    // 0x769428: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x769428u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_76942c:
    // 0x76942c: 0x0  nop
    ctx->pc = 0x76942cu;
    // NOP
label_769430:
    // 0x769430: 0x450000f3  bc1f        . + 4 + (0xF3 << 2)
label_769434:
    if (ctx->pc == 0x769434u) {
        ctx->pc = 0x769434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769430u;
        // 0x769434: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769438u;
        goto label_769438;
    }
    ctx->pc = 0x769430u;
    {
        const bool branch_taken_0x769430 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x769434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769430u;
        // 0x769434: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769430) {
            ctx->pc = 0x769800u;
            goto label_769800;
        }
    }
    ctx->pc = 0x769438u;
label_769438:
    // 0x769438: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x769438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_76943c:
    // 0x76943c: 0xc1eb53a  jal         func_7AD4E8
label_769440:
    if (ctx->pc == 0x769440u) {
        ctx->pc = 0x769440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76943Cu;
        // 0x769440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769444u;
        goto label_769444;
    }
    ctx->pc = 0x76943Cu;
    SET_GPR_U32(ctx, 31, 0x769444u);
    ctx->pc = 0x769440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76943Cu;
    // 0x769440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76943Cu, 0x769444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769444u;
label_769444:
    // 0x769444: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x769444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_769448:
    // 0x769448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x769448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76944c:
    // 0x76944c: 0x92640008  lbu         $a0, 0x8($s3)
    ctx->pc = 0x76944cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
label_769450:
    // 0x769450: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x769450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_769454:
    // 0x769454: 0x46000686  mov.s       $f26, $f0
    ctx->pc = 0x769454u;
    ctx->f[26] = FPU_MOV_S(ctx->f[0]);
label_769458:
    // 0x769458: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x769458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_76945c:
    // 0x76945c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x76945cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_769460:
    // 0x769460: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x769460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_769464:
    // 0x769464: 0xc1da48e  jal         func_769238
label_769468:
    if (ctx->pc == 0x769468u) {
        ctx->pc = 0x769468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769464u;
        // 0x769468: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x76946Cu;
        goto label_76946c;
    }
    ctx->pc = 0x769464u;
    SET_GPR_U32(ctx, 31, 0x76946Cu);
    ctx->pc = 0x769468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769464u;
    // 0x769468: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x769238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769238u, 0x769464u, 0x76946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76946Cu;
label_76946c:
    // 0x76946c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x76946cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
label_769470:
    // 0x769470: 0xc1da4d2  jal         func_769348
label_769474:
    if (ctx->pc == 0x769474u) {
        ctx->pc = 0x769474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769470u;
        // 0x769474: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769478u;
        goto label_769478;
    }
    ctx->pc = 0x769470u;
    SET_GPR_U32(ctx, 31, 0x769478u);
    ctx->pc = 0x769474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769470u;
    // 0x769474: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769348u, 0x769470u, 0x769478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769478u;
label_769478:
    // 0x769478: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x769478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
label_76947c:
    // 0x76947c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x76947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_769480:
    // 0x769480: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
label_769484:
    if (ctx->pc == 0x769484u) {
        ctx->pc = 0x769484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769480u;
        // 0x769484: 0x9262000b  lbu         $v0, 0xB($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769488u;
        goto label_769488;
    }
    ctx->pc = 0x769480u;
    {
        const bool branch_taken_0x769480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x769480) {
            ctx->pc = 0x769484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769480u;
            // 0x769484: 0x9262000b  lbu         $v0, 0xB($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7694C4u;
            goto label_7694c4;
        }
    }
    ctx->pc = 0x769488u;
label_769488:
    // 0x769488: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x769488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
label_76948c:
    // 0x76948c: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x76948cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
label_769490:
    // 0x769490: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x769490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_769494:
    // 0x769494: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x769494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_769498:
    // 0x769498: 0x4601b842  mul.s       $f1, $f23, $f1
    ctx->pc = 0x769498u;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[1]);
label_76949c:
    // 0x76949c: 0x3c013eae  lui         $at, 0x3EAE
    ctx->pc = 0x76949cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16046 << 16));
label_7694a0:
    // 0x7694a0: 0x3421147a  ori         $at, $at, 0x147A
    ctx->pc = 0x7694a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5242);
label_7694a4:
    // 0x7694a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7694a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7694a8:
    // 0x7694a8: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x7694a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7694ac:
    // 0x7694ac: 0xc663001c  lwc1        $f3, 0x1C($s3)
    ctx->pc = 0x7694acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7694b0:
    // 0x7694b0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7694b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_7694b4:
    // 0x7694b4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x7694b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_7694b8:
    // 0x7694b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7694b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_7694bc:
    // 0x7694bc: 0x46030682  mul.s       $f26, $f0, $f3
    ctx->pc = 0x7694bcu;
    ctx->f[26] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7694c0:
    // 0x7694c0: 0x9262000b  lbu         $v0, 0xB($s3)
    ctx->pc = 0x7694c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
label_7694c4:
    // 0x7694c4: 0x104000ce  beqz        $v0, . + 4 + (0xCE << 2)
label_7694c8:
    if (ctx->pc == 0x7694C8u) {
        ctx->pc = 0x7694C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7694C4u;
        // 0x7694c8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7694CCu;
        goto label_7694cc;
    }
    ctx->pc = 0x7694C4u;
    {
        const bool branch_taken_0x7694c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7694C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7694C4u;
        // 0x7694c8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7694c4) {
            ctx->pc = 0x769800u;
            goto label_769800;
        }
    }
    ctx->pc = 0x7694CCu;
label_7694cc:
    // 0x7694cc: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x7694ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
label_7694d0:
    // 0x7694d0: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x7694d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
label_7694d4:
    // 0x7694d4: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x7694d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
label_7694d8:
    // 0x7694d8: 0x24160047  addiu       $s6, $zero, 0x47
    ctx->pc = 0x7694d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_7694dc:
    // 0x7694dc: 0x3c013f2b  lui         $at, 0x3F2B
    ctx->pc = 0x7694dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16171 << 16));
label_7694e0:
    // 0x7694e0: 0x3421851e  ori         $at, $at, 0x851E
    ctx->pc = 0x7694e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34078);
label_7694e4:
    // 0x7694e4: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x7694e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_7694e8:
    // 0x7694e8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7694e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_7694ec:
    // 0x7694ec: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x7694ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_7694f0:
    // 0x7694f0: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x7694f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_7694f4:
    // 0x7694f4: 0x0  nop
    ctx->pc = 0x7694f4u;
    // NOP
label_7694f8:
    // 0x7694f8: 0x141140  sll         $v0, $s4, 5
    ctx->pc = 0x7694f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
label_7694fc:
    // 0x7694fc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7694fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_769500:
    // 0x769500: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x769500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_769504:
    // 0x769504: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x769504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_769508:
    // 0x769508: 0xc15eb4c  jal         func_57AD30
label_76950c:
    if (ctx->pc == 0x76950Cu) {
        ctx->pc = 0x76950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769508u;
        // 0x76950c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769510u;
        goto label_769510;
    }
    ctx->pc = 0x769508u;
    SET_GPR_U32(ctx, 31, 0x769510u);
    ctx->pc = 0x76950Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769508u;
    // 0x76950c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AD30u, 0x769508u, 0x769510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769510u;
label_769510:
    // 0x769510: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x769510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_769514:
    // 0x769514: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x769514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_769518:
    // 0x769518: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x769518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_76951c:
    // 0x76951c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x76951cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_769520:
    // 0x769520: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x769520u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_769524:
    // 0x769524: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x769524u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_769528:
    // 0x769528: 0x9263000a  lbu         $v1, 0xA($s3)
    ctx->pc = 0x769528u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
label_76952c:
    // 0x76952c: 0x460000e  bltz        $v1, . + 4 + (0xE << 2)
label_769530:
    if (ctx->pc == 0x769530u) {
        ctx->pc = 0x769530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76952Cu;
        // 0x769530: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x769534u;
        goto label_769534;
    }
    ctx->pc = 0x76952Cu;
    {
        const bool branch_taken_0x76952c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x769530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76952Cu;
        // 0x769530: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76952c) {
            ctx->pc = 0x769568u;
            goto label_769568;
        }
    }
    ctx->pc = 0x769534u;
label_769534:
    // 0x769534: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_769538:
    if (ctx->pc == 0x769538u) {
        ctx->pc = 0x769538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769534u;
        // 0x769538: 0xfe160008  sd          $s6, 0x8($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76953Cu;
        goto label_76953c;
    }
    ctx->pc = 0x769534u;
    {
        const bool branch_taken_0x769534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x769534) {
            ctx->pc = 0x769538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769534u;
            // 0x769538: 0xfe160008  sd          $s6, 0x8($s0) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x769558u;
            goto label_769558;
        }
    }
    ctx->pc = 0x76953Cu;
label_76953c:
    // 0x76953c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x76953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_769540:
    // 0x769540: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
label_769544:
    if (ctx->pc == 0x769544u) {
        ctx->pc = 0x769544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769540u;
        // 0x769544: 0xdc830008  ld          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769548u;
        goto label_769548;
    }
    ctx->pc = 0x769540u;
    {
        const bool branch_taken_0x769540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x769540) {
            ctx->pc = 0x769544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769540u;
            // 0x769544: 0xdc830008  ld          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76956Cu;
            goto label_76956c;
        }
    }
    ctx->pc = 0x769548u;
label_769548:
    // 0x769548: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x769548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_76954c:
    // 0x76954c: 0x34421001  ori         $v0, $v0, 0x1001
    ctx->pc = 0x76954cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
label_769550:
    // 0x769550: 0x10000003  b           . + 4 + (0x3 << 2)
label_769554:
    if (ctx->pc == 0x769554u) {
        ctx->pc = 0x769554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769550u;
        // 0x769554: 0xfe160008  sd          $s6, 0x8($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769558u;
        goto label_769558;
    }
    ctx->pc = 0x769550u;
    {
        const bool branch_taken_0x769550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x769554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769550u;
        // 0x769554: 0xfe160008  sd          $s6, 0x8($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769550) {
            ctx->pc = 0x769560u;
            goto label_769560;
        }
    }
    ctx->pc = 0x769558u;
label_769558:
    // 0x769558: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x769558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
label_76955c:
    // 0x76955c: 0x3442100f  ori         $v0, $v0, 0x100F
    ctx->pc = 0x76955cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4111);
label_769560:
    // 0x769560: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x769560u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_769564:
    // 0x769564: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x769564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_769568:
    // 0x769568: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x769568u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_76956c:
    // 0x76956c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x76956cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_769570:
    // 0x769570: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x769570u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_769574:
    // 0x769574: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x769574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_769578:
    // 0x769578: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x769578u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_76957c:
    // 0x76957c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x76957cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_769580:
    // 0x769580: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x769580u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_769584:
    // 0x769584: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x769584u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_769588:
    // 0x769588: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x769588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_76958c:
    // 0x76958c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x76958cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_769590:
    // 0x769590: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x769590u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_769594:
    // 0x769594: 0x92630009  lbu         $v1, 0x9($s3)
    ctx->pc = 0x769594u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
label_769598:
    // 0x769598: 0x54640027  bnel        $v1, $a0, . + 4 + (0x27 << 2)
label_76959c:
    if (ctx->pc == 0x76959Cu) {
        ctx->pc = 0x76959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769598u;
        // 0x76959c: 0xc64c000c  lwc1        $f12, 0xC($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7695A0u;
        goto label_7695a0;
    }
    ctx->pc = 0x769598u;
    {
        const bool branch_taken_0x769598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x769598) {
            ctx->pc = 0x76959Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769598u;
            // 0x76959c: 0xc64c000c  lwc1        $f12, 0xC($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x769638u;
            goto label_769638;
        }
    }
    ctx->pc = 0x7695A0u;
label_7695a0:
    // 0x7695a0: 0x56800025  bnel        $s4, $zero, . + 4 + (0x25 << 2)
label_7695a4:
    if (ctx->pc == 0x7695A4u) {
        ctx->pc = 0x7695A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7695A0u;
        // 0x7695a4: 0xc64c000c  lwc1        $f12, 0xC($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7695A8u;
        goto label_7695a8;
    }
    ctx->pc = 0x7695A0u;
    {
        const bool branch_taken_0x7695a0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x7695a0) {
            ctx->pc = 0x7695A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7695A0u;
            // 0x7695a4: 0xc64c000c  lwc1        $f12, 0xC($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x769638u;
            goto label_769638;
        }
    }
    ctx->pc = 0x7695A8u;
label_7695a8:
    // 0x7695a8: 0x4619bd02  mul.s       $f20, $f23, $f25
    ctx->pc = 0x7695a8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[23], ctx->f[25]);
label_7695ac:
    // 0x7695ac: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x7695acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7695b0:
    // 0x7695b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7695b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_7695b4:
    // 0x7695b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7695b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7695b8:
    // 0x7695b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7695b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7695bc:
    // 0x7695bc: 0xc6550008  lwc1        $f21, 0x8($s2)
    ctx->pc = 0x7695bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7695c0:
    // 0x7695c0: 0x4618a500  add.s       $f20, $f20, $f24
    ctx->pc = 0x7695c0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[24]);
label_7695c4:
    // 0x7695c4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7695c4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_7695c8:
    // 0x7695c8: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x7695c8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_7695cc:
    // 0x7695cc: 0x4614ad42  mul.s       $f21, $f21, $f20
    ctx->pc = 0x7695ccu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_7695d0:
    // 0x7695d0: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x7695d0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[0];
label_7695d4:
    // 0x7695d4: 0xc1f0636  jal         func_7C18D8
label_7695d8:
    if (ctx->pc == 0x7695D8u) {
        ctx->pc = 0x7695D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7695D4u;
        // 0x7695d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7695DCu;
        goto label_7695dc;
    }
    ctx->pc = 0x7695D4u;
    SET_GPR_U32(ctx, 31, 0x7695DCu);
    ctx->pc = 0x7695D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7695D4u;
    // 0x7695d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7695D4u, 0x7695DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7695DCu;
label_7695dc:
    // 0x7695dc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x7695dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_7695e0:
    // 0x7695e0: 0xc1fd03a  jal         func_7F40E8
label_7695e4:
    if (ctx->pc == 0x7695E4u) {
        ctx->pc = 0x7695E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7695E0u;
        // 0x7695e4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7695E8u;
        goto label_7695e8;
    }
    ctx->pc = 0x7695E0u;
    SET_GPR_U32(ctx, 31, 0x7695E8u);
    ctx->pc = 0x7695E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7695E0u;
    // 0x7695e4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x7695E0u, 0x7695E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7695E8u;
label_7695e8:
    // 0x7695e8: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x7695e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7695ec:
    // 0x7695ec: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x7695ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7695f0:
    // 0x7695f0: 0x46150100  add.s       $f4, $f0, $f21
    ctx->pc = 0x7695f0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
label_7695f4:
    // 0x7695f4: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x7695f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7695f8:
    // 0x7695f8: 0x461408c0  add.s       $f3, $f1, $f20
    ctx->pc = 0x7695f8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
label_7695fc:
    // 0x7695fc: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x7695fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
label_769600:
    // 0x769600: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x769600u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_769604:
    // 0x769604: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x769604u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
label_769608:
    // 0x769608: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x769608u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_76960c:
    // 0x76960c: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x76960cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_769610:
    // 0x769610: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x769610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_769614:
    // 0x769614: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x769614u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_769618:
    // 0x769618: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x769618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76961c:
    // 0x76961c: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x76961cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_769620:
    // 0x769620: 0xe7a20048  swc1        $f2, 0x48($sp)
    ctx->pc = 0x769620u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_769624:
    // 0x769624: 0xe7a30054  swc1        $f3, 0x54($sp)
    ctx->pc = 0x769624u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_769628:
    // 0x769628: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x769628u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_76962c:
    // 0x76962c: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x76962cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_769630:
    // 0x769630: 0x10000030  b           . + 4 + (0x30 << 2)
label_769634:
    if (ctx->pc == 0x769634u) {
        ctx->pc = 0x769634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769630u;
        // 0x769634: 0xe7a20068  swc1        $f2, 0x68($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x769638u;
        goto label_769638;
    }
    ctx->pc = 0x769630u;
    {
        const bool branch_taken_0x769630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x769634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769630u;
        // 0x769634: 0xe7a20068  swc1        $f2, 0x68($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x769630) {
            ctx->pc = 0x7696F4u;
            goto label_7696f4;
        }
    }
    ctx->pc = 0x769638u;
label_769638:
    // 0x769638: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x769638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_76963c:
    // 0x76963c: 0x2786d240  addiu       $a2, $gp, -0x2DC0
    ctx->pc = 0x76963cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955584));
label_769640:
    // 0x769640: 0xc1fcf96  jal         func_7F3E58
label_769644:
    if (ctx->pc == 0x769644u) {
        ctx->pc = 0x769644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769640u;
        // 0x769644: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769648u;
        goto label_769648;
    }
    ctx->pc = 0x769640u;
    SET_GPR_U32(ctx, 31, 0x769648u);
    ctx->pc = 0x769644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769640u;
    // 0x769644: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E58u, 0x769640u, 0x769648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769648u;
label_769648:
    // 0x769648: 0x4619bd42  mul.s       $f21, $f23, $f25
    ctx->pc = 0x769648u;
    ctx->f[21] = FPU_MUL_S(ctx->f[23], ctx->f[25]);
label_76964c:
    // 0x76964c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x76964cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_769650:
    // 0x769650: 0x4618ad40  add.s       $f21, $f21, $f24
    ctx->pc = 0x769650u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[24]);
label_769654:
    // 0x769654: 0xc1ebd0a  jal         func_7AF428
label_769658:
    if (ctx->pc == 0x769658u) {
        ctx->pc = 0x769658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769654u;
        // 0x769658: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x76965Cu;
        goto label_76965c;
    }
    ctx->pc = 0x769654u;
    SET_GPR_U32(ctx, 31, 0x76965Cu);
    ctx->pc = 0x769658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769654u;
    // 0x769658: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF428u, 0x769654u, 0x76965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76965Cu;
label_76965c:
    // 0x76965c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x76965cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_769660:
    // 0x769660: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x769660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_769664:
    // 0x769664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x769664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_769668:
    // 0x769668: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x769668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_76966c:
    // 0x76966c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76966cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_769670:
    // 0x769670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x769670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_769674:
    // 0x769674: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x769674u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_769678:
    // 0x769678: 0x3c013b4c  lui         $at, 0x3B4C
    ctx->pc = 0x769678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15180 << 16));
label_76967c:
    // 0x76967c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x76967cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_769680:
    // 0x769680: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x769680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_769684:
    // 0x769684: 0x3c013b92  lui         $at, 0x3B92
    ctx->pc = 0x769684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15250 << 16));
label_769688:
    // 0x769688: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x769688u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
label_76968c:
    // 0x76968c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76968cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_769690:
    // 0x769690: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x769690u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_769694:
    // 0x769694: 0x0  nop
    ctx->pc = 0x769694u;
    // NOP
label_769698:
    // 0x769698: 0x0  nop
    ctx->pc = 0x769698u;
    // NOP
label_76969c:
    // 0x76969c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x76969cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_7696a0:
    // 0x7696a0: 0x4602ad42  mul.s       $f21, $f21, $f2
    ctx->pc = 0x7696a0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
label_7696a4:
    // 0x7696a4: 0xc1f0636  jal         func_7C18D8
label_7696a8:
    if (ctx->pc == 0x7696A8u) {
        ctx->pc = 0x7696A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7696A4u;
        // 0x7696a8: 0x4601a502  mul.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7696ACu;
        goto label_7696ac;
    }
    ctx->pc = 0x7696A4u;
    SET_GPR_U32(ctx, 31, 0x7696ACu);
    ctx->pc = 0x7696A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7696A4u;
    // 0x7696a8: 0x4601a502  mul.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7696A4u, 0x7696ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7696ACu;
label_7696ac:
    // 0x7696ac: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x7696acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7696b0:
    // 0x7696b0: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x7696b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7696b4:
    // 0x7696b4: 0x461400c0  add.s       $f3, $f0, $f20
    ctx->pc = 0x7696b4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_7696b8:
    // 0x7696b8: 0xe7b60048  swc1        $f22, 0x48($sp)
    ctx->pc = 0x7696b8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_7696bc:
    // 0x7696bc: 0x46150880  add.s       $f2, $f1, $f21
    ctx->pc = 0x7696bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
label_7696c0:
    // 0x7696c0: 0xe7b60058  swc1        $f22, 0x58($sp)
    ctx->pc = 0x7696c0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_7696c4:
    // 0x7696c4: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x7696c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_7696c8:
    // 0x7696c8: 0xe7b60068  swc1        $f22, 0x68($sp)
    ctx->pc = 0x7696c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_7696cc:
    // 0x7696cc: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x7696ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
label_7696d0:
    // 0x7696d0: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x7696d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_7696d4:
    // 0x7696d4: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x7696d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_7696d8:
    // 0x7696d8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x7696d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_7696dc:
    // 0x7696dc: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x7696dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_7696e0:
    // 0x7696e0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x7696e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_7696e4:
    // 0x7696e4: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x7696e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_7696e8:
    // 0x7696e8: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x7696e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_7696ec:
    // 0x7696ec: 0xe7a30060  swc1        $f3, 0x60($sp)
    ctx->pc = 0x7696ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_7696f0:
    // 0x7696f0: 0xe7b60078  swc1        $f22, 0x78($sp)
    ctx->pc = 0x7696f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_7696f4:
    // 0x7696f4: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x7696f4u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_7696f8:
    // 0x7696f8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7696f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7696fc:
    // 0x7696fc: 0x3402c000  ori         $v0, $zero, 0xC000
    ctx->pc = 0x7696fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
label_769700:
    // 0x769700: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x769700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_769704:
    // 0x769704: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x769704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_769708:
    // 0x769708: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x769708u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_76970c:
    // 0x76970c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x76970cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_769710:
    // 0x769710: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x769710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_769714:
    // 0x769714: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x769714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_769718:
    // 0x769718: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x769718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_76971c:
    // 0x76971c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x76971cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_769720:
    // 0x769720: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x769720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_769724:
    // 0x769724: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x769724u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_769728:
    // 0x769728: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x769728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_76972c:
    // 0x76972c: 0xe7ba008c  swc1        $f26, 0x8C($sp)
    ctx->pc = 0x76972cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
label_769730:
    // 0x769730: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x769730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
label_769734:
    // 0x769734: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x769734u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_769738:
    // 0x769738: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x769738u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_76973c:
    // 0x76973c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x76973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_769740:
    // 0x769740: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x769740u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_769744:
    // 0x769744: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x769744u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_769748:
    // 0x769748: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x769748u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76974c:
    // 0x76974c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76974cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_769750:
    // 0x769750: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x769750u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_769754:
    // 0x769754: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x769754u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_769758:
    // 0x769758: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x769758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_76975c:
    // 0x76975c: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x76975cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_769760:
    // 0x769760: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x769760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_769764:
    // 0x769764: 0xd87e0000  lqc2        $vf30, 0x0($v1)
    ctx->pc = 0x769764u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_769768:
    // 0x769768: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x769768u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76976c:
    // 0x76976c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76976cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_769770:
    // 0x769770: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x769770u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_769774:
    // 0x769774: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x769774u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_769778:
    // 0x769778: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x769778u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76977c:
    // 0x76977c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x76977cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_769780:
    // 0x769780: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x769780u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_769784:
    // 0x769784: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x769784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_769788:
    // 0x769788: 0xd87e0000  lqc2        $vf30, 0x0($v1)
    ctx->pc = 0x769788u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_76978c:
    // 0x76978c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76978cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_769790:
    // 0x769790: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x769790u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_769794:
    // 0x769794: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x769794u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_769798:
    // 0x769798: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x769798u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76979c:
    // 0x76979c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76979cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7697a0:
    // 0x7697a0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x7697a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7697a4:
    // 0x7697a4: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x7697a4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7697a8:
    // 0x7697a8: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x7697a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_7697ac:
    // 0x7697ac: 0xd87e0000  lqc2        $vf30, 0x0($v1)
    ctx->pc = 0x7697acu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_7697b0:
    // 0x7697b0: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7697b0u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7697b4:
    // 0x7697b4: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7697b4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7697b8:
    // 0x7697b8: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7697b8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7697bc:
    // 0x7697bc: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7697bcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7697c0:
    // 0x7697c0: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7697c0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7697c4:
    // 0x7697c4: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7697c4u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7697c8:
    // 0x7697c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7697c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7697cc:
    // 0x7697cc: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x7697ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_7697d0:
    // 0x7697d0: 0x40f809  jalr        $v0
label_7697d4:
    if (ctx->pc == 0x7697D4u) {
        ctx->pc = 0x7697D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7697D0u;
        // 0x7697d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7697D8u;
        goto label_7697d8;
    }
    ctx->pc = 0x7697D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7697D8u);
        ctx->pc = 0x7697D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7697D0u;
        // 0x7697d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7697D0u, 0x7697D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7697D8u;
label_7697d8:
    // 0x7697d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7697d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7697dc:
    // 0x7697dc: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x7697dcu;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_7697e0:
    // 0x7697e0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7697e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7697e4:
    // 0x7697e4: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x7697e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7697e8:
    // 0x7697e8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7697e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_7697ec:
    // 0x7697ec: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x7697ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_7697f0:
    // 0x7697f0: 0x9262000b  lbu         $v0, 0xB($s3)
    ctx->pc = 0x7697f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
label_7697f4:
    // 0x7697f4: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7697f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7697f8:
    // 0x7697f8: 0x5440ff3f  bnel        $v0, $zero, . + 4 + (-0xC1 << 2)
label_7697fc:
    if (ctx->pc == 0x7697FCu) {
        ctx->pc = 0x7697FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7697F8u;
        // 0x7697fc: 0x8e63000c  lw          $v1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x769800u;
        goto label_769800;
    }
    ctx->pc = 0x7697F8u;
    {
        const bool branch_taken_0x7697f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7697f8) {
            ctx->pc = 0x7697FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7697F8u;
            // 0x7697fc: 0x8e63000c  lw          $v1, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7694F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7694f8;
        }
    }
    ctx->pc = 0x769800u;
label_769800:
    // 0x769800: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x769800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_769804:
    // 0x769804: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x769804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_769808:
    // 0x769808: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x769808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_76980c:
    // 0x76980c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x76980cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_769810:
    // 0x769810: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x769810u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_769814:
    // 0x769814: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x769814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_769818:
    // 0x769818: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x769818u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_76981c:
    // 0x76981c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x76981cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_769820:
    // 0x769820: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x769820u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_769824:
    // 0x769824: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x769824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_769828:
    // 0x769828: 0xc7ba0160  lwc1        $f26, 0x160($sp)
    ctx->pc = 0x769828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_76982c:
    // 0x76982c: 0xc7b90158  lwc1        $f25, 0x158($sp)
    ctx->pc = 0x76982cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_769830:
    // 0x769830: 0xc7b80150  lwc1        $f24, 0x150($sp)
    ctx->pc = 0x769830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_769834:
    // 0x769834: 0xc7b70148  lwc1        $f23, 0x148($sp)
    ctx->pc = 0x769834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_769838:
    // 0x769838: 0xc7b60140  lwc1        $f22, 0x140($sp)
    ctx->pc = 0x769838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_76983c:
    // 0x76983c: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x76983cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_769840:
    // 0x769840: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x769840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_769844:
    // 0x769844: 0x3e00008  jr          $ra
label_769848:
    if (ctx->pc == 0x769848u) {
        ctx->pc = 0x769848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769844u;
        // 0x769848: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76984Cu;
        goto label_76984c;
    }
    ctx->pc = 0x769844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769844u;
        // 0x769848: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x769844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76984Cu;
label_76984c:
    // 0x76984c: 0x0  nop
    ctx->pc = 0x76984cu;
    // NOP
}
