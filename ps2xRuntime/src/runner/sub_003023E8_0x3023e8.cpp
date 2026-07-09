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

// Function: sub_003023E8
// Address: 0x3023e8 - 0x3029d0
void sub_003023E8_0x3023e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003023E8_0x3023e8");
#endif

    switch (ctx->pc) {
        case 0x3023e8u: goto label_3023e8;
        case 0x3023ecu: goto label_3023ec;
        case 0x3023f0u: goto label_3023f0;
        case 0x3023f4u: goto label_3023f4;
        case 0x3023f8u: goto label_3023f8;
        case 0x3023fcu: goto label_3023fc;
        case 0x302400u: goto label_302400;
        case 0x302404u: goto label_302404;
        case 0x302408u: goto label_302408;
        case 0x30240cu: goto label_30240c;
        case 0x302410u: goto label_302410;
        case 0x302414u: goto label_302414;
        case 0x302418u: goto label_302418;
        case 0x30241cu: goto label_30241c;
        case 0x302420u: goto label_302420;
        case 0x302424u: goto label_302424;
        case 0x302428u: goto label_302428;
        case 0x30242cu: goto label_30242c;
        case 0x302430u: goto label_302430;
        case 0x302434u: goto label_302434;
        case 0x302438u: goto label_302438;
        case 0x30243cu: goto label_30243c;
        case 0x302440u: goto label_302440;
        case 0x302444u: goto label_302444;
        case 0x302448u: goto label_302448;
        case 0x30244cu: goto label_30244c;
        case 0x302450u: goto label_302450;
        case 0x302454u: goto label_302454;
        case 0x302458u: goto label_302458;
        case 0x30245cu: goto label_30245c;
        case 0x302460u: goto label_302460;
        case 0x302464u: goto label_302464;
        case 0x302468u: goto label_302468;
        case 0x30246cu: goto label_30246c;
        case 0x302470u: goto label_302470;
        case 0x302474u: goto label_302474;
        case 0x302478u: goto label_302478;
        case 0x30247cu: goto label_30247c;
        case 0x302480u: goto label_302480;
        case 0x302484u: goto label_302484;
        case 0x302488u: goto label_302488;
        case 0x30248cu: goto label_30248c;
        case 0x302490u: goto label_302490;
        case 0x302494u: goto label_302494;
        case 0x302498u: goto label_302498;
        case 0x30249cu: goto label_30249c;
        case 0x3024a0u: goto label_3024a0;
        case 0x3024a4u: goto label_3024a4;
        case 0x3024a8u: goto label_3024a8;
        case 0x3024acu: goto label_3024ac;
        case 0x3024b0u: goto label_3024b0;
        case 0x3024b4u: goto label_3024b4;
        case 0x3024b8u: goto label_3024b8;
        case 0x3024bcu: goto label_3024bc;
        case 0x3024c0u: goto label_3024c0;
        case 0x3024c4u: goto label_3024c4;
        case 0x3024c8u: goto label_3024c8;
        case 0x3024ccu: goto label_3024cc;
        case 0x3024d0u: goto label_3024d0;
        case 0x3024d4u: goto label_3024d4;
        case 0x3024d8u: goto label_3024d8;
        case 0x3024dcu: goto label_3024dc;
        case 0x3024e0u: goto label_3024e0;
        case 0x3024e4u: goto label_3024e4;
        case 0x3024e8u: goto label_3024e8;
        case 0x3024ecu: goto label_3024ec;
        case 0x3024f0u: goto label_3024f0;
        case 0x3024f4u: goto label_3024f4;
        case 0x3024f8u: goto label_3024f8;
        case 0x3024fcu: goto label_3024fc;
        case 0x302500u: goto label_302500;
        case 0x302504u: goto label_302504;
        case 0x302508u: goto label_302508;
        case 0x30250cu: goto label_30250c;
        case 0x302510u: goto label_302510;
        case 0x302514u: goto label_302514;
        case 0x302518u: goto label_302518;
        case 0x30251cu: goto label_30251c;
        case 0x302520u: goto label_302520;
        case 0x302524u: goto label_302524;
        case 0x302528u: goto label_302528;
        case 0x30252cu: goto label_30252c;
        case 0x302530u: goto label_302530;
        case 0x302534u: goto label_302534;
        case 0x302538u: goto label_302538;
        case 0x30253cu: goto label_30253c;
        case 0x302540u: goto label_302540;
        case 0x302544u: goto label_302544;
        case 0x302548u: goto label_302548;
        case 0x30254cu: goto label_30254c;
        case 0x302550u: goto label_302550;
        case 0x302554u: goto label_302554;
        case 0x302558u: goto label_302558;
        case 0x30255cu: goto label_30255c;
        case 0x302560u: goto label_302560;
        case 0x302564u: goto label_302564;
        case 0x302568u: goto label_302568;
        case 0x30256cu: goto label_30256c;
        case 0x302570u: goto label_302570;
        case 0x302574u: goto label_302574;
        case 0x302578u: goto label_302578;
        case 0x30257cu: goto label_30257c;
        case 0x302580u: goto label_302580;
        case 0x302584u: goto label_302584;
        case 0x302588u: goto label_302588;
        case 0x30258cu: goto label_30258c;
        case 0x302590u: goto label_302590;
        case 0x302594u: goto label_302594;
        case 0x302598u: goto label_302598;
        case 0x30259cu: goto label_30259c;
        case 0x3025a0u: goto label_3025a0;
        case 0x3025a4u: goto label_3025a4;
        case 0x3025a8u: goto label_3025a8;
        case 0x3025acu: goto label_3025ac;
        case 0x3025b0u: goto label_3025b0;
        case 0x3025b4u: goto label_3025b4;
        case 0x3025b8u: goto label_3025b8;
        case 0x3025bcu: goto label_3025bc;
        case 0x3025c0u: goto label_3025c0;
        case 0x3025c4u: goto label_3025c4;
        case 0x3025c8u: goto label_3025c8;
        case 0x3025ccu: goto label_3025cc;
        case 0x3025d0u: goto label_3025d0;
        case 0x3025d4u: goto label_3025d4;
        case 0x3025d8u: goto label_3025d8;
        case 0x3025dcu: goto label_3025dc;
        case 0x3025e0u: goto label_3025e0;
        case 0x3025e4u: goto label_3025e4;
        case 0x3025e8u: goto label_3025e8;
        case 0x3025ecu: goto label_3025ec;
        case 0x3025f0u: goto label_3025f0;
        case 0x3025f4u: goto label_3025f4;
        case 0x3025f8u: goto label_3025f8;
        case 0x3025fcu: goto label_3025fc;
        case 0x302600u: goto label_302600;
        case 0x302604u: goto label_302604;
        case 0x302608u: goto label_302608;
        case 0x30260cu: goto label_30260c;
        case 0x302610u: goto label_302610;
        case 0x302614u: goto label_302614;
        case 0x302618u: goto label_302618;
        case 0x30261cu: goto label_30261c;
        case 0x302620u: goto label_302620;
        case 0x302624u: goto label_302624;
        case 0x302628u: goto label_302628;
        case 0x30262cu: goto label_30262c;
        case 0x302630u: goto label_302630;
        case 0x302634u: goto label_302634;
        case 0x302638u: goto label_302638;
        case 0x30263cu: goto label_30263c;
        case 0x302640u: goto label_302640;
        case 0x302644u: goto label_302644;
        case 0x302648u: goto label_302648;
        case 0x30264cu: goto label_30264c;
        case 0x302650u: goto label_302650;
        case 0x302654u: goto label_302654;
        case 0x302658u: goto label_302658;
        case 0x30265cu: goto label_30265c;
        case 0x302660u: goto label_302660;
        case 0x302664u: goto label_302664;
        case 0x302668u: goto label_302668;
        case 0x30266cu: goto label_30266c;
        case 0x302670u: goto label_302670;
        case 0x302674u: goto label_302674;
        case 0x302678u: goto label_302678;
        case 0x30267cu: goto label_30267c;
        case 0x302680u: goto label_302680;
        case 0x302684u: goto label_302684;
        case 0x302688u: goto label_302688;
        case 0x30268cu: goto label_30268c;
        case 0x302690u: goto label_302690;
        case 0x302694u: goto label_302694;
        case 0x302698u: goto label_302698;
        case 0x30269cu: goto label_30269c;
        case 0x3026a0u: goto label_3026a0;
        case 0x3026a4u: goto label_3026a4;
        case 0x3026a8u: goto label_3026a8;
        case 0x3026acu: goto label_3026ac;
        case 0x3026b0u: goto label_3026b0;
        case 0x3026b4u: goto label_3026b4;
        case 0x3026b8u: goto label_3026b8;
        case 0x3026bcu: goto label_3026bc;
        case 0x3026c0u: goto label_3026c0;
        case 0x3026c4u: goto label_3026c4;
        case 0x3026c8u: goto label_3026c8;
        case 0x3026ccu: goto label_3026cc;
        case 0x3026d0u: goto label_3026d0;
        case 0x3026d4u: goto label_3026d4;
        case 0x3026d8u: goto label_3026d8;
        case 0x3026dcu: goto label_3026dc;
        case 0x3026e0u: goto label_3026e0;
        case 0x3026e4u: goto label_3026e4;
        case 0x3026e8u: goto label_3026e8;
        case 0x3026ecu: goto label_3026ec;
        case 0x3026f0u: goto label_3026f0;
        case 0x3026f4u: goto label_3026f4;
        case 0x3026f8u: goto label_3026f8;
        case 0x3026fcu: goto label_3026fc;
        case 0x302700u: goto label_302700;
        case 0x302704u: goto label_302704;
        case 0x302708u: goto label_302708;
        case 0x30270cu: goto label_30270c;
        case 0x302710u: goto label_302710;
        case 0x302714u: goto label_302714;
        case 0x302718u: goto label_302718;
        case 0x30271cu: goto label_30271c;
        case 0x302720u: goto label_302720;
        case 0x302724u: goto label_302724;
        case 0x302728u: goto label_302728;
        case 0x30272cu: goto label_30272c;
        case 0x302730u: goto label_302730;
        case 0x302734u: goto label_302734;
        case 0x302738u: goto label_302738;
        case 0x30273cu: goto label_30273c;
        case 0x302740u: goto label_302740;
        case 0x302744u: goto label_302744;
        case 0x302748u: goto label_302748;
        case 0x30274cu: goto label_30274c;
        case 0x302750u: goto label_302750;
        case 0x302754u: goto label_302754;
        case 0x302758u: goto label_302758;
        case 0x30275cu: goto label_30275c;
        case 0x302760u: goto label_302760;
        case 0x302764u: goto label_302764;
        case 0x302768u: goto label_302768;
        case 0x30276cu: goto label_30276c;
        case 0x302770u: goto label_302770;
        case 0x302774u: goto label_302774;
        case 0x302778u: goto label_302778;
        case 0x30277cu: goto label_30277c;
        case 0x302780u: goto label_302780;
        case 0x302784u: goto label_302784;
        case 0x302788u: goto label_302788;
        case 0x30278cu: goto label_30278c;
        case 0x302790u: goto label_302790;
        case 0x302794u: goto label_302794;
        case 0x302798u: goto label_302798;
        case 0x30279cu: goto label_30279c;
        case 0x3027a0u: goto label_3027a0;
        case 0x3027a4u: goto label_3027a4;
        case 0x3027a8u: goto label_3027a8;
        case 0x3027acu: goto label_3027ac;
        case 0x3027b0u: goto label_3027b0;
        case 0x3027b4u: goto label_3027b4;
        case 0x3027b8u: goto label_3027b8;
        case 0x3027bcu: goto label_3027bc;
        case 0x3027c0u: goto label_3027c0;
        case 0x3027c4u: goto label_3027c4;
        case 0x3027c8u: goto label_3027c8;
        case 0x3027ccu: goto label_3027cc;
        case 0x3027d0u: goto label_3027d0;
        case 0x3027d4u: goto label_3027d4;
        case 0x3027d8u: goto label_3027d8;
        case 0x3027dcu: goto label_3027dc;
        case 0x3027e0u: goto label_3027e0;
        case 0x3027e4u: goto label_3027e4;
        case 0x3027e8u: goto label_3027e8;
        case 0x3027ecu: goto label_3027ec;
        case 0x3027f0u: goto label_3027f0;
        case 0x3027f4u: goto label_3027f4;
        case 0x3027f8u: goto label_3027f8;
        case 0x3027fcu: goto label_3027fc;
        case 0x302800u: goto label_302800;
        case 0x302804u: goto label_302804;
        case 0x302808u: goto label_302808;
        case 0x30280cu: goto label_30280c;
        case 0x302810u: goto label_302810;
        case 0x302814u: goto label_302814;
        case 0x302818u: goto label_302818;
        case 0x30281cu: goto label_30281c;
        case 0x302820u: goto label_302820;
        case 0x302824u: goto label_302824;
        case 0x302828u: goto label_302828;
        case 0x30282cu: goto label_30282c;
        case 0x302830u: goto label_302830;
        case 0x302834u: goto label_302834;
        case 0x302838u: goto label_302838;
        case 0x30283cu: goto label_30283c;
        case 0x302840u: goto label_302840;
        case 0x302844u: goto label_302844;
        case 0x302848u: goto label_302848;
        case 0x30284cu: goto label_30284c;
        case 0x302850u: goto label_302850;
        case 0x302854u: goto label_302854;
        case 0x302858u: goto label_302858;
        case 0x30285cu: goto label_30285c;
        case 0x302860u: goto label_302860;
        case 0x302864u: goto label_302864;
        case 0x302868u: goto label_302868;
        case 0x30286cu: goto label_30286c;
        case 0x302870u: goto label_302870;
        case 0x302874u: goto label_302874;
        case 0x302878u: goto label_302878;
        case 0x30287cu: goto label_30287c;
        case 0x302880u: goto label_302880;
        case 0x302884u: goto label_302884;
        case 0x302888u: goto label_302888;
        case 0x30288cu: goto label_30288c;
        case 0x302890u: goto label_302890;
        case 0x302894u: goto label_302894;
        case 0x302898u: goto label_302898;
        case 0x30289cu: goto label_30289c;
        case 0x3028a0u: goto label_3028a0;
        case 0x3028a4u: goto label_3028a4;
        case 0x3028a8u: goto label_3028a8;
        case 0x3028acu: goto label_3028ac;
        case 0x3028b0u: goto label_3028b0;
        case 0x3028b4u: goto label_3028b4;
        case 0x3028b8u: goto label_3028b8;
        case 0x3028bcu: goto label_3028bc;
        case 0x3028c0u: goto label_3028c0;
        case 0x3028c4u: goto label_3028c4;
        case 0x3028c8u: goto label_3028c8;
        case 0x3028ccu: goto label_3028cc;
        case 0x3028d0u: goto label_3028d0;
        case 0x3028d4u: goto label_3028d4;
        case 0x3028d8u: goto label_3028d8;
        case 0x3028dcu: goto label_3028dc;
        case 0x3028e0u: goto label_3028e0;
        case 0x3028e4u: goto label_3028e4;
        case 0x3028e8u: goto label_3028e8;
        case 0x3028ecu: goto label_3028ec;
        case 0x3028f0u: goto label_3028f0;
        case 0x3028f4u: goto label_3028f4;
        case 0x3028f8u: goto label_3028f8;
        case 0x3028fcu: goto label_3028fc;
        case 0x302900u: goto label_302900;
        case 0x302904u: goto label_302904;
        case 0x302908u: goto label_302908;
        case 0x30290cu: goto label_30290c;
        case 0x302910u: goto label_302910;
        case 0x302914u: goto label_302914;
        case 0x302918u: goto label_302918;
        case 0x30291cu: goto label_30291c;
        case 0x302920u: goto label_302920;
        case 0x302924u: goto label_302924;
        case 0x302928u: goto label_302928;
        case 0x30292cu: goto label_30292c;
        case 0x302930u: goto label_302930;
        case 0x302934u: goto label_302934;
        case 0x302938u: goto label_302938;
        case 0x30293cu: goto label_30293c;
        case 0x302940u: goto label_302940;
        case 0x302944u: goto label_302944;
        case 0x302948u: goto label_302948;
        case 0x30294cu: goto label_30294c;
        case 0x302950u: goto label_302950;
        case 0x302954u: goto label_302954;
        case 0x302958u: goto label_302958;
        case 0x30295cu: goto label_30295c;
        case 0x302960u: goto label_302960;
        case 0x302964u: goto label_302964;
        case 0x302968u: goto label_302968;
        case 0x30296cu: goto label_30296c;
        case 0x302970u: goto label_302970;
        case 0x302974u: goto label_302974;
        case 0x302978u: goto label_302978;
        case 0x30297cu: goto label_30297c;
        case 0x302980u: goto label_302980;
        case 0x302984u: goto label_302984;
        case 0x302988u: goto label_302988;
        case 0x30298cu: goto label_30298c;
        case 0x302990u: goto label_302990;
        case 0x302994u: goto label_302994;
        case 0x302998u: goto label_302998;
        case 0x30299cu: goto label_30299c;
        case 0x3029a0u: goto label_3029a0;
        case 0x3029a4u: goto label_3029a4;
        case 0x3029a8u: goto label_3029a8;
        case 0x3029acu: goto label_3029ac;
        case 0x3029b0u: goto label_3029b0;
        case 0x3029b4u: goto label_3029b4;
        case 0x3029b8u: goto label_3029b8;
        case 0x3029bcu: goto label_3029bc;
        case 0x3029c0u: goto label_3029c0;
        case 0x3029c4u: goto label_3029c4;
        case 0x3029c8u: goto label_3029c8;
        case 0x3029ccu: goto label_3029cc;
        default: break;
    }

    ctx->pc = 0x3023e8u;

label_3023e8:
    // 0x3023e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3023e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3023ec:
    // 0x3023ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3023ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3023f0:
    // 0x3023f0: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3023f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3023f4:
    // 0x3023f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3023f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3023f8:
    // 0x3023f8: 0x8e051db4  lw          $a1, 0x1DB4($s0)
    ctx->pc = 0x3023f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7604)));
label_3023fc:
    // 0x3023fc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302400:
    if (ctx->pc == 0x302400u) {
        ctx->pc = 0x302400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3023FCu;
        // 0x302400: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302404u;
        goto label_302404;
    }
    ctx->pc = 0x3023FCu;
    {
        const bool branch_taken_0x3023fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3023fc) {
            ctx->pc = 0x302400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3023FCu;
            // 0x302400: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302420u;
            goto label_302420;
        }
    }
    ctx->pc = 0x302404u;
label_302404:
    // 0x302404: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302408:
    // 0x302408: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30240c:
    // 0x30240c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30240cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302410:
    // 0x302410: 0x60f809  jalr        $v1
label_302414:
    if (ctx->pc == 0x302414u) {
        ctx->pc = 0x302414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302410u;
        // 0x302414: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302418u;
        goto label_302418;
    }
    ctx->pc = 0x302410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302418u);
        ctx->pc = 0x302414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302410u;
        // 0x302414: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302410u, 0x302418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302418u;
label_302418:
    // 0x302418: 0xae001db4  sw          $zero, 0x1DB4($s0)
    ctx->pc = 0x302418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7604), GPR_U32(ctx, 0));
label_30241c:
    // 0x30241c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30241cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302420:
    // 0x302420: 0x8e051db8  lw          $a1, 0x1DB8($s0)
    ctx->pc = 0x302420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7608)));
label_302424:
    // 0x302424: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302428:
    if (ctx->pc == 0x302428u) {
        ctx->pc = 0x302428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302424u;
        // 0x302428: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30242Cu;
        goto label_30242c;
    }
    ctx->pc = 0x302424u;
    {
        const bool branch_taken_0x302424 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302424) {
            ctx->pc = 0x302428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302424u;
            // 0x302428: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302448u;
            goto label_302448;
        }
    }
    ctx->pc = 0x30242Cu;
label_30242c:
    // 0x30242c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30242cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302430:
    // 0x302430: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302434:
    // 0x302434: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302438:
    // 0x302438: 0x60f809  jalr        $v1
label_30243c:
    if (ctx->pc == 0x30243Cu) {
        ctx->pc = 0x30243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302438u;
        // 0x30243c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302440u;
        goto label_302440;
    }
    ctx->pc = 0x302438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302440u);
        ctx->pc = 0x30243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302438u;
        // 0x30243c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302438u, 0x302440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302440u;
label_302440:
    // 0x302440: 0xae001db8  sw          $zero, 0x1DB8($s0)
    ctx->pc = 0x302440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7608), GPR_U32(ctx, 0));
label_302444:
    // 0x302444: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302444u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302448:
    // 0x302448: 0x8e051dbc  lw          $a1, 0x1DBC($s0)
    ctx->pc = 0x302448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7612)));
label_30244c:
    // 0x30244c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302450:
    if (ctx->pc == 0x302450u) {
        ctx->pc = 0x302450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30244Cu;
        // 0x302450: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302454u;
        goto label_302454;
    }
    ctx->pc = 0x30244Cu;
    {
        const bool branch_taken_0x30244c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30244c) {
            ctx->pc = 0x302450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30244Cu;
            // 0x302450: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302470u;
            goto label_302470;
        }
    }
    ctx->pc = 0x302454u;
label_302454:
    // 0x302454: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302458:
    // 0x302458: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30245c:
    // 0x30245c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30245cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302460:
    // 0x302460: 0x60f809  jalr        $v1
label_302464:
    if (ctx->pc == 0x302464u) {
        ctx->pc = 0x302464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302460u;
        // 0x302464: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302468u;
        goto label_302468;
    }
    ctx->pc = 0x302460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302468u);
        ctx->pc = 0x302464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302460u;
        // 0x302464: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302460u, 0x302468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302468u;
label_302468:
    // 0x302468: 0xae001dbc  sw          $zero, 0x1DBC($s0)
    ctx->pc = 0x302468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7612), GPR_U32(ctx, 0));
label_30246c:
    // 0x30246c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30246cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302470:
    // 0x302470: 0x8e051dc0  lw          $a1, 0x1DC0($s0)
    ctx->pc = 0x302470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7616)));
label_302474:
    // 0x302474: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302478:
    if (ctx->pc == 0x302478u) {
        ctx->pc = 0x302478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302474u;
        // 0x302478: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30247Cu;
        goto label_30247c;
    }
    ctx->pc = 0x302474u;
    {
        const bool branch_taken_0x302474 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302474) {
            ctx->pc = 0x302478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302474u;
            // 0x302478: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302498u;
            goto label_302498;
        }
    }
    ctx->pc = 0x30247Cu;
label_30247c:
    // 0x30247c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30247cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302480:
    // 0x302480: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302484:
    // 0x302484: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302488:
    // 0x302488: 0x60f809  jalr        $v1
label_30248c:
    if (ctx->pc == 0x30248Cu) {
        ctx->pc = 0x30248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302488u;
        // 0x30248c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302490u;
        goto label_302490;
    }
    ctx->pc = 0x302488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302490u);
        ctx->pc = 0x30248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302488u;
        // 0x30248c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302488u, 0x302490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302490u;
label_302490:
    // 0x302490: 0xae001dc0  sw          $zero, 0x1DC0($s0)
    ctx->pc = 0x302490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7616), GPR_U32(ctx, 0));
label_302494:
    // 0x302494: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302494u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302498:
    // 0x302498: 0x8e051dc4  lw          $a1, 0x1DC4($s0)
    ctx->pc = 0x302498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7620)));
label_30249c:
    // 0x30249c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3024a0:
    if (ctx->pc == 0x3024A0u) {
        ctx->pc = 0x3024A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30249Cu;
        // 0x3024a0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3024A4u;
        goto label_3024a4;
    }
    ctx->pc = 0x30249Cu;
    {
        const bool branch_taken_0x30249c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30249c) {
            ctx->pc = 0x3024A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30249Cu;
            // 0x3024a0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3024C0u;
            goto label_3024c0;
        }
    }
    ctx->pc = 0x3024A4u;
label_3024a4:
    // 0x3024a4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3024a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3024a8:
    // 0x3024a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3024a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3024ac:
    // 0x3024ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3024acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3024b0:
    // 0x3024b0: 0x60f809  jalr        $v1
label_3024b4:
    if (ctx->pc == 0x3024B4u) {
        ctx->pc = 0x3024B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3024B0u;
        // 0x3024b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3024B8u;
        goto label_3024b8;
    }
    ctx->pc = 0x3024B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3024B8u);
        ctx->pc = 0x3024B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3024B0u;
        // 0x3024b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3024B0u, 0x3024B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3024B8u;
label_3024b8:
    // 0x3024b8: 0xae001dc4  sw          $zero, 0x1DC4($s0)
    ctx->pc = 0x3024b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7620), GPR_U32(ctx, 0));
label_3024bc:
    // 0x3024bc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3024bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3024c0:
    // 0x3024c0: 0x8e051dc8  lw          $a1, 0x1DC8($s0)
    ctx->pc = 0x3024c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7624)));
label_3024c4:
    // 0x3024c4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3024c8:
    if (ctx->pc == 0x3024C8u) {
        ctx->pc = 0x3024C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3024C4u;
        // 0x3024c8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3024CCu;
        goto label_3024cc;
    }
    ctx->pc = 0x3024C4u;
    {
        const bool branch_taken_0x3024c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3024c4) {
            ctx->pc = 0x3024C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3024C4u;
            // 0x3024c8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3024E8u;
            goto label_3024e8;
        }
    }
    ctx->pc = 0x3024CCu;
label_3024cc:
    // 0x3024cc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3024ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3024d0:
    // 0x3024d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3024d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3024d4:
    // 0x3024d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3024d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3024d8:
    // 0x3024d8: 0x60f809  jalr        $v1
label_3024dc:
    if (ctx->pc == 0x3024DCu) {
        ctx->pc = 0x3024DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3024D8u;
        // 0x3024dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3024E0u;
        goto label_3024e0;
    }
    ctx->pc = 0x3024D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3024E0u);
        ctx->pc = 0x3024DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3024D8u;
        // 0x3024dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3024D8u, 0x3024E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3024E0u;
label_3024e0:
    // 0x3024e0: 0xae001dc8  sw          $zero, 0x1DC8($s0)
    ctx->pc = 0x3024e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7624), GPR_U32(ctx, 0));
label_3024e4:
    // 0x3024e4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3024e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3024e8:
    // 0x3024e8: 0x8e051dcc  lw          $a1, 0x1DCC($s0)
    ctx->pc = 0x3024e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7628)));
label_3024ec:
    // 0x3024ec: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3024f0:
    if (ctx->pc == 0x3024F0u) {
        ctx->pc = 0x3024F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3024ECu;
        // 0x3024f0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3024F4u;
        goto label_3024f4;
    }
    ctx->pc = 0x3024ECu;
    {
        const bool branch_taken_0x3024ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3024ec) {
            ctx->pc = 0x3024F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3024ECu;
            // 0x3024f0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302510u;
            goto label_302510;
        }
    }
    ctx->pc = 0x3024F4u;
label_3024f4:
    // 0x3024f4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3024f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3024f8:
    // 0x3024f8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3024f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3024fc:
    // 0x3024fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3024fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302500:
    // 0x302500: 0x60f809  jalr        $v1
label_302504:
    if (ctx->pc == 0x302504u) {
        ctx->pc = 0x302504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302500u;
        // 0x302504: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302508u;
        goto label_302508;
    }
    ctx->pc = 0x302500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302508u);
        ctx->pc = 0x302504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302500u;
        // 0x302504: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302500u, 0x302508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302508u;
label_302508:
    // 0x302508: 0xae001dcc  sw          $zero, 0x1DCC($s0)
    ctx->pc = 0x302508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7628), GPR_U32(ctx, 0));
label_30250c:
    // 0x30250c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30250cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302510:
    // 0x302510: 0x8e051dd0  lw          $a1, 0x1DD0($s0)
    ctx->pc = 0x302510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7632)));
label_302514:
    // 0x302514: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302518:
    if (ctx->pc == 0x302518u) {
        ctx->pc = 0x302518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302514u;
        // 0x302518: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30251Cu;
        goto label_30251c;
    }
    ctx->pc = 0x302514u;
    {
        const bool branch_taken_0x302514 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302514) {
            ctx->pc = 0x302518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302514u;
            // 0x302518: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302538u;
            goto label_302538;
        }
    }
    ctx->pc = 0x30251Cu;
label_30251c:
    // 0x30251c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30251cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302520:
    // 0x302520: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302524:
    // 0x302524: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302528:
    // 0x302528: 0x60f809  jalr        $v1
label_30252c:
    if (ctx->pc == 0x30252Cu) {
        ctx->pc = 0x30252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302528u;
        // 0x30252c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302530u;
        goto label_302530;
    }
    ctx->pc = 0x302528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302530u);
        ctx->pc = 0x30252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302528u;
        // 0x30252c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302528u, 0x302530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302530u;
label_302530:
    // 0x302530: 0xae001dd0  sw          $zero, 0x1DD0($s0)
    ctx->pc = 0x302530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7632), GPR_U32(ctx, 0));
label_302534:
    // 0x302534: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302534u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302538:
    // 0x302538: 0x8e051dd4  lw          $a1, 0x1DD4($s0)
    ctx->pc = 0x302538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7636)));
label_30253c:
    // 0x30253c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302540:
    if (ctx->pc == 0x302540u) {
        ctx->pc = 0x302540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30253Cu;
        // 0x302540: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302544u;
        goto label_302544;
    }
    ctx->pc = 0x30253Cu;
    {
        const bool branch_taken_0x30253c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30253c) {
            ctx->pc = 0x302540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30253Cu;
            // 0x302540: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302560u;
            goto label_302560;
        }
    }
    ctx->pc = 0x302544u;
label_302544:
    // 0x302544: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302548:
    // 0x302548: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30254c:
    // 0x30254c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30254cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302550:
    // 0x302550: 0x60f809  jalr        $v1
label_302554:
    if (ctx->pc == 0x302554u) {
        ctx->pc = 0x302554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302550u;
        // 0x302554: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302558u;
        goto label_302558;
    }
    ctx->pc = 0x302550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302558u);
        ctx->pc = 0x302554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302550u;
        // 0x302554: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302550u, 0x302558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302558u;
label_302558:
    // 0x302558: 0xae001dd4  sw          $zero, 0x1DD4($s0)
    ctx->pc = 0x302558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7636), GPR_U32(ctx, 0));
label_30255c:
    // 0x30255c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30255cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302560:
    // 0x302560: 0x8e051dd8  lw          $a1, 0x1DD8($s0)
    ctx->pc = 0x302560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7640)));
label_302564:
    // 0x302564: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302568:
    if (ctx->pc == 0x302568u) {
        ctx->pc = 0x302568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302564u;
        // 0x302568: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30256Cu;
        goto label_30256c;
    }
    ctx->pc = 0x302564u;
    {
        const bool branch_taken_0x302564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302564) {
            ctx->pc = 0x302568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302564u;
            // 0x302568: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302588u;
            goto label_302588;
        }
    }
    ctx->pc = 0x30256Cu;
label_30256c:
    // 0x30256c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30256cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302570:
    // 0x302570: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302570u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302574:
    // 0x302574: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302578:
    // 0x302578: 0x60f809  jalr        $v1
label_30257c:
    if (ctx->pc == 0x30257Cu) {
        ctx->pc = 0x30257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302578u;
        // 0x30257c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302580u;
        goto label_302580;
    }
    ctx->pc = 0x302578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302580u);
        ctx->pc = 0x30257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302578u;
        // 0x30257c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302578u, 0x302580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302580u;
label_302580:
    // 0x302580: 0xae001dd8  sw          $zero, 0x1DD8($s0)
    ctx->pc = 0x302580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7640), GPR_U32(ctx, 0));
label_302584:
    // 0x302584: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302584u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302588:
    // 0x302588: 0x8e051ddc  lw          $a1, 0x1DDC($s0)
    ctx->pc = 0x302588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7644)));
label_30258c:
    // 0x30258c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302590:
    if (ctx->pc == 0x302590u) {
        ctx->pc = 0x302590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30258Cu;
        // 0x302590: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302594u;
        goto label_302594;
    }
    ctx->pc = 0x30258Cu;
    {
        const bool branch_taken_0x30258c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30258c) {
            ctx->pc = 0x302590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30258Cu;
            // 0x302590: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3025B0u;
            goto label_3025b0;
        }
    }
    ctx->pc = 0x302594u;
label_302594:
    // 0x302594: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302598:
    // 0x302598: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30259c:
    // 0x30259c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30259cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3025a0:
    // 0x3025a0: 0x60f809  jalr        $v1
label_3025a4:
    if (ctx->pc == 0x3025A4u) {
        ctx->pc = 0x3025A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025A0u;
        // 0x3025a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3025A8u;
        goto label_3025a8;
    }
    ctx->pc = 0x3025A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3025A8u);
        ctx->pc = 0x3025A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025A0u;
        // 0x3025a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3025A0u, 0x3025A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3025A8u;
label_3025a8:
    // 0x3025a8: 0xae001ddc  sw          $zero, 0x1DDC($s0)
    ctx->pc = 0x3025a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7644), GPR_U32(ctx, 0));
label_3025ac:
    // 0x3025ac: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3025acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3025b0:
    // 0x3025b0: 0x8e051de0  lw          $a1, 0x1DE0($s0)
    ctx->pc = 0x3025b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7648)));
label_3025b4:
    // 0x3025b4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3025b8:
    if (ctx->pc == 0x3025B8u) {
        ctx->pc = 0x3025B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025B4u;
        // 0x3025b8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3025BCu;
        goto label_3025bc;
    }
    ctx->pc = 0x3025B4u;
    {
        const bool branch_taken_0x3025b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3025b4) {
            ctx->pc = 0x3025B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3025B4u;
            // 0x3025b8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3025D8u;
            goto label_3025d8;
        }
    }
    ctx->pc = 0x3025BCu;
label_3025bc:
    // 0x3025bc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3025bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3025c0:
    // 0x3025c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3025c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3025c4:
    // 0x3025c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3025c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3025c8:
    // 0x3025c8: 0x60f809  jalr        $v1
label_3025cc:
    if (ctx->pc == 0x3025CCu) {
        ctx->pc = 0x3025CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025C8u;
        // 0x3025cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3025D0u;
        goto label_3025d0;
    }
    ctx->pc = 0x3025C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3025D0u);
        ctx->pc = 0x3025CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025C8u;
        // 0x3025cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3025C8u, 0x3025D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3025D0u;
label_3025d0:
    // 0x3025d0: 0xae001de0  sw          $zero, 0x1DE0($s0)
    ctx->pc = 0x3025d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7648), GPR_U32(ctx, 0));
label_3025d4:
    // 0x3025d4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3025d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3025d8:
    // 0x3025d8: 0x8e051de4  lw          $a1, 0x1DE4($s0)
    ctx->pc = 0x3025d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7652)));
label_3025dc:
    // 0x3025dc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3025e0:
    if (ctx->pc == 0x3025E0u) {
        ctx->pc = 0x3025E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025DCu;
        // 0x3025e0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3025E4u;
        goto label_3025e4;
    }
    ctx->pc = 0x3025DCu;
    {
        const bool branch_taken_0x3025dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3025dc) {
            ctx->pc = 0x3025E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3025DCu;
            // 0x3025e0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302600u;
            goto label_302600;
        }
    }
    ctx->pc = 0x3025E4u;
label_3025e4:
    // 0x3025e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3025e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3025e8:
    // 0x3025e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3025e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3025ec:
    // 0x3025ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3025ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3025f0:
    // 0x3025f0: 0x60f809  jalr        $v1
label_3025f4:
    if (ctx->pc == 0x3025F4u) {
        ctx->pc = 0x3025F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025F0u;
        // 0x3025f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3025F8u;
        goto label_3025f8;
    }
    ctx->pc = 0x3025F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3025F8u);
        ctx->pc = 0x3025F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025F0u;
        // 0x3025f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3025F0u, 0x3025F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3025F8u;
label_3025f8:
    // 0x3025f8: 0xae001de4  sw          $zero, 0x1DE4($s0)
    ctx->pc = 0x3025f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7652), GPR_U32(ctx, 0));
label_3025fc:
    // 0x3025fc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3025fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302600:
    // 0x302600: 0x8e051de8  lw          $a1, 0x1DE8($s0)
    ctx->pc = 0x302600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7656)));
label_302604:
    // 0x302604: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302608:
    if (ctx->pc == 0x302608u) {
        ctx->pc = 0x302608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302604u;
        // 0x302608: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30260Cu;
        goto label_30260c;
    }
    ctx->pc = 0x302604u;
    {
        const bool branch_taken_0x302604 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302604) {
            ctx->pc = 0x302608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302604u;
            // 0x302608: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302628u;
            goto label_302628;
        }
    }
    ctx->pc = 0x30260Cu;
label_30260c:
    // 0x30260c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302610:
    // 0x302610: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302614:
    // 0x302614: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302618:
    // 0x302618: 0x60f809  jalr        $v1
label_30261c:
    if (ctx->pc == 0x30261Cu) {
        ctx->pc = 0x30261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302618u;
        // 0x30261c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302620u;
        goto label_302620;
    }
    ctx->pc = 0x302618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302620u);
        ctx->pc = 0x30261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302618u;
        // 0x30261c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302618u, 0x302620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302620u;
label_302620:
    // 0x302620: 0xae001de8  sw          $zero, 0x1DE8($s0)
    ctx->pc = 0x302620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7656), GPR_U32(ctx, 0));
label_302624:
    // 0x302624: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302624u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302628:
    // 0x302628: 0x8e051dec  lw          $a1, 0x1DEC($s0)
    ctx->pc = 0x302628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7660)));
label_30262c:
    // 0x30262c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302630:
    if (ctx->pc == 0x302630u) {
        ctx->pc = 0x302630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30262Cu;
        // 0x302630: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302634u;
        goto label_302634;
    }
    ctx->pc = 0x30262Cu;
    {
        const bool branch_taken_0x30262c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30262c) {
            ctx->pc = 0x302630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30262Cu;
            // 0x302630: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302650u;
            goto label_302650;
        }
    }
    ctx->pc = 0x302634u;
label_302634:
    // 0x302634: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302638:
    // 0x302638: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302638u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30263c:
    // 0x30263c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30263cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302640:
    // 0x302640: 0x60f809  jalr        $v1
label_302644:
    if (ctx->pc == 0x302644u) {
        ctx->pc = 0x302644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302640u;
        // 0x302644: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302648u;
        goto label_302648;
    }
    ctx->pc = 0x302640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302648u);
        ctx->pc = 0x302644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302640u;
        // 0x302644: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302640u, 0x302648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302648u;
label_302648:
    // 0x302648: 0xae001dec  sw          $zero, 0x1DEC($s0)
    ctx->pc = 0x302648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7660), GPR_U32(ctx, 0));
label_30264c:
    // 0x30264c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30264cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302650:
    // 0x302650: 0x8e051df0  lw          $a1, 0x1DF0($s0)
    ctx->pc = 0x302650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7664)));
label_302654:
    // 0x302654: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302658:
    if (ctx->pc == 0x302658u) {
        ctx->pc = 0x302658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302654u;
        // 0x302658: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30265Cu;
        goto label_30265c;
    }
    ctx->pc = 0x302654u;
    {
        const bool branch_taken_0x302654 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302654) {
            ctx->pc = 0x302658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302654u;
            // 0x302658: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302678u;
            goto label_302678;
        }
    }
    ctx->pc = 0x30265Cu;
label_30265c:
    // 0x30265c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30265cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302660:
    // 0x302660: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302664:
    // 0x302664: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302668:
    // 0x302668: 0x60f809  jalr        $v1
label_30266c:
    if (ctx->pc == 0x30266Cu) {
        ctx->pc = 0x30266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302668u;
        // 0x30266c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302670u;
        goto label_302670;
    }
    ctx->pc = 0x302668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302670u);
        ctx->pc = 0x30266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302668u;
        // 0x30266c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302668u, 0x302670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302670u;
label_302670:
    // 0x302670: 0xae001df0  sw          $zero, 0x1DF0($s0)
    ctx->pc = 0x302670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7664), GPR_U32(ctx, 0));
label_302674:
    // 0x302674: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302674u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302678:
    // 0x302678: 0x8e051df4  lw          $a1, 0x1DF4($s0)
    ctx->pc = 0x302678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7668)));
label_30267c:
    // 0x30267c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302680:
    if (ctx->pc == 0x302680u) {
        ctx->pc = 0x302680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30267Cu;
        // 0x302680: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302684u;
        goto label_302684;
    }
    ctx->pc = 0x30267Cu;
    {
        const bool branch_taken_0x30267c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30267c) {
            ctx->pc = 0x302680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30267Cu;
            // 0x302680: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3026A0u;
            goto label_3026a0;
        }
    }
    ctx->pc = 0x302684u;
label_302684:
    // 0x302684: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302688:
    // 0x302688: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30268c:
    // 0x30268c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30268cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302690:
    // 0x302690: 0x60f809  jalr        $v1
label_302694:
    if (ctx->pc == 0x302694u) {
        ctx->pc = 0x302694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302690u;
        // 0x302694: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302698u;
        goto label_302698;
    }
    ctx->pc = 0x302690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302698u);
        ctx->pc = 0x302694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302690u;
        // 0x302694: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302690u, 0x302698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302698u;
label_302698:
    // 0x302698: 0xae001df4  sw          $zero, 0x1DF4($s0)
    ctx->pc = 0x302698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7668), GPR_U32(ctx, 0));
label_30269c:
    // 0x30269c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30269cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3026a0:
    // 0x3026a0: 0x8e051df8  lw          $a1, 0x1DF8($s0)
    ctx->pc = 0x3026a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7672)));
label_3026a4:
    // 0x3026a4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3026a8:
    if (ctx->pc == 0x3026A8u) {
        ctx->pc = 0x3026A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3026A4u;
        // 0x3026a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3026ACu;
        goto label_3026ac;
    }
    ctx->pc = 0x3026A4u;
    {
        const bool branch_taken_0x3026a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3026a4) {
            ctx->pc = 0x3026A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3026A4u;
            // 0x3026a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3026C8u;
            goto label_3026c8;
        }
    }
    ctx->pc = 0x3026ACu;
label_3026ac:
    // 0x3026ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3026acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3026b0:
    // 0x3026b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3026b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3026b4:
    // 0x3026b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3026b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3026b8:
    // 0x3026b8: 0x60f809  jalr        $v1
label_3026bc:
    if (ctx->pc == 0x3026BCu) {
        ctx->pc = 0x3026BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3026B8u;
        // 0x3026bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3026C0u;
        goto label_3026c0;
    }
    ctx->pc = 0x3026B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3026C0u);
        ctx->pc = 0x3026BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3026B8u;
        // 0x3026bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3026B8u, 0x3026C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3026C0u;
label_3026c0:
    // 0x3026c0: 0xae001df8  sw          $zero, 0x1DF8($s0)
    ctx->pc = 0x3026c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7672), GPR_U32(ctx, 0));
label_3026c4:
    // 0x3026c4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3026c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3026c8:
    // 0x3026c8: 0x8e051dfc  lw          $a1, 0x1DFC($s0)
    ctx->pc = 0x3026c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7676)));
label_3026cc:
    // 0x3026cc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3026d0:
    if (ctx->pc == 0x3026D0u) {
        ctx->pc = 0x3026D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3026CCu;
        // 0x3026d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3026D4u;
        goto label_3026d4;
    }
    ctx->pc = 0x3026CCu;
    {
        const bool branch_taken_0x3026cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3026cc) {
            ctx->pc = 0x3026D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3026CCu;
            // 0x3026d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3026F0u;
            goto label_3026f0;
        }
    }
    ctx->pc = 0x3026D4u;
label_3026d4:
    // 0x3026d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3026d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3026d8:
    // 0x3026d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3026d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3026dc:
    // 0x3026dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3026dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3026e0:
    // 0x3026e0: 0x60f809  jalr        $v1
label_3026e4:
    if (ctx->pc == 0x3026E4u) {
        ctx->pc = 0x3026E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3026E0u;
        // 0x3026e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3026E8u;
        goto label_3026e8;
    }
    ctx->pc = 0x3026E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3026E8u);
        ctx->pc = 0x3026E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3026E0u;
        // 0x3026e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3026E0u, 0x3026E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3026E8u;
label_3026e8:
    // 0x3026e8: 0xae001dfc  sw          $zero, 0x1DFC($s0)
    ctx->pc = 0x3026e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7676), GPR_U32(ctx, 0));
label_3026ec:
    // 0x3026ec: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3026ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3026f0:
    // 0x3026f0: 0x8e051e00  lw          $a1, 0x1E00($s0)
    ctx->pc = 0x3026f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7680)));
label_3026f4:
    // 0x3026f4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3026f8:
    if (ctx->pc == 0x3026F8u) {
        ctx->pc = 0x3026F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3026F4u;
        // 0x3026f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3026FCu;
        goto label_3026fc;
    }
    ctx->pc = 0x3026F4u;
    {
        const bool branch_taken_0x3026f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3026f4) {
            ctx->pc = 0x3026F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3026F4u;
            // 0x3026f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302718u;
            goto label_302718;
        }
    }
    ctx->pc = 0x3026FCu;
label_3026fc:
    // 0x3026fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3026fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302700:
    // 0x302700: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302704:
    // 0x302704: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302708:
    // 0x302708: 0x60f809  jalr        $v1
label_30270c:
    if (ctx->pc == 0x30270Cu) {
        ctx->pc = 0x30270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302708u;
        // 0x30270c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302710u;
        goto label_302710;
    }
    ctx->pc = 0x302708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302710u);
        ctx->pc = 0x30270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302708u;
        // 0x30270c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302708u, 0x302710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302710u;
label_302710:
    // 0x302710: 0xae001e00  sw          $zero, 0x1E00($s0)
    ctx->pc = 0x302710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7680), GPR_U32(ctx, 0));
label_302714:
    // 0x302714: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302714u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302718:
    // 0x302718: 0x8e051e04  lw          $a1, 0x1E04($s0)
    ctx->pc = 0x302718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7684)));
label_30271c:
    // 0x30271c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302720:
    if (ctx->pc == 0x302720u) {
        ctx->pc = 0x302720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30271Cu;
        // 0x302720: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302724u;
        goto label_302724;
    }
    ctx->pc = 0x30271Cu;
    {
        const bool branch_taken_0x30271c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30271c) {
            ctx->pc = 0x302720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30271Cu;
            // 0x302720: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302740u;
            goto label_302740;
        }
    }
    ctx->pc = 0x302724u;
label_302724:
    // 0x302724: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302728:
    // 0x302728: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30272c:
    // 0x30272c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30272cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302730:
    // 0x302730: 0x60f809  jalr        $v1
label_302734:
    if (ctx->pc == 0x302734u) {
        ctx->pc = 0x302734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302730u;
        // 0x302734: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302738u;
        goto label_302738;
    }
    ctx->pc = 0x302730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302738u);
        ctx->pc = 0x302734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302730u;
        // 0x302734: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302730u, 0x302738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302738u;
label_302738:
    // 0x302738: 0xae001e04  sw          $zero, 0x1E04($s0)
    ctx->pc = 0x302738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7684), GPR_U32(ctx, 0));
label_30273c:
    // 0x30273c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30273cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302740:
    // 0x302740: 0x8e051e08  lw          $a1, 0x1E08($s0)
    ctx->pc = 0x302740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7688)));
label_302744:
    // 0x302744: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302748:
    if (ctx->pc == 0x302748u) {
        ctx->pc = 0x302748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302744u;
        // 0x302748: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30274Cu;
        goto label_30274c;
    }
    ctx->pc = 0x302744u;
    {
        const bool branch_taken_0x302744 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302744) {
            ctx->pc = 0x302748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302744u;
            // 0x302748: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302768u;
            goto label_302768;
        }
    }
    ctx->pc = 0x30274Cu;
label_30274c:
    // 0x30274c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30274cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302750:
    // 0x302750: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302754:
    // 0x302754: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302758:
    // 0x302758: 0x60f809  jalr        $v1
label_30275c:
    if (ctx->pc == 0x30275Cu) {
        ctx->pc = 0x30275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302758u;
        // 0x30275c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302760u;
        goto label_302760;
    }
    ctx->pc = 0x302758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302760u);
        ctx->pc = 0x30275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302758u;
        // 0x30275c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302758u, 0x302760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302760u;
label_302760:
    // 0x302760: 0xae001e08  sw          $zero, 0x1E08($s0)
    ctx->pc = 0x302760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7688), GPR_U32(ctx, 0));
label_302764:
    // 0x302764: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302764u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302768:
    // 0x302768: 0x8e051e0c  lw          $a1, 0x1E0C($s0)
    ctx->pc = 0x302768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7692)));
label_30276c:
    // 0x30276c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302770:
    if (ctx->pc == 0x302770u) {
        ctx->pc = 0x302770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30276Cu;
        // 0x302770: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302774u;
        goto label_302774;
    }
    ctx->pc = 0x30276Cu;
    {
        const bool branch_taken_0x30276c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30276c) {
            ctx->pc = 0x302770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30276Cu;
            // 0x302770: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302790u;
            goto label_302790;
        }
    }
    ctx->pc = 0x302774u;
label_302774:
    // 0x302774: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302778:
    // 0x302778: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30277c:
    // 0x30277c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302780:
    // 0x302780: 0x60f809  jalr        $v1
label_302784:
    if (ctx->pc == 0x302784u) {
        ctx->pc = 0x302784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302780u;
        // 0x302784: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302788u;
        goto label_302788;
    }
    ctx->pc = 0x302780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302788u);
        ctx->pc = 0x302784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302780u;
        // 0x302784: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302780u, 0x302788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302788u;
label_302788:
    // 0x302788: 0xae001e0c  sw          $zero, 0x1E0C($s0)
    ctx->pc = 0x302788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7692), GPR_U32(ctx, 0));
label_30278c:
    // 0x30278c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30278cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302790:
    // 0x302790: 0x8e051e10  lw          $a1, 0x1E10($s0)
    ctx->pc = 0x302790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7696)));
label_302794:
    // 0x302794: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302798:
    if (ctx->pc == 0x302798u) {
        ctx->pc = 0x302798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302794u;
        // 0x302798: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30279Cu;
        goto label_30279c;
    }
    ctx->pc = 0x302794u;
    {
        const bool branch_taken_0x302794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302794) {
            ctx->pc = 0x302798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302794u;
            // 0x302798: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3027B8u;
            goto label_3027b8;
        }
    }
    ctx->pc = 0x30279Cu;
label_30279c:
    // 0x30279c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30279cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3027a0:
    // 0x3027a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3027a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3027a4:
    // 0x3027a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3027a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3027a8:
    // 0x3027a8: 0x60f809  jalr        $v1
label_3027ac:
    if (ctx->pc == 0x3027ACu) {
        ctx->pc = 0x3027ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027A8u;
        // 0x3027ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3027B0u;
        goto label_3027b0;
    }
    ctx->pc = 0x3027A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3027B0u);
        ctx->pc = 0x3027ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027A8u;
        // 0x3027ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3027A8u, 0x3027B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3027B0u;
label_3027b0:
    // 0x3027b0: 0xae001e10  sw          $zero, 0x1E10($s0)
    ctx->pc = 0x3027b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7696), GPR_U32(ctx, 0));
label_3027b4:
    // 0x3027b4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3027b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3027b8:
    // 0x3027b8: 0x8e051e14  lw          $a1, 0x1E14($s0)
    ctx->pc = 0x3027b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7700)));
label_3027bc:
    // 0x3027bc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3027c0:
    if (ctx->pc == 0x3027C0u) {
        ctx->pc = 0x3027C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027BCu;
        // 0x3027c0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3027C4u;
        goto label_3027c4;
    }
    ctx->pc = 0x3027BCu;
    {
        const bool branch_taken_0x3027bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3027bc) {
            ctx->pc = 0x3027C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3027BCu;
            // 0x3027c0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3027E0u;
            goto label_3027e0;
        }
    }
    ctx->pc = 0x3027C4u;
label_3027c4:
    // 0x3027c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3027c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3027c8:
    // 0x3027c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3027c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3027cc:
    // 0x3027cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3027ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3027d0:
    // 0x3027d0: 0x60f809  jalr        $v1
label_3027d4:
    if (ctx->pc == 0x3027D4u) {
        ctx->pc = 0x3027D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027D0u;
        // 0x3027d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3027D8u;
        goto label_3027d8;
    }
    ctx->pc = 0x3027D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3027D8u);
        ctx->pc = 0x3027D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027D0u;
        // 0x3027d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3027D0u, 0x3027D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3027D8u;
label_3027d8:
    // 0x3027d8: 0xae001e14  sw          $zero, 0x1E14($s0)
    ctx->pc = 0x3027d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7700), GPR_U32(ctx, 0));
label_3027dc:
    // 0x3027dc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3027dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3027e0:
    // 0x3027e0: 0x8e051e18  lw          $a1, 0x1E18($s0)
    ctx->pc = 0x3027e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7704)));
label_3027e4:
    // 0x3027e4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3027e8:
    if (ctx->pc == 0x3027E8u) {
        ctx->pc = 0x3027E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027E4u;
        // 0x3027e8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3027ECu;
        goto label_3027ec;
    }
    ctx->pc = 0x3027E4u;
    {
        const bool branch_taken_0x3027e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3027e4) {
            ctx->pc = 0x3027E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3027E4u;
            // 0x3027e8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302808u;
            goto label_302808;
        }
    }
    ctx->pc = 0x3027ECu;
label_3027ec:
    // 0x3027ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3027ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3027f0:
    // 0x3027f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3027f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3027f4:
    // 0x3027f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3027f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3027f8:
    // 0x3027f8: 0x60f809  jalr        $v1
label_3027fc:
    if (ctx->pc == 0x3027FCu) {
        ctx->pc = 0x3027FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027F8u;
        // 0x3027fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302800u;
        goto label_302800;
    }
    ctx->pc = 0x3027F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302800u);
        ctx->pc = 0x3027FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027F8u;
        // 0x3027fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3027F8u, 0x302800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302800u;
label_302800:
    // 0x302800: 0xae001e18  sw          $zero, 0x1E18($s0)
    ctx->pc = 0x302800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7704), GPR_U32(ctx, 0));
label_302804:
    // 0x302804: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302804u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302808:
    // 0x302808: 0x8e051e1c  lw          $a1, 0x1E1C($s0)
    ctx->pc = 0x302808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7708)));
label_30280c:
    // 0x30280c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302810:
    if (ctx->pc == 0x302810u) {
        ctx->pc = 0x302810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30280Cu;
        // 0x302810: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302814u;
        goto label_302814;
    }
    ctx->pc = 0x30280Cu;
    {
        const bool branch_taken_0x30280c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30280c) {
            ctx->pc = 0x302810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30280Cu;
            // 0x302810: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302830u;
            goto label_302830;
        }
    }
    ctx->pc = 0x302814u;
label_302814:
    // 0x302814: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302818:
    // 0x302818: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30281c:
    // 0x30281c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30281cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302820:
    // 0x302820: 0x60f809  jalr        $v1
label_302824:
    if (ctx->pc == 0x302824u) {
        ctx->pc = 0x302824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302820u;
        // 0x302824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302828u;
        goto label_302828;
    }
    ctx->pc = 0x302820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302828u);
        ctx->pc = 0x302824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302820u;
        // 0x302824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302820u, 0x302828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302828u;
label_302828:
    // 0x302828: 0xae001e1c  sw          $zero, 0x1E1C($s0)
    ctx->pc = 0x302828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7708), GPR_U32(ctx, 0));
label_30282c:
    // 0x30282c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30282cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302830:
    // 0x302830: 0x8e051e20  lw          $a1, 0x1E20($s0)
    ctx->pc = 0x302830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7712)));
label_302834:
    // 0x302834: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302838:
    if (ctx->pc == 0x302838u) {
        ctx->pc = 0x302838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302834u;
        // 0x302838: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30283Cu;
        goto label_30283c;
    }
    ctx->pc = 0x302834u;
    {
        const bool branch_taken_0x302834 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302834) {
            ctx->pc = 0x302838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302834u;
            // 0x302838: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302858u;
            goto label_302858;
        }
    }
    ctx->pc = 0x30283Cu;
label_30283c:
    // 0x30283c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30283cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302840:
    // 0x302840: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302844:
    // 0x302844: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302848:
    // 0x302848: 0x60f809  jalr        $v1
label_30284c:
    if (ctx->pc == 0x30284Cu) {
        ctx->pc = 0x30284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302848u;
        // 0x30284c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302850u;
        goto label_302850;
    }
    ctx->pc = 0x302848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302850u);
        ctx->pc = 0x30284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302848u;
        // 0x30284c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302848u, 0x302850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302850u;
label_302850:
    // 0x302850: 0xae001e20  sw          $zero, 0x1E20($s0)
    ctx->pc = 0x302850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7712), GPR_U32(ctx, 0));
label_302854:
    // 0x302854: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302854u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302858:
    // 0x302858: 0x8e051e24  lw          $a1, 0x1E24($s0)
    ctx->pc = 0x302858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7716)));
label_30285c:
    // 0x30285c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302860:
    if (ctx->pc == 0x302860u) {
        ctx->pc = 0x302860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30285Cu;
        // 0x302860: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302864u;
        goto label_302864;
    }
    ctx->pc = 0x30285Cu;
    {
        const bool branch_taken_0x30285c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30285c) {
            ctx->pc = 0x302860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30285Cu;
            // 0x302860: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302880u;
            goto label_302880;
        }
    }
    ctx->pc = 0x302864u;
label_302864:
    // 0x302864: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302868:
    // 0x302868: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30286c:
    // 0x30286c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30286cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302870:
    // 0x302870: 0x60f809  jalr        $v1
label_302874:
    if (ctx->pc == 0x302874u) {
        ctx->pc = 0x302874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302870u;
        // 0x302874: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302878u;
        goto label_302878;
    }
    ctx->pc = 0x302870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302878u);
        ctx->pc = 0x302874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302870u;
        // 0x302874: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302870u, 0x302878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302878u;
label_302878:
    // 0x302878: 0xae001e24  sw          $zero, 0x1E24($s0)
    ctx->pc = 0x302878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7716), GPR_U32(ctx, 0));
label_30287c:
    // 0x30287c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30287cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302880:
    // 0x302880: 0x8e051e28  lw          $a1, 0x1E28($s0)
    ctx->pc = 0x302880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7720)));
label_302884:
    // 0x302884: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302888:
    if (ctx->pc == 0x302888u) {
        ctx->pc = 0x302888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302884u;
        // 0x302888: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30288Cu;
        goto label_30288c;
    }
    ctx->pc = 0x302884u;
    {
        const bool branch_taken_0x302884 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302884) {
            ctx->pc = 0x302888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302884u;
            // 0x302888: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3028A8u;
            goto label_3028a8;
        }
    }
    ctx->pc = 0x30288Cu;
label_30288c:
    // 0x30288c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30288cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302890:
    // 0x302890: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302894:
    // 0x302894: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302898:
    // 0x302898: 0x60f809  jalr        $v1
label_30289c:
    if (ctx->pc == 0x30289Cu) {
        ctx->pc = 0x30289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302898u;
        // 0x30289c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3028A0u;
        goto label_3028a0;
    }
    ctx->pc = 0x302898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3028A0u);
        ctx->pc = 0x30289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302898u;
        // 0x30289c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302898u, 0x3028A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3028A0u;
label_3028a0:
    // 0x3028a0: 0xae001e28  sw          $zero, 0x1E28($s0)
    ctx->pc = 0x3028a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7720), GPR_U32(ctx, 0));
label_3028a4:
    // 0x3028a4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3028a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3028a8:
    // 0x3028a8: 0x8e051e2c  lw          $a1, 0x1E2C($s0)
    ctx->pc = 0x3028a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7724)));
label_3028ac:
    // 0x3028ac: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3028b0:
    if (ctx->pc == 0x3028B0u) {
        ctx->pc = 0x3028B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028ACu;
        // 0x3028b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3028B4u;
        goto label_3028b4;
    }
    ctx->pc = 0x3028ACu;
    {
        const bool branch_taken_0x3028ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3028ac) {
            ctx->pc = 0x3028B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3028ACu;
            // 0x3028b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3028D0u;
            goto label_3028d0;
        }
    }
    ctx->pc = 0x3028B4u;
label_3028b4:
    // 0x3028b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3028b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3028b8:
    // 0x3028b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3028b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3028bc:
    // 0x3028bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3028bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3028c0:
    // 0x3028c0: 0x60f809  jalr        $v1
label_3028c4:
    if (ctx->pc == 0x3028C4u) {
        ctx->pc = 0x3028C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028C0u;
        // 0x3028c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3028C8u;
        goto label_3028c8;
    }
    ctx->pc = 0x3028C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3028C8u);
        ctx->pc = 0x3028C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028C0u;
        // 0x3028c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3028C0u, 0x3028C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3028C8u;
label_3028c8:
    // 0x3028c8: 0xae001e2c  sw          $zero, 0x1E2C($s0)
    ctx->pc = 0x3028c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7724), GPR_U32(ctx, 0));
label_3028cc:
    // 0x3028cc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3028ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3028d0:
    // 0x3028d0: 0x8e051e30  lw          $a1, 0x1E30($s0)
    ctx->pc = 0x3028d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7728)));
label_3028d4:
    // 0x3028d4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3028d8:
    if (ctx->pc == 0x3028D8u) {
        ctx->pc = 0x3028D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028D4u;
        // 0x3028d8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3028DCu;
        goto label_3028dc;
    }
    ctx->pc = 0x3028D4u;
    {
        const bool branch_taken_0x3028d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3028d4) {
            ctx->pc = 0x3028D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3028D4u;
            // 0x3028d8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3028F8u;
            goto label_3028f8;
        }
    }
    ctx->pc = 0x3028DCu;
label_3028dc:
    // 0x3028dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3028dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3028e0:
    // 0x3028e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3028e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3028e4:
    // 0x3028e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3028e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3028e8:
    // 0x3028e8: 0x60f809  jalr        $v1
label_3028ec:
    if (ctx->pc == 0x3028ECu) {
        ctx->pc = 0x3028ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028E8u;
        // 0x3028ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3028F0u;
        goto label_3028f0;
    }
    ctx->pc = 0x3028E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3028F0u);
        ctx->pc = 0x3028ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028E8u;
        // 0x3028ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3028E8u, 0x3028F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3028F0u;
label_3028f0:
    // 0x3028f0: 0xae001e30  sw          $zero, 0x1E30($s0)
    ctx->pc = 0x3028f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7728), GPR_U32(ctx, 0));
label_3028f4:
    // 0x3028f4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3028f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3028f8:
    // 0x3028f8: 0x8e051e34  lw          $a1, 0x1E34($s0)
    ctx->pc = 0x3028f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7732)));
label_3028fc:
    // 0x3028fc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302900:
    if (ctx->pc == 0x302900u) {
        ctx->pc = 0x302900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028FCu;
        // 0x302900: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302904u;
        goto label_302904;
    }
    ctx->pc = 0x3028FCu;
    {
        const bool branch_taken_0x3028fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3028fc) {
            ctx->pc = 0x302900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3028FCu;
            // 0x302900: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302920u;
            goto label_302920;
        }
    }
    ctx->pc = 0x302904u;
label_302904:
    // 0x302904: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302908:
    // 0x302908: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30290c:
    // 0x30290c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30290cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302910:
    // 0x302910: 0x60f809  jalr        $v1
label_302914:
    if (ctx->pc == 0x302914u) {
        ctx->pc = 0x302914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302910u;
        // 0x302914: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302918u;
        goto label_302918;
    }
    ctx->pc = 0x302910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302918u);
        ctx->pc = 0x302914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302910u;
        // 0x302914: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302910u, 0x302918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302918u;
label_302918:
    // 0x302918: 0xae001e34  sw          $zero, 0x1E34($s0)
    ctx->pc = 0x302918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7732), GPR_U32(ctx, 0));
label_30291c:
    // 0x30291c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30291cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302920:
    // 0x302920: 0x8e051e38  lw          $a1, 0x1E38($s0)
    ctx->pc = 0x302920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7736)));
label_302924:
    // 0x302924: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302928:
    if (ctx->pc == 0x302928u) {
        ctx->pc = 0x302928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302924u;
        // 0x302928: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30292Cu;
        goto label_30292c;
    }
    ctx->pc = 0x302924u;
    {
        const bool branch_taken_0x302924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302924) {
            ctx->pc = 0x302928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302924u;
            // 0x302928: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302948u;
            goto label_302948;
        }
    }
    ctx->pc = 0x30292Cu;
label_30292c:
    // 0x30292c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30292cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302930:
    // 0x302930: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302934:
    // 0x302934: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302938:
    // 0x302938: 0x60f809  jalr        $v1
label_30293c:
    if (ctx->pc == 0x30293Cu) {
        ctx->pc = 0x30293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302938u;
        // 0x30293c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302940u;
        goto label_302940;
    }
    ctx->pc = 0x302938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302940u);
        ctx->pc = 0x30293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302938u;
        // 0x30293c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302938u, 0x302940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302940u;
label_302940:
    // 0x302940: 0xae001e38  sw          $zero, 0x1E38($s0)
    ctx->pc = 0x302940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7736), GPR_U32(ctx, 0));
label_302944:
    // 0x302944: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302944u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302948:
    // 0x302948: 0x8e051e3c  lw          $a1, 0x1E3C($s0)
    ctx->pc = 0x302948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7740)));
label_30294c:
    // 0x30294c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302950:
    if (ctx->pc == 0x302950u) {
        ctx->pc = 0x302950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30294Cu;
        // 0x302950: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302954u;
        goto label_302954;
    }
    ctx->pc = 0x30294Cu;
    {
        const bool branch_taken_0x30294c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30294c) {
            ctx->pc = 0x302950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30294Cu;
            // 0x302950: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302970u;
            goto label_302970;
        }
    }
    ctx->pc = 0x302954u;
label_302954:
    // 0x302954: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x302954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302958:
    // 0x302958: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30295c:
    // 0x30295c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30295cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302960:
    // 0x302960: 0x60f809  jalr        $v1
label_302964:
    if (ctx->pc == 0x302964u) {
        ctx->pc = 0x302964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302960u;
        // 0x302964: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302968u;
        goto label_302968;
    }
    ctx->pc = 0x302960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302968u);
        ctx->pc = 0x302964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302960u;
        // 0x302964: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302960u, 0x302968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302968u;
label_302968:
    // 0x302968: 0xae001e3c  sw          $zero, 0x1E3C($s0)
    ctx->pc = 0x302968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7740), GPR_U32(ctx, 0));
label_30296c:
    // 0x30296c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30296cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302970:
    // 0x302970: 0x8e051e40  lw          $a1, 0x1E40($s0)
    ctx->pc = 0x302970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7744)));
label_302974:
    // 0x302974: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_302978:
    if (ctx->pc == 0x302978u) {
        ctx->pc = 0x302978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302974u;
        // 0x302978: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30297Cu;
        goto label_30297c;
    }
    ctx->pc = 0x302974u;
    {
        const bool branch_taken_0x302974 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302974) {
            ctx->pc = 0x302978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302974u;
            // 0x302978: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302998u;
            goto label_302998;
        }
    }
    ctx->pc = 0x30297Cu;
label_30297c:
    // 0x30297c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30297cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_302980:
    // 0x302980: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x302980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_302984:
    // 0x302984: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x302984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_302988:
    // 0x302988: 0x60f809  jalr        $v1
label_30298c:
    if (ctx->pc == 0x30298Cu) {
        ctx->pc = 0x30298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302988u;
        // 0x30298c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302990u;
        goto label_302990;
    }
    ctx->pc = 0x302988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302990u);
        ctx->pc = 0x30298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302988u;
        // 0x30298c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302988u, 0x302990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302990u;
label_302990:
    // 0x302990: 0xae001e40  sw          $zero, 0x1E40($s0)
    ctx->pc = 0x302990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7744), GPR_U32(ctx, 0));
label_302994:
    // 0x302994: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x302994u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_302998:
    // 0x302998: 0x8e051e44  lw          $a1, 0x1E44($s0)
    ctx->pc = 0x302998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7748)));
label_30299c:
    // 0x30299c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3029a0:
    if (ctx->pc == 0x3029A0u) {
        ctx->pc = 0x3029A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30299Cu;
        // 0x3029a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3029A4u;
        goto label_3029a4;
    }
    ctx->pc = 0x30299Cu;
    {
        const bool branch_taken_0x30299c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30299c) {
            ctx->pc = 0x3029A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30299Cu;
            // 0x3029a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3029C0u;
            goto label_3029c0;
        }
    }
    ctx->pc = 0x3029A4u;
label_3029a4:
    // 0x3029a4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3029a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3029a8:
    // 0x3029a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3029a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3029ac:
    // 0x3029ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3029acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3029b0:
    // 0x3029b0: 0x60f809  jalr        $v1
label_3029b4:
    if (ctx->pc == 0x3029B4u) {
        ctx->pc = 0x3029B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3029B0u;
        // 0x3029b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3029B8u;
        goto label_3029b8;
    }
    ctx->pc = 0x3029B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3029B8u);
        ctx->pc = 0x3029B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3029B0u;
        // 0x3029b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3029B0u, 0x3029B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3029B8u;
label_3029b8:
    // 0x3029b8: 0xae001e44  sw          $zero, 0x1E44($s0)
    ctx->pc = 0x3029b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7748), GPR_U32(ctx, 0));
label_3029bc:
    // 0x3029bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3029bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3029c0:
    // 0x3029c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3029c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3029c4:
    // 0x3029c4: 0x3e00008  jr          $ra
label_3029c8:
    if (ctx->pc == 0x3029C8u) {
        ctx->pc = 0x3029C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3029C4u;
        // 0x3029c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3029CCu;
        goto label_3029cc;
    }
    ctx->pc = 0x3029C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3029C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3029C4u;
        // 0x3029c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3029C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3029CCu;
label_3029cc:
    // 0x3029cc: 0x0  nop
    ctx->pc = 0x3029ccu;
    // NOP
}
