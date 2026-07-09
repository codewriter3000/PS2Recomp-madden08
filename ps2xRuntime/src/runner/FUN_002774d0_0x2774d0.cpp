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

// Function: FUN_002774d0
// Address: 0x2774d0 - 0x277ad8
void FUN_002774d0_0x2774d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002774d0_0x2774d0");
#endif

    switch (ctx->pc) {
        case 0x2774d0u: goto label_2774d0;
        case 0x2774d4u: goto label_2774d4;
        case 0x2774d8u: goto label_2774d8;
        case 0x2774dcu: goto label_2774dc;
        case 0x2774e0u: goto label_2774e0;
        case 0x2774e4u: goto label_2774e4;
        case 0x2774e8u: goto label_2774e8;
        case 0x2774ecu: goto label_2774ec;
        case 0x2774f0u: goto label_2774f0;
        case 0x2774f4u: goto label_2774f4;
        case 0x2774f8u: goto label_2774f8;
        case 0x2774fcu: goto label_2774fc;
        case 0x277500u: goto label_277500;
        case 0x277504u: goto label_277504;
        case 0x277508u: goto label_277508;
        case 0x27750cu: goto label_27750c;
        case 0x277510u: goto label_277510;
        case 0x277514u: goto label_277514;
        case 0x277518u: goto label_277518;
        case 0x27751cu: goto label_27751c;
        case 0x277520u: goto label_277520;
        case 0x277524u: goto label_277524;
        case 0x277528u: goto label_277528;
        case 0x27752cu: goto label_27752c;
        case 0x277530u: goto label_277530;
        case 0x277534u: goto label_277534;
        case 0x277538u: goto label_277538;
        case 0x27753cu: goto label_27753c;
        case 0x277540u: goto label_277540;
        case 0x277544u: goto label_277544;
        case 0x277548u: goto label_277548;
        case 0x27754cu: goto label_27754c;
        case 0x277550u: goto label_277550;
        case 0x277554u: goto label_277554;
        case 0x277558u: goto label_277558;
        case 0x27755cu: goto label_27755c;
        case 0x277560u: goto label_277560;
        case 0x277564u: goto label_277564;
        case 0x277568u: goto label_277568;
        case 0x27756cu: goto label_27756c;
        case 0x277570u: goto label_277570;
        case 0x277574u: goto label_277574;
        case 0x277578u: goto label_277578;
        case 0x27757cu: goto label_27757c;
        case 0x277580u: goto label_277580;
        case 0x277584u: goto label_277584;
        case 0x277588u: goto label_277588;
        case 0x27758cu: goto label_27758c;
        case 0x277590u: goto label_277590;
        case 0x277594u: goto label_277594;
        case 0x277598u: goto label_277598;
        case 0x27759cu: goto label_27759c;
        case 0x2775a0u: goto label_2775a0;
        case 0x2775a4u: goto label_2775a4;
        case 0x2775a8u: goto label_2775a8;
        case 0x2775acu: goto label_2775ac;
        case 0x2775b0u: goto label_2775b0;
        case 0x2775b4u: goto label_2775b4;
        case 0x2775b8u: goto label_2775b8;
        case 0x2775bcu: goto label_2775bc;
        case 0x2775c0u: goto label_2775c0;
        case 0x2775c4u: goto label_2775c4;
        case 0x2775c8u: goto label_2775c8;
        case 0x2775ccu: goto label_2775cc;
        case 0x2775d0u: goto label_2775d0;
        case 0x2775d4u: goto label_2775d4;
        case 0x2775d8u: goto label_2775d8;
        case 0x2775dcu: goto label_2775dc;
        case 0x2775e0u: goto label_2775e0;
        case 0x2775e4u: goto label_2775e4;
        case 0x2775e8u: goto label_2775e8;
        case 0x2775ecu: goto label_2775ec;
        case 0x2775f0u: goto label_2775f0;
        case 0x2775f4u: goto label_2775f4;
        case 0x2775f8u: goto label_2775f8;
        case 0x2775fcu: goto label_2775fc;
        case 0x277600u: goto label_277600;
        case 0x277604u: goto label_277604;
        case 0x277608u: goto label_277608;
        case 0x27760cu: goto label_27760c;
        case 0x277610u: goto label_277610;
        case 0x277614u: goto label_277614;
        case 0x277618u: goto label_277618;
        case 0x27761cu: goto label_27761c;
        case 0x277620u: goto label_277620;
        case 0x277624u: goto label_277624;
        case 0x277628u: goto label_277628;
        case 0x27762cu: goto label_27762c;
        case 0x277630u: goto label_277630;
        case 0x277634u: goto label_277634;
        case 0x277638u: goto label_277638;
        case 0x27763cu: goto label_27763c;
        case 0x277640u: goto label_277640;
        case 0x277644u: goto label_277644;
        case 0x277648u: goto label_277648;
        case 0x27764cu: goto label_27764c;
        case 0x277650u: goto label_277650;
        case 0x277654u: goto label_277654;
        case 0x277658u: goto label_277658;
        case 0x27765cu: goto label_27765c;
        case 0x277660u: goto label_277660;
        case 0x277664u: goto label_277664;
        case 0x277668u: goto label_277668;
        case 0x27766cu: goto label_27766c;
        case 0x277670u: goto label_277670;
        case 0x277674u: goto label_277674;
        case 0x277678u: goto label_277678;
        case 0x27767cu: goto label_27767c;
        case 0x277680u: goto label_277680;
        case 0x277684u: goto label_277684;
        case 0x277688u: goto label_277688;
        case 0x27768cu: goto label_27768c;
        case 0x277690u: goto label_277690;
        case 0x277694u: goto label_277694;
        case 0x277698u: goto label_277698;
        case 0x27769cu: goto label_27769c;
        case 0x2776a0u: goto label_2776a0;
        case 0x2776a4u: goto label_2776a4;
        case 0x2776a8u: goto label_2776a8;
        case 0x2776acu: goto label_2776ac;
        case 0x2776b0u: goto label_2776b0;
        case 0x2776b4u: goto label_2776b4;
        case 0x2776b8u: goto label_2776b8;
        case 0x2776bcu: goto label_2776bc;
        case 0x2776c0u: goto label_2776c0;
        case 0x2776c4u: goto label_2776c4;
        case 0x2776c8u: goto label_2776c8;
        case 0x2776ccu: goto label_2776cc;
        case 0x2776d0u: goto label_2776d0;
        case 0x2776d4u: goto label_2776d4;
        case 0x2776d8u: goto label_2776d8;
        case 0x2776dcu: goto label_2776dc;
        case 0x2776e0u: goto label_2776e0;
        case 0x2776e4u: goto label_2776e4;
        case 0x2776e8u: goto label_2776e8;
        case 0x2776ecu: goto label_2776ec;
        case 0x2776f0u: goto label_2776f0;
        case 0x2776f4u: goto label_2776f4;
        case 0x2776f8u: goto label_2776f8;
        case 0x2776fcu: goto label_2776fc;
        case 0x277700u: goto label_277700;
        case 0x277704u: goto label_277704;
        case 0x277708u: goto label_277708;
        case 0x27770cu: goto label_27770c;
        case 0x277710u: goto label_277710;
        case 0x277714u: goto label_277714;
        case 0x277718u: goto label_277718;
        case 0x27771cu: goto label_27771c;
        case 0x277720u: goto label_277720;
        case 0x277724u: goto label_277724;
        case 0x277728u: goto label_277728;
        case 0x27772cu: goto label_27772c;
        case 0x277730u: goto label_277730;
        case 0x277734u: goto label_277734;
        case 0x277738u: goto label_277738;
        case 0x27773cu: goto label_27773c;
        case 0x277740u: goto label_277740;
        case 0x277744u: goto label_277744;
        case 0x277748u: goto label_277748;
        case 0x27774cu: goto label_27774c;
        case 0x277750u: goto label_277750;
        case 0x277754u: goto label_277754;
        case 0x277758u: goto label_277758;
        case 0x27775cu: goto label_27775c;
        case 0x277760u: goto label_277760;
        case 0x277764u: goto label_277764;
        case 0x277768u: goto label_277768;
        case 0x27776cu: goto label_27776c;
        case 0x277770u: goto label_277770;
        case 0x277774u: goto label_277774;
        case 0x277778u: goto label_277778;
        case 0x27777cu: goto label_27777c;
        case 0x277780u: goto label_277780;
        case 0x277784u: goto label_277784;
        case 0x277788u: goto label_277788;
        case 0x27778cu: goto label_27778c;
        case 0x277790u: goto label_277790;
        case 0x277794u: goto label_277794;
        case 0x277798u: goto label_277798;
        case 0x27779cu: goto label_27779c;
        case 0x2777a0u: goto label_2777a0;
        case 0x2777a4u: goto label_2777a4;
        case 0x2777a8u: goto label_2777a8;
        case 0x2777acu: goto label_2777ac;
        case 0x2777b0u: goto label_2777b0;
        case 0x2777b4u: goto label_2777b4;
        case 0x2777b8u: goto label_2777b8;
        case 0x2777bcu: goto label_2777bc;
        case 0x2777c0u: goto label_2777c0;
        case 0x2777c4u: goto label_2777c4;
        case 0x2777c8u: goto label_2777c8;
        case 0x2777ccu: goto label_2777cc;
        case 0x2777d0u: goto label_2777d0;
        case 0x2777d4u: goto label_2777d4;
        case 0x2777d8u: goto label_2777d8;
        case 0x2777dcu: goto label_2777dc;
        case 0x2777e0u: goto label_2777e0;
        case 0x2777e4u: goto label_2777e4;
        case 0x2777e8u: goto label_2777e8;
        case 0x2777ecu: goto label_2777ec;
        case 0x2777f0u: goto label_2777f0;
        case 0x2777f4u: goto label_2777f4;
        case 0x2777f8u: goto label_2777f8;
        case 0x2777fcu: goto label_2777fc;
        case 0x277800u: goto label_277800;
        case 0x277804u: goto label_277804;
        case 0x277808u: goto label_277808;
        case 0x27780cu: goto label_27780c;
        case 0x277810u: goto label_277810;
        case 0x277814u: goto label_277814;
        case 0x277818u: goto label_277818;
        case 0x27781cu: goto label_27781c;
        case 0x277820u: goto label_277820;
        case 0x277824u: goto label_277824;
        case 0x277828u: goto label_277828;
        case 0x27782cu: goto label_27782c;
        case 0x277830u: goto label_277830;
        case 0x277834u: goto label_277834;
        case 0x277838u: goto label_277838;
        case 0x27783cu: goto label_27783c;
        case 0x277840u: goto label_277840;
        case 0x277844u: goto label_277844;
        case 0x277848u: goto label_277848;
        case 0x27784cu: goto label_27784c;
        case 0x277850u: goto label_277850;
        case 0x277854u: goto label_277854;
        case 0x277858u: goto label_277858;
        case 0x27785cu: goto label_27785c;
        case 0x277860u: goto label_277860;
        case 0x277864u: goto label_277864;
        case 0x277868u: goto label_277868;
        case 0x27786cu: goto label_27786c;
        case 0x277870u: goto label_277870;
        case 0x277874u: goto label_277874;
        case 0x277878u: goto label_277878;
        case 0x27787cu: goto label_27787c;
        case 0x277880u: goto label_277880;
        case 0x277884u: goto label_277884;
        case 0x277888u: goto label_277888;
        case 0x27788cu: goto label_27788c;
        case 0x277890u: goto label_277890;
        case 0x277894u: goto label_277894;
        case 0x277898u: goto label_277898;
        case 0x27789cu: goto label_27789c;
        case 0x2778a0u: goto label_2778a0;
        case 0x2778a4u: goto label_2778a4;
        case 0x2778a8u: goto label_2778a8;
        case 0x2778acu: goto label_2778ac;
        case 0x2778b0u: goto label_2778b0;
        case 0x2778b4u: goto label_2778b4;
        case 0x2778b8u: goto label_2778b8;
        case 0x2778bcu: goto label_2778bc;
        case 0x2778c0u: goto label_2778c0;
        case 0x2778c4u: goto label_2778c4;
        case 0x2778c8u: goto label_2778c8;
        case 0x2778ccu: goto label_2778cc;
        case 0x2778d0u: goto label_2778d0;
        case 0x2778d4u: goto label_2778d4;
        case 0x2778d8u: goto label_2778d8;
        case 0x2778dcu: goto label_2778dc;
        case 0x2778e0u: goto label_2778e0;
        case 0x2778e4u: goto label_2778e4;
        case 0x2778e8u: goto label_2778e8;
        case 0x2778ecu: goto label_2778ec;
        case 0x2778f0u: goto label_2778f0;
        case 0x2778f4u: goto label_2778f4;
        case 0x2778f8u: goto label_2778f8;
        case 0x2778fcu: goto label_2778fc;
        case 0x277900u: goto label_277900;
        case 0x277904u: goto label_277904;
        case 0x277908u: goto label_277908;
        case 0x27790cu: goto label_27790c;
        case 0x277910u: goto label_277910;
        case 0x277914u: goto label_277914;
        case 0x277918u: goto label_277918;
        case 0x27791cu: goto label_27791c;
        case 0x277920u: goto label_277920;
        case 0x277924u: goto label_277924;
        case 0x277928u: goto label_277928;
        case 0x27792cu: goto label_27792c;
        case 0x277930u: goto label_277930;
        case 0x277934u: goto label_277934;
        case 0x277938u: goto label_277938;
        case 0x27793cu: goto label_27793c;
        case 0x277940u: goto label_277940;
        case 0x277944u: goto label_277944;
        case 0x277948u: goto label_277948;
        case 0x27794cu: goto label_27794c;
        case 0x277950u: goto label_277950;
        case 0x277954u: goto label_277954;
        case 0x277958u: goto label_277958;
        case 0x27795cu: goto label_27795c;
        case 0x277960u: goto label_277960;
        case 0x277964u: goto label_277964;
        case 0x277968u: goto label_277968;
        case 0x27796cu: goto label_27796c;
        case 0x277970u: goto label_277970;
        case 0x277974u: goto label_277974;
        case 0x277978u: goto label_277978;
        case 0x27797cu: goto label_27797c;
        case 0x277980u: goto label_277980;
        case 0x277984u: goto label_277984;
        case 0x277988u: goto label_277988;
        case 0x27798cu: goto label_27798c;
        case 0x277990u: goto label_277990;
        case 0x277994u: goto label_277994;
        case 0x277998u: goto label_277998;
        case 0x27799cu: goto label_27799c;
        case 0x2779a0u: goto label_2779a0;
        case 0x2779a4u: goto label_2779a4;
        case 0x2779a8u: goto label_2779a8;
        case 0x2779acu: goto label_2779ac;
        case 0x2779b0u: goto label_2779b0;
        case 0x2779b4u: goto label_2779b4;
        case 0x2779b8u: goto label_2779b8;
        case 0x2779bcu: goto label_2779bc;
        case 0x2779c0u: goto label_2779c0;
        case 0x2779c4u: goto label_2779c4;
        case 0x2779c8u: goto label_2779c8;
        case 0x2779ccu: goto label_2779cc;
        case 0x2779d0u: goto label_2779d0;
        case 0x2779d4u: goto label_2779d4;
        case 0x2779d8u: goto label_2779d8;
        case 0x2779dcu: goto label_2779dc;
        case 0x2779e0u: goto label_2779e0;
        case 0x2779e4u: goto label_2779e4;
        case 0x2779e8u: goto label_2779e8;
        case 0x2779ecu: goto label_2779ec;
        case 0x2779f0u: goto label_2779f0;
        case 0x2779f4u: goto label_2779f4;
        case 0x2779f8u: goto label_2779f8;
        case 0x2779fcu: goto label_2779fc;
        case 0x277a00u: goto label_277a00;
        case 0x277a04u: goto label_277a04;
        case 0x277a08u: goto label_277a08;
        case 0x277a0cu: goto label_277a0c;
        case 0x277a10u: goto label_277a10;
        case 0x277a14u: goto label_277a14;
        case 0x277a18u: goto label_277a18;
        case 0x277a1cu: goto label_277a1c;
        case 0x277a20u: goto label_277a20;
        case 0x277a24u: goto label_277a24;
        case 0x277a28u: goto label_277a28;
        case 0x277a2cu: goto label_277a2c;
        case 0x277a30u: goto label_277a30;
        case 0x277a34u: goto label_277a34;
        case 0x277a38u: goto label_277a38;
        case 0x277a3cu: goto label_277a3c;
        case 0x277a40u: goto label_277a40;
        case 0x277a44u: goto label_277a44;
        case 0x277a48u: goto label_277a48;
        case 0x277a4cu: goto label_277a4c;
        case 0x277a50u: goto label_277a50;
        case 0x277a54u: goto label_277a54;
        case 0x277a58u: goto label_277a58;
        case 0x277a5cu: goto label_277a5c;
        case 0x277a60u: goto label_277a60;
        case 0x277a64u: goto label_277a64;
        case 0x277a68u: goto label_277a68;
        case 0x277a6cu: goto label_277a6c;
        case 0x277a70u: goto label_277a70;
        case 0x277a74u: goto label_277a74;
        case 0x277a78u: goto label_277a78;
        case 0x277a7cu: goto label_277a7c;
        case 0x277a80u: goto label_277a80;
        case 0x277a84u: goto label_277a84;
        case 0x277a88u: goto label_277a88;
        case 0x277a8cu: goto label_277a8c;
        case 0x277a90u: goto label_277a90;
        case 0x277a94u: goto label_277a94;
        case 0x277a98u: goto label_277a98;
        case 0x277a9cu: goto label_277a9c;
        case 0x277aa0u: goto label_277aa0;
        case 0x277aa4u: goto label_277aa4;
        case 0x277aa8u: goto label_277aa8;
        case 0x277aacu: goto label_277aac;
        case 0x277ab0u: goto label_277ab0;
        case 0x277ab4u: goto label_277ab4;
        case 0x277ab8u: goto label_277ab8;
        case 0x277abcu: goto label_277abc;
        case 0x277ac0u: goto label_277ac0;
        case 0x277ac4u: goto label_277ac4;
        case 0x277ac8u: goto label_277ac8;
        case 0x277accu: goto label_277acc;
        case 0x277ad0u: goto label_277ad0;
        case 0x277ad4u: goto label_277ad4;
        default: break;
    }

    ctx->pc = 0x2774d0u;

label_2774d0:
    // 0x2774d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2774d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_2774d4:
    // 0x2774d4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2774d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_2774d8:
    // 0x2774d8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2774d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_2774dc:
    // 0x2774dc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2774dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_2774e0:
    // 0x2774e0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2774e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_2774e4:
    // 0x2774e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2774e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2774e8:
    // 0x2774e8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2774e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_2774ec:
    // 0x2774ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2774ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2774f0:
    // 0x2774f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2774f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2774f4:
    // 0x2774f4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2774f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2774f8:
    // 0x2774f8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2774f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_2774fc:
    // 0x2774fc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2774fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_277500:
    // 0x277500: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x277500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_277504:
    // 0x277504: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x277504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_277508:
    // 0x277508: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x277508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_27750c:
    // 0x27750c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x27750cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_277510:
    // 0x277510: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x277510u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_277514:
    // 0x277514: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x277514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_277518:
    // 0x277518: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x277518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_27751c:
    // 0x27751c: 0x15020022  bne         $t0, $v0, . + 4 + (0x22 << 2)
label_277520:
    if (ctx->pc == 0x277520u) {
        ctx->pc = 0x277520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27751Cu;
        // 0x277520: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277524u;
        goto label_277524;
    }
    ctx->pc = 0x27751Cu;
    {
        const bool branch_taken_0x27751c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x277520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27751Cu;
        // 0x277520: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27751c) {
            ctx->pc = 0x2775A8u;
            goto label_2775a8;
        }
    }
    ctx->pc = 0x277524u;
label_277524:
    // 0x277524: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x277524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_277528:
    // 0x277528: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27752c:
    // 0x27752c: 0x2448fd68  addiu       $t0, $v0, -0x298
    ctx->pc = 0x27752cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966632));
label_277530:
    // 0x277530: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x277530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_277534:
    // 0x277534: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x277534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_277538:
    // 0x277538: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x277538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_27753c:
    // 0x27753c: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x27753cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_277540:
    // 0x277540: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x277540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_277544:
    // 0x277544: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x277544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_277548:
    // 0x277548: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x277548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_27754c:
    // 0x27754c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x27754cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_277550:
    // 0x277550: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x277550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_277554:
    // 0x277554: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x277554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_277558:
    // 0x277558: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x277558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_27755c:
    // 0x27755c: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x27755cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_277560:
    // 0x277560: 0x6903001f  ldl         $v1, 0x1F($t0)
    ctx->pc = 0x277560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_277564:
    // 0x277564: 0x6d030018  ldr         $v1, 0x18($t0)
    ctx->pc = 0x277564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_277568:
    // 0x277568: 0x69060027  ldl         $a2, 0x27($t0)
    ctx->pc = 0x277568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_27756c:
    // 0x27756c: 0x6d060020  ldr         $a2, 0x20($t0)
    ctx->pc = 0x27756cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_277570:
    // 0x277570: 0x6907002f  ldl         $a3, 0x2F($t0)
    ctx->pc = 0x277570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_277574:
    // 0x277574: 0x6d070028  ldr         $a3, 0x28($t0)
    ctx->pc = 0x277574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_277578:
    // 0x277578: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x277578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_27757c:
    // 0x27757c: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x27757cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_277580:
    // 0x277580: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x277580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_277584:
    // 0x277584: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x277584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_277588:
    // 0x277588: 0xb3a7002f  sdl         $a3, 0x2F($sp)
    ctx->pc = 0x277588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_27758c:
    // 0x27758c: 0xb7a70028  sdr         $a3, 0x28($sp)
    ctx->pc = 0x27758cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_277590:
    // 0x277590: 0xc1d07e8  jal         func_741FA0
label_277594:
    if (ctx->pc == 0x277594u) {
        ctx->pc = 0x277594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277590u;
        // 0x277594: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277598u;
        goto label_277598;
    }
    ctx->pc = 0x277590u;
    SET_GPR_U32(ctx, 31, 0x277598u);
    ctx->pc = 0x277594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277590u;
    // 0x277594: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277590u, 0x277598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277598u;
label_277598:
    // 0x277598: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x277598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_27759c:
    // 0x27759c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x27759cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_2775a0:
    // 0x2775a0: 0x10000024  b           . + 4 + (0x24 << 2)
label_2775a4:
    if (ctx->pc == 0x2775A4u) {
        ctx->pc = 0x2775A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775A0u;
        // 0x2775a4: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2775A8u;
        goto label_2775a8;
    }
    ctx->pc = 0x2775A0u;
    {
        const bool branch_taken_0x2775a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2775A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775A0u;
        // 0x2775a4: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2775a0) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x2775A8u;
label_2775a8:
    // 0x2775a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2775a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_2775ac:
    // 0x2775ac: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x2775acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2775b0:
    // 0x2775b0: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x2775b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
label_2775b4:
    // 0x2775b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2775b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2775b8:
    // 0x2775b8: 0xc1ff91c  jal         func_7FE470
label_2775bc:
    if (ctx->pc == 0x2775BCu) {
        ctx->pc = 0x2775BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775B8u;
        // 0x2775bc: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2775C0u;
        goto label_2775c0;
    }
    ctx->pc = 0x2775B8u;
    SET_GPR_U32(ctx, 31, 0x2775C0u);
    ctx->pc = 0x2775BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2775B8u;
    // 0x2775bc: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2775B8u, 0x2775C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2775C0u;
label_2775c0:
    // 0x2775c0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_2775c4:
    if (ctx->pc == 0x2775C4u) {
        ctx->pc = 0x2775C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775C0u;
        // 0x2775c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2775C8u;
        goto label_2775c8;
    }
    ctx->pc = 0x2775C0u;
    {
        const bool branch_taken_0x2775c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2775C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775C0u;
        // 0x2775c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2775c0) {
            ctx->pc = 0x277628u;
            goto label_277628;
        }
    }
    ctx->pc = 0x2775C8u;
label_2775c8:
    // 0x2775c8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2775c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2775cc:
    // 0x2775cc: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x2775ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_2775d0:
    // 0x2775d0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2775d4:
    if (ctx->pc == 0x2775D4u) {
        ctx->pc = 0x2775D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775D0u;
        // 0x2775d4: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2775D8u;
        goto label_2775d8;
    }
    ctx->pc = 0x2775D0u;
    {
        const bool branch_taken_0x2775d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2775D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775D0u;
        // 0x2775d4: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2775d0) {
            ctx->pc = 0x277620u;
            goto label_277620;
        }
    }
    ctx->pc = 0x2775D8u;
label_2775d8:
    // 0x2775d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2775d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2775dc:
    // 0x2775dc: 0x2442fda0  addiu       $v0, $v0, -0x260
    ctx->pc = 0x2775dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966688));
label_2775e0:
    // 0x2775e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2775e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2775e4:
    // 0x2775e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2775e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2775e8:
    // 0x2775e8: 0x800008  jr          $a0
label_2775ec:
    if (ctx->pc == 0x2775ECu) {
        ctx->pc = 0x2775F0u;
        goto label_2775f0;
    }
    ctx->pc = 0x2775E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2775F0u: goto label_2775f0;
            case 0x2775F8u: goto label_2775f8;
            case 0x277600u: goto label_277600;
            case 0x277608u: goto label_277608;
            case 0x277610u: goto label_277610;
            case 0x277618u: goto label_277618;
            case 0x277620u: goto label_277620;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2775E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2775F0u;
label_2775f0:
    // 0x2775f0: 0x10000010  b           . + 4 + (0x10 << 2)
label_2775f4:
    if (ctx->pc == 0x2775F4u) {
        ctx->pc = 0x2775F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775F0u;
        // 0x2775f4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2775F8u;
        goto label_2775f8;
    }
    ctx->pc = 0x2775F0u;
    {
        const bool branch_taken_0x2775f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2775F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775F0u;
        // 0x2775f4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2775f0) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x2775F8u;
label_2775f8:
    // 0x2775f8: 0x1000000e  b           . + 4 + (0xE << 2)
label_2775fc:
    if (ctx->pc == 0x2775FCu) {
        ctx->pc = 0x2775FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775F8u;
        // 0x2775fc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277600u;
        goto label_277600;
    }
    ctx->pc = 0x2775F8u;
    {
        const bool branch_taken_0x2775f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2775FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2775F8u;
        // 0x2775fc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2775f8) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x277600u;
label_277600:
    // 0x277600: 0x1000000c  b           . + 4 + (0xC << 2)
label_277604:
    if (ctx->pc == 0x277604u) {
        ctx->pc = 0x277604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277600u;
        // 0x277604: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277608u;
        goto label_277608;
    }
    ctx->pc = 0x277600u;
    {
        const bool branch_taken_0x277600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277600u;
        // 0x277604: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277600) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x277608u;
label_277608:
    // 0x277608: 0x1000000a  b           . + 4 + (0xA << 2)
label_27760c:
    if (ctx->pc == 0x27760Cu) {
        ctx->pc = 0x27760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277608u;
        // 0x27760c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277610u;
        goto label_277610;
    }
    ctx->pc = 0x277608u;
    {
        const bool branch_taken_0x277608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277608u;
        // 0x27760c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277608) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x277610u;
label_277610:
    // 0x277610: 0x10000008  b           . + 4 + (0x8 << 2)
label_277614:
    if (ctx->pc == 0x277614u) {
        ctx->pc = 0x277614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277610u;
        // 0x277614: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277618u;
        goto label_277618;
    }
    ctx->pc = 0x277610u;
    {
        const bool branch_taken_0x277610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277610u;
        // 0x277614: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277610) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x277618u;
label_277618:
    // 0x277618: 0x10000006  b           . + 4 + (0x6 << 2)
label_27761c:
    if (ctx->pc == 0x27761Cu) {
        ctx->pc = 0x27761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277618u;
        // 0x27761c: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277620u;
        goto label_277620;
    }
    ctx->pc = 0x277618u;
    {
        const bool branch_taken_0x277618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277618u;
        // 0x27761c: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277618) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x277620u;
label_277620:
    // 0x277620: 0x10000004  b           . + 4 + (0x4 << 2)
label_277624:
    if (ctx->pc == 0x277624u) {
        ctx->pc = 0x277624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277620u;
        // 0x277624: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277628u;
        goto label_277628;
    }
    ctx->pc = 0x277620u;
    {
        const bool branch_taken_0x277620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277620u;
        // 0x277624: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277620) {
            ctx->pc = 0x277634u;
            goto label_277634;
        }
    }
    ctx->pc = 0x277628u;
label_277628:
    // 0x277628: 0xc1d07e8  jal         func_741FA0
label_27762c:
    if (ctx->pc == 0x27762Cu) {
        ctx->pc = 0x27762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277628u;
        // 0x27762c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277630u;
        goto label_277630;
    }
    ctx->pc = 0x277628u;
    SET_GPR_U32(ctx, 31, 0x277630u);
    ctx->pc = 0x27762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277628u;
    // 0x27762c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277628u, 0x277630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277630u;
label_277630:
    // 0x277630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x277630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_277634:
    // 0x277634: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x277634u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_277638:
    // 0x277638: 0x2e330008  sltiu       $s3, $s1, 0x8
    ctx->pc = 0x277638u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_27763c:
    // 0x27763c: 0x1260009f  beqz        $s3, . + 4 + (0x9F << 2)
label_277640:
    if (ctx->pc == 0x277640u) {
        ctx->pc = 0x277640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27763Cu;
        // 0x277640: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277644u;
        goto label_277644;
    }
    ctx->pc = 0x27763Cu;
    {
        const bool branch_taken_0x27763c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x277640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27763Cu;
        // 0x277640: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27763c) {
            ctx->pc = 0x2778BCu;
            goto label_2778bc;
        }
    }
    ctx->pc = 0x277644u;
label_277644:
    // 0x277644: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x277644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_277648:
    // 0x277648: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x277648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_27764c:
    // 0x27764c: 0x2442fdf0  addiu       $v0, $v0, -0x210
    ctx->pc = 0x27764cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966768));
label_277650:
    // 0x277650: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_277654:
    // 0x277654: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_277658:
    // 0x277658: 0x800008  jr          $a0
label_27765c:
    if (ctx->pc == 0x27765Cu) {
        ctx->pc = 0x277660u;
        goto label_277660;
    }
    ctx->pc = 0x277658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x277660u: goto label_277660;
            case 0x277684u: goto label_277684;
            case 0x2776A8u: goto label_2776a8;
            case 0x2776CCu: goto label_2776cc;
            case 0x277760u: goto label_277760;
            case 0x2777F8u: goto label_2777f8;
            case 0x27780Cu: goto label_27780c;
            case 0x27789Cu: goto label_27789c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277658u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277660u;
label_277660:
    // 0x277660: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277664:
    // 0x277664: 0x2484ca10  addiu       $a0, $a0, -0x35F0
    ctx->pc = 0x277664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953488));
label_277668:
    // 0x277668: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x277668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27766c:
    // 0x27766c: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x27766cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_277670:
    // 0x277670: 0xc09e0d6  jal         func_278358
label_277674:
    if (ctx->pc == 0x277674u) {
        ctx->pc = 0x277674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277670u;
        // 0x277674: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277678u;
        goto label_277678;
    }
    ctx->pc = 0x277670u;
    SET_GPR_U32(ctx, 31, 0x277678u);
    ctx->pc = 0x277674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277670u;
    // 0x277674: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277670u, 0x277678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277678u;
label_277678:
    // 0x277678: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x277678u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27767c:
    // 0x27767c: 0x1000008f  b           . + 4 + (0x8F << 2)
label_277680:
    if (ctx->pc == 0x277680u) {
        ctx->pc = 0x277680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27767Cu;
        // 0x277680: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277684u;
        goto label_277684;
    }
    ctx->pc = 0x27767Cu;
    {
        const bool branch_taken_0x27767c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27767Cu;
        // 0x277680: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27767c) {
            ctx->pc = 0x2778BCu;
            goto label_2778bc;
        }
    }
    ctx->pc = 0x277684u;
label_277684:
    // 0x277684: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277688:
    // 0x277688: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x277688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_27768c:
    // 0x27768c: 0x24841800  addiu       $a0, $a0, 0x1800
    ctx->pc = 0x27768cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6144));
label_277690:
    // 0x277690: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x277690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_277694:
    // 0x277694: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x277694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_277698:
    // 0x277698: 0xc09e0d6  jal         func_278358
label_27769c:
    if (ctx->pc == 0x27769Cu) {
        ctx->pc = 0x27769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277698u;
        // 0x27769c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2776A0u;
        goto label_2776a0;
    }
    ctx->pc = 0x277698u;
    SET_GPR_U32(ctx, 31, 0x2776A0u);
    ctx->pc = 0x27769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277698u;
    // 0x27769c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277698u, 0x2776A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2776A0u;
label_2776a0:
    // 0x2776a0: 0x10000086  b           . + 4 + (0x86 << 2)
label_2776a4:
    if (ctx->pc == 0x2776A4u) {
        ctx->pc = 0x2776A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776A0u;
        // 0x2776a4: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2776A8u;
        goto label_2776a8;
    }
    ctx->pc = 0x2776A0u;
    {
        const bool branch_taken_0x2776a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2776A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776A0u;
        // 0x2776a4: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2776a0) {
            ctx->pc = 0x2778BCu;
            goto label_2778bc;
        }
    }
    ctx->pc = 0x2776A8u;
label_2776a8:
    // 0x2776a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2776a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_2776ac:
    // 0x2776ac: 0x2484ca18  addiu       $a0, $a0, -0x35E8
    ctx->pc = 0x2776acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953496));
label_2776b0:
    // 0x2776b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2776b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2776b4:
    // 0x2776b4: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x2776b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_2776b8:
    // 0x2776b8: 0xc09e0d6  jal         func_278358
label_2776bc:
    if (ctx->pc == 0x2776BCu) {
        ctx->pc = 0x2776BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776B8u;
        // 0x2776bc: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2776C0u;
        goto label_2776c0;
    }
    ctx->pc = 0x2776B8u;
    SET_GPR_U32(ctx, 31, 0x2776C0u);
    ctx->pc = 0x2776BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2776B8u;
    // 0x2776bc: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x2776B8u, 0x2776C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2776C0u;
label_2776c0:
    // 0x2776c0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2776c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2776c4:
    // 0x2776c4: 0x1000007d  b           . + 4 + (0x7D << 2)
label_2776c8:
    if (ctx->pc == 0x2776C8u) {
        ctx->pc = 0x2776C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776C4u;
        // 0x2776c8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2776CCu;
        goto label_2776cc;
    }
    ctx->pc = 0x2776C4u;
    {
        const bool branch_taken_0x2776c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2776C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776C4u;
        // 0x2776c8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2776c4) {
            ctx->pc = 0x2778BCu;
            goto label_2778bc;
        }
    }
    ctx->pc = 0x2776CCu;
label_2776cc:
    // 0x2776cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2776ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2776d0:
    // 0x2776d0: 0xc1d07e8  jal         func_741FA0
label_2776d4:
    if (ctx->pc == 0x2776D4u) {
        ctx->pc = 0x2776D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776D0u;
        // 0x2776d4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2776D8u;
        goto label_2776d8;
    }
    ctx->pc = 0x2776D0u;
    SET_GPR_U32(ctx, 31, 0x2776D8u);
    ctx->pc = 0x2776D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2776D0u;
    // 0x2776d4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2776D0u, 0x2776D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2776D8u;
label_2776d8:
    // 0x2776d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2776d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2776dc:
    // 0x2776dc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2776dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_2776e0:
    // 0x2776e0: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
label_2776e4:
    if (ctx->pc == 0x2776E4u) {
        ctx->pc = 0x2776E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776E0u;
        // 0x2776e4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2776E8u;
        goto label_2776e8;
    }
    ctx->pc = 0x2776E0u;
    {
        const bool branch_taken_0x2776e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2776E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2776E0u;
        // 0x2776e4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2776e0) {
            ctx->pc = 0x2778BCu;
            goto label_2778bc;
        }
    }
    ctx->pc = 0x2776E8u;
label_2776e8:
    // 0x2776e8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2776e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_2776ec:
    // 0x2776ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2776ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2776f0:
    // 0x2776f0: 0x2442fe10  addiu       $v0, $v0, -0x1F0
    ctx->pc = 0x2776f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966800));
label_2776f4:
    // 0x2776f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2776f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2776f8:
    // 0x2776f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2776f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2776fc:
    // 0x2776fc: 0x800008  jr          $a0
label_277700:
    if (ctx->pc == 0x277700u) {
        ctx->pc = 0x277704u;
        goto label_277704;
    }
    ctx->pc = 0x2776FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x277704u: goto label_277704;
            case 0x277718u: goto label_277718;
            case 0x277728u: goto label_277728;
            case 0x27773Cu: goto label_27773c;
            case 0x27774Cu: goto label_27774c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2776FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277704u;
label_277704:
    // 0x277704: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277708:
    // 0x277708: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x277708u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_27770c:
    // 0x27770c: 0x24841828  addiu       $a0, $a0, 0x1828
    ctx->pc = 0x27770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6184));
label_277710:
    // 0x277710: 0x1000005a  b           . + 4 + (0x5A << 2)
label_277714:
    if (ctx->pc == 0x277714u) {
        ctx->pc = 0x277714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277710u;
        // 0x277714: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277718u;
        goto label_277718;
    }
    ctx->pc = 0x277710u;
    {
        const bool branch_taken_0x277710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277710u;
        // 0x277714: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277710) {
            ctx->pc = 0x27787Cu;
            goto label_27787c;
        }
    }
    ctx->pc = 0x277718u;
label_277718:
    // 0x277718: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_27771c:
    // 0x27771c: 0x2484ca20  addiu       $a0, $a0, -0x35E0
    ctx->pc = 0x27771cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953504));
label_277720:
    // 0x277720: 0x10000055  b           . + 4 + (0x55 << 2)
label_277724:
    if (ctx->pc == 0x277724u) {
        ctx->pc = 0x277724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277720u;
        // 0x277724: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277728u;
        goto label_277728;
    }
    ctx->pc = 0x277720u;
    {
        const bool branch_taken_0x277720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277720u;
        // 0x277724: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277720) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x277728u;
label_277728:
    // 0x277728: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_27772c:
    // 0x27772c: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x27772cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_277730:
    // 0x277730: 0x24841838  addiu       $a0, $a0, 0x1838
    ctx->pc = 0x277730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6200));
label_277734:
    // 0x277734: 0x10000051  b           . + 4 + (0x51 << 2)
label_277738:
    if (ctx->pc == 0x277738u) {
        ctx->pc = 0x277738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277734u;
        // 0x277738: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27773Cu;
        goto label_27773c;
    }
    ctx->pc = 0x277734u;
    {
        const bool branch_taken_0x277734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277734u;
        // 0x277738: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277734) {
            ctx->pc = 0x27787Cu;
            goto label_27787c;
        }
    }
    ctx->pc = 0x27773Cu;
label_27773c:
    // 0x27773c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x27773cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277740:
    // 0x277740: 0x2484ca28  addiu       $a0, $a0, -0x35D8
    ctx->pc = 0x277740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953512));
label_277744:
    // 0x277744: 0x1000004c  b           . + 4 + (0x4C << 2)
label_277748:
    if (ctx->pc == 0x277748u) {
        ctx->pc = 0x277748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277744u;
        // 0x277748: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27774Cu;
        goto label_27774c;
    }
    ctx->pc = 0x277744u;
    {
        const bool branch_taken_0x277744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277744u;
        // 0x277748: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277744) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x27774Cu;
label_27774c:
    // 0x27774c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x27774cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277750:
    // 0x277750: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x277750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_277754:
    // 0x277754: 0x24841818  addiu       $a0, $a0, 0x1818
    ctx->pc = 0x277754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6168));
label_277758:
    // 0x277758: 0x10000048  b           . + 4 + (0x48 << 2)
label_27775c:
    if (ctx->pc == 0x27775Cu) {
        ctx->pc = 0x27775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277758u;
        // 0x27775c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277760u;
        goto label_277760;
    }
    ctx->pc = 0x277758u;
    {
        const bool branch_taken_0x277758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277758u;
        // 0x27775c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277758) {
            ctx->pc = 0x27787Cu;
            goto label_27787c;
        }
    }
    ctx->pc = 0x277760u;
label_277760:
    // 0x277760: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277764:
    // 0x277764: 0xc1d07e8  jal         func_741FA0
label_277768:
    if (ctx->pc == 0x277768u) {
        ctx->pc = 0x277768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277764u;
        // 0x277768: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27776Cu;
        goto label_27776c;
    }
    ctx->pc = 0x277764u;
    SET_GPR_U32(ctx, 31, 0x27776Cu);
    ctx->pc = 0x277768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277764u;
    // 0x277768: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277764u, 0x27776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27776Cu;
label_27776c:
    // 0x27776c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27776cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_277770:
    // 0x277770: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x277770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_277774:
    // 0x277774: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_277778:
    if (ctx->pc == 0x277778u) {
        ctx->pc = 0x277778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277774u;
        // 0x277778: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27777Cu;
        goto label_27777c;
    }
    ctx->pc = 0x277774u;
    {
        const bool branch_taken_0x277774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x277778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277774u;
        // 0x277778: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277774) {
            ctx->pc = 0x277890u;
            goto label_277890;
        }
    }
    ctx->pc = 0x27777Cu;
label_27777c:
    // 0x27777c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27777cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_277780:
    // 0x277780: 0x2442fe30  addiu       $v0, $v0, -0x1D0
    ctx->pc = 0x277780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966832));
label_277784:
    // 0x277784: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_277788:
    // 0x277788: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_27778c:
    // 0x27778c: 0x800008  jr          $a0
label_277790:
    if (ctx->pc == 0x277790u) {
        ctx->pc = 0x277794u;
        goto label_277794;
    }
    ctx->pc = 0x27778Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x277794u: goto label_277794;
            case 0x2777A8u: goto label_2777a8;
            case 0x2777BCu: goto label_2777bc;
            case 0x2777D0u: goto label_2777d0;
            case 0x2777E4u: goto label_2777e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27778Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277794u;
label_277794:
    // 0x277794: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x277794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_277798:
    // 0x277798: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_27779c:
    // 0x27779c: 0x2484ca30  addiu       $a0, $a0, -0x35D0
    ctx->pc = 0x27779cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953520));
label_2777a0:
    // 0x2777a0: 0x10000035  b           . + 4 + (0x35 << 2)
label_2777a4:
    if (ctx->pc == 0x2777A4u) {
        ctx->pc = 0x2777A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777A0u;
        // 0x2777a4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2777A8u;
        goto label_2777a8;
    }
    ctx->pc = 0x2777A0u;
    {
        const bool branch_taken_0x2777a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2777A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777A0u;
        // 0x2777a4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2777a0) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x2777A8u;
label_2777a8:
    // 0x2777a8: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x2777a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2777ac:
    // 0x2777ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2777acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_2777b0:
    // 0x2777b0: 0x2484ca38  addiu       $a0, $a0, -0x35C8
    ctx->pc = 0x2777b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953528));
label_2777b4:
    // 0x2777b4: 0x10000030  b           . + 4 + (0x30 << 2)
label_2777b8:
    if (ctx->pc == 0x2777B8u) {
        ctx->pc = 0x2777B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777B4u;
        // 0x2777b8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2777BCu;
        goto label_2777bc;
    }
    ctx->pc = 0x2777B4u;
    {
        const bool branch_taken_0x2777b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2777B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777B4u;
        // 0x2777b8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2777b4) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x2777BCu;
label_2777bc:
    // 0x2777bc: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x2777bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2777c0:
    // 0x2777c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2777c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_2777c4:
    // 0x2777c4: 0x2484ca40  addiu       $a0, $a0, -0x35C0
    ctx->pc = 0x2777c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953536));
label_2777c8:
    // 0x2777c8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_2777cc:
    if (ctx->pc == 0x2777CCu) {
        ctx->pc = 0x2777CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777C8u;
        // 0x2777cc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2777D0u;
        goto label_2777d0;
    }
    ctx->pc = 0x2777C8u;
    {
        const bool branch_taken_0x2777c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2777CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777C8u;
        // 0x2777cc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2777c8) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x2777D0u;
label_2777d0:
    // 0x2777d0: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x2777d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2777d4:
    // 0x2777d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2777d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_2777d8:
    // 0x2777d8: 0x2484ca48  addiu       $a0, $a0, -0x35B8
    ctx->pc = 0x2777d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953544));
label_2777dc:
    // 0x2777dc: 0x10000026  b           . + 4 + (0x26 << 2)
label_2777e0:
    if (ctx->pc == 0x2777E0u) {
        ctx->pc = 0x2777E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777DCu;
        // 0x2777e0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2777E4u;
        goto label_2777e4;
    }
    ctx->pc = 0x2777DCu;
    {
        const bool branch_taken_0x2777dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2777E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777DCu;
        // 0x2777e0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2777dc) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x2777E4u;
label_2777e4:
    // 0x2777e4: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x2777e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2777e8:
    // 0x2777e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2777e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_2777ec:
    // 0x2777ec: 0x2484ca50  addiu       $a0, $a0, -0x35B0
    ctx->pc = 0x2777ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953552));
label_2777f0:
    // 0x2777f0: 0x10000021  b           . + 4 + (0x21 << 2)
label_2777f4:
    if (ctx->pc == 0x2777F4u) {
        ctx->pc = 0x2777F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777F0u;
        // 0x2777f4: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2777F8u;
        goto label_2777f8;
    }
    ctx->pc = 0x2777F0u;
    {
        const bool branch_taken_0x2777f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2777F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2777F0u;
        // 0x2777f4: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2777f0) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x2777F8u;
label_2777f8:
    // 0x2777f8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x2777f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2777fc:
    // 0x2777fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2777fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277800:
    // 0x277800: 0x2484ca58  addiu       $a0, $a0, -0x35A8
    ctx->pc = 0x277800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953560));
label_277804:
    // 0x277804: 0x1000001c  b           . + 4 + (0x1C << 2)
label_277808:
    if (ctx->pc == 0x277808u) {
        ctx->pc = 0x277808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277804u;
        // 0x277808: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27780Cu;
        goto label_27780c;
    }
    ctx->pc = 0x277804u;
    {
        const bool branch_taken_0x277804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277804u;
        // 0x277808: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277804) {
            ctx->pc = 0x277878u;
            goto label_277878;
        }
    }
    ctx->pc = 0x27780Cu;
label_27780c:
    // 0x27780c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27780cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277810:
    // 0x277810: 0xc1d07e8  jal         func_741FA0
label_277814:
    if (ctx->pc == 0x277814u) {
        ctx->pc = 0x277814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277810u;
        // 0x277814: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277818u;
        goto label_277818;
    }
    ctx->pc = 0x277810u;
    SET_GPR_U32(ctx, 31, 0x277818u);
    ctx->pc = 0x277814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277810u;
    // 0x277814: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277810u, 0x277818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277818u;
label_277818:
    // 0x277818: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x277818u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27781c:
    // 0x27781c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27781cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277820:
    // 0x277820: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_277824:
    if (ctx->pc == 0x277824u) {
        ctx->pc = 0x277824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277820u;
        // 0x277824: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277828u;
        goto label_277828;
    }
    ctx->pc = 0x277820u;
    {
        const bool branch_taken_0x277820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277820u;
        // 0x277824: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277820) {
            ctx->pc = 0x277858u;
            goto label_277858;
        }
    }
    ctx->pc = 0x277828u;
label_277828:
    // 0x277828: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_27782c:
    if (ctx->pc == 0x27782Cu) {
        ctx->pc = 0x27782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277828u;
        // 0x27782c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277830u;
        goto label_277830;
    }
    ctx->pc = 0x277828u;
    {
        const bool branch_taken_0x277828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277828u;
        // 0x27782c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277828) {
            ctx->pc = 0x277840u;
            goto label_277840;
        }
    }
    ctx->pc = 0x277830u;
label_277830:
    // 0x277830: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
label_277834:
    if (ctx->pc == 0x277834u) {
        ctx->pc = 0x277834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277830u;
        // 0x277834: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277838u;
        goto label_277838;
    }
    ctx->pc = 0x277830u;
    {
        const bool branch_taken_0x277830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x277830) {
            ctx->pc = 0x277834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277830u;
            // 0x277834: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27786Cu;
            goto label_27786c;
        }
    }
    ctx->pc = 0x277838u;
label_277838:
    // 0x277838: 0x10000020  b           . + 4 + (0x20 << 2)
label_27783c:
    if (ctx->pc == 0x27783Cu) {
        ctx->pc = 0x27783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277838u;
        // 0x27783c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277840u;
        goto label_277840;
    }
    ctx->pc = 0x277838u;
    {
        const bool branch_taken_0x277838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277838u;
        // 0x27783c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277838) {
            ctx->pc = 0x2778BCu;
            goto label_2778bc;
        }
    }
    ctx->pc = 0x277840u;
label_277840:
    // 0x277840: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277844:
    // 0x277844: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x277844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_277848:
    // 0x277848: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x277848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
label_27784c:
    // 0x27784c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x27784cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_277850:
    // 0x277850: 0x1000000a  b           . + 4 + (0xA << 2)
label_277854:
    if (ctx->pc == 0x277854u) {
        ctx->pc = 0x277854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277850u;
        // 0x277854: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277858u;
        goto label_277858;
    }
    ctx->pc = 0x277850u;
    {
        const bool branch_taken_0x277850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277850u;
        // 0x277854: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277850) {
            ctx->pc = 0x27787Cu;
            goto label_27787c;
        }
    }
    ctx->pc = 0x277858u;
label_277858:
    // 0x277858: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x277858u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27785c:
    // 0x27785c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x27785cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277860:
    // 0x277860: 0x2484ca60  addiu       $a0, $a0, -0x35A0
    ctx->pc = 0x277860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953568));
label_277864:
    // 0x277864: 0x10000005  b           . + 4 + (0x5 << 2)
label_277868:
    if (ctx->pc == 0x277868u) {
        ctx->pc = 0x277868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277864u;
        // 0x277868: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27786Cu;
        goto label_27786c;
    }
    ctx->pc = 0x277864u;
    {
        const bool branch_taken_0x277864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277864u;
        // 0x277868: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277864) {
            ctx->pc = 0x27787Cu;
            goto label_27787c;
        }
    }
    ctx->pc = 0x27786Cu;
label_27786c:
    // 0x27786c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x27786cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_277870:
    // 0x277870: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277870u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277874:
    // 0x277874: 0x2484ca68  addiu       $a0, $a0, -0x3598
    ctx->pc = 0x277874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953576));
label_277878:
    // 0x277878: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x277878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27787c:
    // 0x27787c: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x27787cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_277880:
    // 0x277880: 0xc09e0d6  jal         func_278358
label_277884:
    if (ctx->pc == 0x277884u) {
        ctx->pc = 0x277884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277880u;
        // 0x277884: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277888u;
        goto label_277888;
    }
    ctx->pc = 0x277880u;
    SET_GPR_U32(ctx, 31, 0x277888u);
    ctx->pc = 0x277884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277880u;
    // 0x277884: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277880u, 0x277888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277888u;
label_277888:
    // 0x277888: 0x1000000d  b           . + 4 + (0xD << 2)
label_27788c:
    if (ctx->pc == 0x27788Cu) {
        ctx->pc = 0x27788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277888u;
        // 0x27788c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277890u;
        goto label_277890;
    }
    ctx->pc = 0x277888u;
    {
        const bool branch_taken_0x277888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277888u;
        // 0x27788c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277888) {
            ctx->pc = 0x2778C0u;
            goto label_2778c0;
        }
    }
    ctx->pc = 0x277890u;
label_277890:
    // 0x277890: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x277890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_277894:
    // 0x277894: 0x10000009  b           . + 4 + (0x9 << 2)
label_277898:
    if (ctx->pc == 0x277898u) {
        ctx->pc = 0x277898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277894u;
        // 0x277898: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27789Cu;
        goto label_27789c;
    }
    ctx->pc = 0x277894u;
    {
        const bool branch_taken_0x277894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277894u;
        // 0x277898: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277894) {
            ctx->pc = 0x2778BCu;
            goto label_2778bc;
        }
    }
    ctx->pc = 0x27789Cu;
label_27789c:
    // 0x27789c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x27789cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_2778a0:
    // 0x2778a0: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x2778a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2778a4:
    // 0x2778a4: 0x24841850  addiu       $a0, $a0, 0x1850
    ctx->pc = 0x2778a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6224));
label_2778a8:
    // 0x2778a8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2778a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2778ac:
    // 0x2778ac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2778acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2778b0:
    // 0x2778b0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x2778b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_2778b4:
    // 0x2778b4: 0xc09e0d6  jal         func_278358
label_2778b8:
    if (ctx->pc == 0x2778B8u) {
        ctx->pc = 0x2778B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2778B4u;
        // 0x2778b8: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2778BCu;
        goto label_2778bc;
    }
    ctx->pc = 0x2778B4u;
    SET_GPR_U32(ctx, 31, 0x2778BCu);
    ctx->pc = 0x2778B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2778B4u;
    // 0x2778b8: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x2778B4u, 0x2778BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2778BCu;
label_2778bc:
    // 0x2778bc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2778bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2778c0:
    // 0x2778c0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2778c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_2778c4:
    // 0x2778c4: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
label_2778c8:
    if (ctx->pc == 0x2778C8u) {
        ctx->pc = 0x2778C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2778C4u;
        // 0x2778c8: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2778CCu;
        goto label_2778cc;
    }
    ctx->pc = 0x2778C4u;
    {
        const bool branch_taken_0x2778c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2778C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2778C4u;
        // 0x2778c8: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2778c4) {
            ctx->pc = 0x277984u;
            goto label_277984;
        }
    }
    ctx->pc = 0x2778CCu;
label_2778cc:
    // 0x2778cc: 0x12600026  beqz        $s3, . + 4 + (0x26 << 2)
label_2778d0:
    if (ctx->pc == 0x2778D0u) {
        ctx->pc = 0x2778D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2778CCu;
        // 0x2778d0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2778D4u;
        goto label_2778d4;
    }
    ctx->pc = 0x2778CCu;
    {
        const bool branch_taken_0x2778cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2778D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2778CCu;
        // 0x2778d0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2778cc) {
            ctx->pc = 0x277968u;
            goto label_277968;
        }
    }
    ctx->pc = 0x2778D4u;
label_2778d4:
    // 0x2778d4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2778d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_2778d8:
    // 0x2778d8: 0x2442fe50  addiu       $v0, $v0, -0x1B0
    ctx->pc = 0x2778d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966864));
label_2778dc:
    // 0x2778dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2778dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2778e0:
    // 0x2778e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2778e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2778e4:
    // 0x2778e4: 0x800008  jr          $a0
label_2778e8:
    if (ctx->pc == 0x2778E8u) {
        ctx->pc = 0x2778ECu;
        goto label_2778ec;
    }
    ctx->pc = 0x2778E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2778E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2778ECu;
label_2778ec:
    // 0x2778ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2778ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2778f0:
    // 0x2778f0: 0x10000003  b           . + 4 + (0x3 << 2)
label_2778f4:
    if (ctx->pc == 0x2778F4u) {
        ctx->pc = 0x2778F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2778F0u;
        // 0x2778f4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2778F8u;
        goto label_2778f8;
    }
    ctx->pc = 0x2778F0u;
    {
        const bool branch_taken_0x2778f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2778F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2778F0u;
        // 0x2778f4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2778f0) {
            ctx->pc = 0x277900u;
            goto label_277900;
        }
    }
    ctx->pc = 0x2778F8u;
label_2778f8:
    // 0x2778f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2778f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2778fc:
    // 0x2778fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2778fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_277900:
    // 0x277900: 0xc1d07e8  jal         func_741FA0
label_277904:
    if (ctx->pc == 0x277904u) {
        ctx->pc = 0x277908u;
        goto label_277908;
    }
    ctx->pc = 0x277900u;
    SET_GPR_U32(ctx, 31, 0x277908u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277900u, 0x277908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277908u;
label_277908:
    // 0x277908: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x277908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
label_27790c:
    // 0x27790c: 0x10000017  b           . + 4 + (0x17 << 2)
label_277910:
    if (ctx->pc == 0x277910u) {
        ctx->pc = 0x277910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27790Cu;
        // 0x277910: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277914u;
        goto label_277914;
    }
    ctx->pc = 0x27790Cu;
    {
        const bool branch_taken_0x27790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27790Cu;
        // 0x277910: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27790c) {
            ctx->pc = 0x27796Cu;
            goto label_27796c;
        }
    }
    ctx->pc = 0x277914u;
label_277914:
    // 0x277914: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x277914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_277918:
    // 0x277918: 0x10000014  b           . + 4 + (0x14 << 2)
label_27791c:
    if (ctx->pc == 0x27791Cu) {
        ctx->pc = 0x27791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277918u;
        // 0x27791c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277920u;
        goto label_277920;
    }
    ctx->pc = 0x277918u;
    {
        const bool branch_taken_0x277918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277918u;
        // 0x27791c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277918) {
            ctx->pc = 0x27796Cu;
            goto label_27796c;
        }
    }
    ctx->pc = 0x277920u;
label_277920:
    // 0x277920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x277920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277924:
    // 0x277924: 0x10000011  b           . + 4 + (0x11 << 2)
label_277928:
    if (ctx->pc == 0x277928u) {
        ctx->pc = 0x277928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277924u;
        // 0x277928: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27792Cu;
        goto label_27792c;
    }
    ctx->pc = 0x277924u;
    {
        const bool branch_taken_0x277924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277924u;
        // 0x277928: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277924) {
            ctx->pc = 0x27796Cu;
            goto label_27796c;
        }
    }
    ctx->pc = 0x27792Cu;
label_27792c:
    // 0x27792c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27792cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277930:
    // 0x277930: 0xc1d07e8  jal         func_741FA0
label_277934:
    if (ctx->pc == 0x277934u) {
        ctx->pc = 0x277934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277930u;
        // 0x277934: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277938u;
        goto label_277938;
    }
    ctx->pc = 0x277930u;
    SET_GPR_U32(ctx, 31, 0x277938u);
    ctx->pc = 0x277934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277930u;
    // 0x277934: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277930u, 0x277938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277938u;
label_277938:
    // 0x277938: 0x24420015  addiu       $v0, $v0, 0x15
    ctx->pc = 0x277938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
label_27793c:
    // 0x27793c: 0x1000000b  b           . + 4 + (0xB << 2)
label_277940:
    if (ctx->pc == 0x277940u) {
        ctx->pc = 0x277940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27793Cu;
        // 0x277940: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277944u;
        goto label_277944;
    }
    ctx->pc = 0x27793Cu;
    {
        const bool branch_taken_0x27793c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27793Cu;
        // 0x277940: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27793c) {
            ctx->pc = 0x27796Cu;
            goto label_27796c;
        }
    }
    ctx->pc = 0x277944u;
label_277944:
    // 0x277944: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x277944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_277948:
    // 0x277948: 0x10000008  b           . + 4 + (0x8 << 2)
label_27794c:
    if (ctx->pc == 0x27794Cu) {
        ctx->pc = 0x27794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277948u;
        // 0x27794c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277950u;
        goto label_277950;
    }
    ctx->pc = 0x277948u;
    {
        const bool branch_taken_0x277948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277948u;
        // 0x27794c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277948) {
            ctx->pc = 0x27796Cu;
            goto label_27796c;
        }
    }
    ctx->pc = 0x277950u;
label_277950:
    // 0x277950: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277954:
    // 0x277954: 0xc1d07e8  jal         func_741FA0
label_277958:
    if (ctx->pc == 0x277958u) {
        ctx->pc = 0x277958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277954u;
        // 0x277958: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27795Cu;
        goto label_27795c;
    }
    ctx->pc = 0x277954u;
    SET_GPR_U32(ctx, 31, 0x27795Cu);
    ctx->pc = 0x277958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277954u;
    // 0x277958: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277954u, 0x27795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27795Cu;
label_27795c:
    // 0x27795c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x27795cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_277960:
    // 0x277960: 0x10000002  b           . + 4 + (0x2 << 2)
label_277964:
    if (ctx->pc == 0x277964u) {
        ctx->pc = 0x277964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277960u;
        // 0x277964: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277968u;
        goto label_277968;
    }
    ctx->pc = 0x277960u;
    {
        const bool branch_taken_0x277960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277960u;
        // 0x277964: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277960) {
            ctx->pc = 0x27796Cu;
            goto label_27796c;
        }
    }
    ctx->pc = 0x277968u;
label_277968:
    // 0x277968: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x277968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_27796c:
    // 0x27796c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x27796cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_277970:
    // 0x277970: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x277970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_277974:
    // 0x277974: 0xc09e0f2  jal         func_2783C8
label_277978:
    if (ctx->pc == 0x277978u) {
        ctx->pc = 0x277978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277974u;
        // 0x277978: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27797Cu;
        goto label_27797c;
    }
    ctx->pc = 0x277974u;
    SET_GPR_U32(ctx, 31, 0x27797Cu);
    ctx->pc = 0x277978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277974u;
    // 0x277978: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2783C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2783C8u, 0x277974u, 0x27797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27797Cu;
label_27797c:
    // 0x27797c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x27797cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_277980:
    // 0x277980: 0x2e02000d  sltiu       $v0, $s0, 0xD
    ctx->pc = 0x277980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_277984:
    // 0x277984: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_277988:
    if (ctx->pc == 0x277988u) {
        ctx->pc = 0x277988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277984u;
        // 0x277988: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27798Cu;
        goto label_27798c;
    }
    ctx->pc = 0x277984u;
    {
        const bool branch_taken_0x277984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x277988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277984u;
        // 0x277988: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277984) {
            ctx->pc = 0x277A58u;
            goto label_277a58;
        }
    }
    ctx->pc = 0x27798Cu;
label_27798c:
    // 0x27798c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x27798cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_277990:
    // 0x277990: 0x2442fe70  addiu       $v0, $v0, -0x190
    ctx->pc = 0x277990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966896));
label_277994:
    // 0x277994: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_277998:
    // 0x277998: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_27799c:
    // 0x27799c: 0x800008  jr          $a0
label_2779a0:
    if (ctx->pc == 0x2779A0u) {
        ctx->pc = 0x2779A4u;
        goto label_2779a4;
    }
    ctx->pc = 0x27799Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2779A4u: goto label_2779a4;
            case 0x2779B8u: goto label_2779b8;
            case 0x2779CCu: goto label_2779cc;
            case 0x2779E0u: goto label_2779e0;
            case 0x2779ECu: goto label_2779ec;
            case 0x277A00u: goto label_277a00;
            case 0x277A08u: goto label_277a08;
            case 0x277A14u: goto label_277a14;
            case 0x277A1Cu: goto label_277a1c;
            case 0x277A30u: goto label_277a30;
            case 0x277A38u: goto label_277a38;
            case 0x277A50u: goto label_277a50;
            case 0x277A58u: goto label_277a58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27799Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2779A4u;
label_2779a4:
    // 0x2779a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2779a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2779a8:
    // 0x2779a8: 0xc1d07e8  jal         func_741FA0
label_2779ac:
    if (ctx->pc == 0x2779ACu) {
        ctx->pc = 0x2779ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779A8u;
        // 0x2779ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779B0u;
        goto label_2779b0;
    }
    ctx->pc = 0x2779A8u;
    SET_GPR_U32(ctx, 31, 0x2779B0u);
    ctx->pc = 0x2779ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2779A8u;
    // 0x2779ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2779A8u, 0x2779B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2779B0u;
label_2779b0:
    // 0x2779b0: 0x1000002a  b           . + 4 + (0x2A << 2)
label_2779b4:
    if (ctx->pc == 0x2779B4u) {
        ctx->pc = 0x2779B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779B0u;
        // 0x2779b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779B8u;
        goto label_2779b8;
    }
    ctx->pc = 0x2779B0u;
    {
        const bool branch_taken_0x2779b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2779B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779B0u;
        // 0x2779b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2779b0) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x2779B8u;
label_2779b8:
    // 0x2779b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2779b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2779bc:
    // 0x2779bc: 0xc1d07e8  jal         func_741FA0
label_2779c0:
    if (ctx->pc == 0x2779C0u) {
        ctx->pc = 0x2779C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779BCu;
        // 0x2779c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779C4u;
        goto label_2779c4;
    }
    ctx->pc = 0x2779BCu;
    SET_GPR_U32(ctx, 31, 0x2779C4u);
    ctx->pc = 0x2779C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2779BCu;
    // 0x2779c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2779BCu, 0x2779C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2779C4u;
label_2779c4:
    // 0x2779c4: 0x10000025  b           . + 4 + (0x25 << 2)
label_2779c8:
    if (ctx->pc == 0x2779C8u) {
        ctx->pc = 0x2779C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779C4u;
        // 0x2779c8: 0x2444000d  addiu       $a0, $v0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779CCu;
        goto label_2779cc;
    }
    ctx->pc = 0x2779C4u;
    {
        const bool branch_taken_0x2779c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2779C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779C4u;
        // 0x2779c8: 0x2444000d  addiu       $a0, $v0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2779c4) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x2779CCu;
label_2779cc:
    // 0x2779cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2779ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2779d0:
    // 0x2779d0: 0xc1d07e8  jal         func_741FA0
label_2779d4:
    if (ctx->pc == 0x2779D4u) {
        ctx->pc = 0x2779D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779D0u;
        // 0x2779d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779D8u;
        goto label_2779d8;
    }
    ctx->pc = 0x2779D0u;
    SET_GPR_U32(ctx, 31, 0x2779D8u);
    ctx->pc = 0x2779D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2779D0u;
    // 0x2779d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2779D0u, 0x2779D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2779D8u;
label_2779d8:
    // 0x2779d8: 0x10000020  b           . + 4 + (0x20 << 2)
label_2779dc:
    if (ctx->pc == 0x2779DCu) {
        ctx->pc = 0x2779DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779D8u;
        // 0x2779dc: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779E0u;
        goto label_2779e0;
    }
    ctx->pc = 0x2779D8u;
    {
        const bool branch_taken_0x2779d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2779DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779D8u;
        // 0x2779dc: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2779d8) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x2779E0u;
label_2779e0:
    // 0x2779e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2779e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2779e4:
    // 0x2779e4: 0x10000016  b           . + 4 + (0x16 << 2)
label_2779e8:
    if (ctx->pc == 0x2779E8u) {
        ctx->pc = 0x2779E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779E4u;
        // 0x2779e8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779ECu;
        goto label_2779ec;
    }
    ctx->pc = 0x2779E4u;
    {
        const bool branch_taken_0x2779e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2779E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779E4u;
        // 0x2779e8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2779e4) {
            ctx->pc = 0x277A40u;
            goto label_277a40;
        }
    }
    ctx->pc = 0x2779ECu;
label_2779ec:
    // 0x2779ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2779ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2779f0:
    // 0x2779f0: 0xc1d07e8  jal         func_741FA0
label_2779f4:
    if (ctx->pc == 0x2779F4u) {
        ctx->pc = 0x2779F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779F0u;
        // 0x2779f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2779F8u;
        goto label_2779f8;
    }
    ctx->pc = 0x2779F0u;
    SET_GPR_U32(ctx, 31, 0x2779F8u);
    ctx->pc = 0x2779F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2779F0u;
    // 0x2779f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2779F0u, 0x2779F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2779F8u;
label_2779f8:
    // 0x2779f8: 0x10000018  b           . + 4 + (0x18 << 2)
label_2779fc:
    if (ctx->pc == 0x2779FCu) {
        ctx->pc = 0x2779FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779F8u;
        // 0x2779fc: 0x24440011  addiu       $a0, $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A00u;
        goto label_277a00;
    }
    ctx->pc = 0x2779F8u;
    {
        const bool branch_taken_0x2779f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2779FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2779F8u;
        // 0x2779fc: 0x24440011  addiu       $a0, $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2779f8) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x277A00u;
label_277a00:
    // 0x277a00: 0x10000016  b           . + 4 + (0x16 << 2)
label_277a04:
    if (ctx->pc == 0x277A04u) {
        ctx->pc = 0x277A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A00u;
        // 0x277a04: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A08u;
        goto label_277a08;
    }
    ctx->pc = 0x277A00u;
    {
        const bool branch_taken_0x277a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A00u;
        // 0x277a04: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a00) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x277A08u;
label_277a08:
    // 0x277a08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277a0c:
    // 0x277a0c: 0x1000000c  b           . + 4 + (0xC << 2)
label_277a10:
    if (ctx->pc == 0x277A10u) {
        ctx->pc = 0x277A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A0Cu;
        // 0x277a10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A14u;
        goto label_277a14;
    }
    ctx->pc = 0x277A0Cu;
    {
        const bool branch_taken_0x277a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A0Cu;
        // 0x277a10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a0c) {
            ctx->pc = 0x277A40u;
            goto label_277a40;
        }
    }
    ctx->pc = 0x277A14u;
label_277a14:
    // 0x277a14: 0x10000011  b           . + 4 + (0x11 << 2)
label_277a18:
    if (ctx->pc == 0x277A18u) {
        ctx->pc = 0x277A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A14u;
        // 0x277a18: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A1Cu;
        goto label_277a1c;
    }
    ctx->pc = 0x277A14u;
    {
        const bool branch_taken_0x277a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A14u;
        // 0x277a18: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a14) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x277A1Cu;
label_277a1c:
    // 0x277a1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277a20:
    // 0x277a20: 0xc1d07e8  jal         func_741FA0
label_277a24:
    if (ctx->pc == 0x277A24u) {
        ctx->pc = 0x277A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A20u;
        // 0x277a24: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A28u;
        goto label_277a28;
    }
    ctx->pc = 0x277A20u;
    SET_GPR_U32(ctx, 31, 0x277A28u);
    ctx->pc = 0x277A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277A20u;
    // 0x277a24: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277A20u, 0x277A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277A28u;
label_277a28:
    // 0x277a28: 0x1000000c  b           . + 4 + (0xC << 2)
label_277a2c:
    if (ctx->pc == 0x277A2Cu) {
        ctx->pc = 0x277A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A28u;
        // 0x277a2c: 0x24440005  addiu       $a0, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A30u;
        goto label_277a30;
    }
    ctx->pc = 0x277A28u;
    {
        const bool branch_taken_0x277a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A28u;
        // 0x277a2c: 0x24440005  addiu       $a0, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a28) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x277A30u;
label_277a30:
    // 0x277a30: 0x1000000a  b           . + 4 + (0xA << 2)
label_277a34:
    if (ctx->pc == 0x277A34u) {
        ctx->pc = 0x277A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A30u;
        // 0x277a34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A38u;
        goto label_277a38;
    }
    ctx->pc = 0x277A30u;
    {
        const bool branch_taken_0x277a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A30u;
        // 0x277a34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a30) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x277A38u;
label_277a38:
    // 0x277a38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277a3c:
    // 0x277a3c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x277a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_277a40:
    // 0x277a40: 0xc1d07e8  jal         func_741FA0
label_277a44:
    if (ctx->pc == 0x277A44u) {
        ctx->pc = 0x277A48u;
        goto label_277a48;
    }
    ctx->pc = 0x277A40u;
    SET_GPR_U32(ctx, 31, 0x277A48u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277A40u, 0x277A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277A48u;
label_277a48:
    // 0x277a48: 0x10000004  b           . + 4 + (0x4 << 2)
label_277a4c:
    if (ctx->pc == 0x277A4Cu) {
        ctx->pc = 0x277A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A48u;
        // 0x277a4c: 0x2444000a  addiu       $a0, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A50u;
        goto label_277a50;
    }
    ctx->pc = 0x277A48u;
    {
        const bool branch_taken_0x277a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A48u;
        // 0x277a4c: 0x2444000a  addiu       $a0, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a48) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x277A50u;
label_277a50:
    // 0x277a50: 0x10000002  b           . + 4 + (0x2 << 2)
label_277a54:
    if (ctx->pc == 0x277A54u) {
        ctx->pc = 0x277A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A50u;
        // 0x277a54: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A58u;
        goto label_277a58;
    }
    ctx->pc = 0x277A50u;
    {
        const bool branch_taken_0x277a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A50u;
        // 0x277a54: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a50) {
            ctx->pc = 0x277A5Cu;
            goto label_277a5c;
        }
    }
    ctx->pc = 0x277A58u;
label_277a58:
    // 0x277a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x277a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_277a5c:
    // 0x277a5c: 0x16e00002  bnez        $s7, . + 4 + (0x2 << 2)
label_277a60:
    if (ctx->pc == 0x277A60u) {
        ctx->pc = 0x277A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A5Cu;
        // 0x277a60: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A64u;
        goto label_277a64;
    }
    ctx->pc = 0x277A5Cu;
    {
        const bool branch_taken_0x277a5c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x277A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A5Cu;
        // 0x277a60: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a5c) {
            ctx->pc = 0x277A68u;
            goto label_277a68;
        }
    }
    ctx->pc = 0x277A64u;
label_277a64:
    // 0x277a64: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x277a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_277a68:
    // 0x277a68: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
label_277a6c:
    if (ctx->pc == 0x277A6Cu) {
        ctx->pc = 0x277A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A68u;
        // 0x277a6c: 0xaea50000  sw          $a1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A70u;
        goto label_277a70;
    }
    ctx->pc = 0x277A68u;
    {
        const bool branch_taken_0x277a68 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x277A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A68u;
        // 0x277a6c: 0xaea50000  sw          $a1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277a68) {
            ctx->pc = 0x277A80u;
            goto label_277a80;
        }
    }
    ctx->pc = 0x277A70u;
label_277a70:
    // 0x277a70: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x277a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_277a74:
    // 0x277a74: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x277a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_277a78:
    // 0x277a78: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x277a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
label_277a7c:
    // 0x277a7c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x277a7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_277a80:
    // 0x277a80: 0xc09e0f2  jal         func_2783C8
label_277a84:
    if (ctx->pc == 0x277A84u) {
        ctx->pc = 0x277A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A80u;
        // 0x277a84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A88u;
        goto label_277a88;
    }
    ctx->pc = 0x277A80u;
    SET_GPR_U32(ctx, 31, 0x277A88u);
    ctx->pc = 0x277A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277A80u;
    // 0x277a84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2783C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2783C8u, 0x277A80u, 0x277A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277A88u;
label_277a88:
    // 0x277a88: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x277a88u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_277a8c:
    // 0x277a8c: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x277a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_277a90:
    // 0x277a90: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x277a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_277a94:
    // 0x277a94: 0xc09dcdc  jal         func_277370
label_277a98:
    if (ctx->pc == 0x277A98u) {
        ctx->pc = 0x277A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277A94u;
        // 0x277a98: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277A9Cu;
        goto label_277a9c;
    }
    ctx->pc = 0x277A94u;
    SET_GPR_U32(ctx, 31, 0x277A9Cu);
    ctx->pc = 0x277A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277A94u;
    // 0x277a98: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277370u, 0x277A94u, 0x277A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277A9Cu;
label_277a9c:
    // 0x277a9c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x277a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_277aa0:
    // 0x277aa0: 0xc1c484a  jal         func_712128
label_277aa4:
    if (ctx->pc == 0x277AA4u) {
        ctx->pc = 0x277AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277AA0u;
        // 0x277aa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277AA8u;
        goto label_277aa8;
    }
    ctx->pc = 0x277AA0u;
    SET_GPR_U32(ctx, 31, 0x277AA8u);
    ctx->pc = 0x277AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277AA0u;
    // 0x277aa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x277AA0u, 0x277AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277AA8u;
label_277aa8:
    // 0x277aa8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x277aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_277aac:
    // 0x277aac: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x277aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_277ab0:
    // 0x277ab0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x277ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_277ab4:
    // 0x277ab4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x277ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_277ab8:
    // 0x277ab8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x277ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_277abc:
    // 0x277abc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x277abcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_277ac0:
    // 0x277ac0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x277ac0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_277ac4:
    // 0x277ac4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x277ac4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_277ac8:
    // 0x277ac8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x277ac8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_277acc:
    // 0x277acc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x277accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_277ad0:
    // 0x277ad0: 0x3e00008  jr          $ra
label_277ad4:
    if (ctx->pc == 0x277AD4u) {
        ctx->pc = 0x277AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277AD0u;
        // 0x277ad4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277AD8u;
        goto label_fallthrough_0x277ad0;
    }
    ctx->pc = 0x277AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x277AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277AD0u;
        // 0x277ad4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x277ad0:
    ctx->pc = 0x277AD8u;
}
