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

// Function: sub_00373468
// Address: 0x373468 - 0x3739c0
void sub_00373468_0x373468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373468_0x373468");
#endif

    switch (ctx->pc) {
        case 0x373468u: goto label_373468;
        case 0x37346cu: goto label_37346c;
        case 0x373470u: goto label_373470;
        case 0x373474u: goto label_373474;
        case 0x373478u: goto label_373478;
        case 0x37347cu: goto label_37347c;
        case 0x373480u: goto label_373480;
        case 0x373484u: goto label_373484;
        case 0x373488u: goto label_373488;
        case 0x37348cu: goto label_37348c;
        case 0x373490u: goto label_373490;
        case 0x373494u: goto label_373494;
        case 0x373498u: goto label_373498;
        case 0x37349cu: goto label_37349c;
        case 0x3734a0u: goto label_3734a0;
        case 0x3734a4u: goto label_3734a4;
        case 0x3734a8u: goto label_3734a8;
        case 0x3734acu: goto label_3734ac;
        case 0x3734b0u: goto label_3734b0;
        case 0x3734b4u: goto label_3734b4;
        case 0x3734b8u: goto label_3734b8;
        case 0x3734bcu: goto label_3734bc;
        case 0x3734c0u: goto label_3734c0;
        case 0x3734c4u: goto label_3734c4;
        case 0x3734c8u: goto label_3734c8;
        case 0x3734ccu: goto label_3734cc;
        case 0x3734d0u: goto label_3734d0;
        case 0x3734d4u: goto label_3734d4;
        case 0x3734d8u: goto label_3734d8;
        case 0x3734dcu: goto label_3734dc;
        case 0x3734e0u: goto label_3734e0;
        case 0x3734e4u: goto label_3734e4;
        case 0x3734e8u: goto label_3734e8;
        case 0x3734ecu: goto label_3734ec;
        case 0x3734f0u: goto label_3734f0;
        case 0x3734f4u: goto label_3734f4;
        case 0x3734f8u: goto label_3734f8;
        case 0x3734fcu: goto label_3734fc;
        case 0x373500u: goto label_373500;
        case 0x373504u: goto label_373504;
        case 0x373508u: goto label_373508;
        case 0x37350cu: goto label_37350c;
        case 0x373510u: goto label_373510;
        case 0x373514u: goto label_373514;
        case 0x373518u: goto label_373518;
        case 0x37351cu: goto label_37351c;
        case 0x373520u: goto label_373520;
        case 0x373524u: goto label_373524;
        case 0x373528u: goto label_373528;
        case 0x37352cu: goto label_37352c;
        case 0x373530u: goto label_373530;
        case 0x373534u: goto label_373534;
        case 0x373538u: goto label_373538;
        case 0x37353cu: goto label_37353c;
        case 0x373540u: goto label_373540;
        case 0x373544u: goto label_373544;
        case 0x373548u: goto label_373548;
        case 0x37354cu: goto label_37354c;
        case 0x373550u: goto label_373550;
        case 0x373554u: goto label_373554;
        case 0x373558u: goto label_373558;
        case 0x37355cu: goto label_37355c;
        case 0x373560u: goto label_373560;
        case 0x373564u: goto label_373564;
        case 0x373568u: goto label_373568;
        case 0x37356cu: goto label_37356c;
        case 0x373570u: goto label_373570;
        case 0x373574u: goto label_373574;
        case 0x373578u: goto label_373578;
        case 0x37357cu: goto label_37357c;
        case 0x373580u: goto label_373580;
        case 0x373584u: goto label_373584;
        case 0x373588u: goto label_373588;
        case 0x37358cu: goto label_37358c;
        case 0x373590u: goto label_373590;
        case 0x373594u: goto label_373594;
        case 0x373598u: goto label_373598;
        case 0x37359cu: goto label_37359c;
        case 0x3735a0u: goto label_3735a0;
        case 0x3735a4u: goto label_3735a4;
        case 0x3735a8u: goto label_3735a8;
        case 0x3735acu: goto label_3735ac;
        case 0x3735b0u: goto label_3735b0;
        case 0x3735b4u: goto label_3735b4;
        case 0x3735b8u: goto label_3735b8;
        case 0x3735bcu: goto label_3735bc;
        case 0x3735c0u: goto label_3735c0;
        case 0x3735c4u: goto label_3735c4;
        case 0x3735c8u: goto label_3735c8;
        case 0x3735ccu: goto label_3735cc;
        case 0x3735d0u: goto label_3735d0;
        case 0x3735d4u: goto label_3735d4;
        case 0x3735d8u: goto label_3735d8;
        case 0x3735dcu: goto label_3735dc;
        case 0x3735e0u: goto label_3735e0;
        case 0x3735e4u: goto label_3735e4;
        case 0x3735e8u: goto label_3735e8;
        case 0x3735ecu: goto label_3735ec;
        case 0x3735f0u: goto label_3735f0;
        case 0x3735f4u: goto label_3735f4;
        case 0x3735f8u: goto label_3735f8;
        case 0x3735fcu: goto label_3735fc;
        case 0x373600u: goto label_373600;
        case 0x373604u: goto label_373604;
        case 0x373608u: goto label_373608;
        case 0x37360cu: goto label_37360c;
        case 0x373610u: goto label_373610;
        case 0x373614u: goto label_373614;
        case 0x373618u: goto label_373618;
        case 0x37361cu: goto label_37361c;
        case 0x373620u: goto label_373620;
        case 0x373624u: goto label_373624;
        case 0x373628u: goto label_373628;
        case 0x37362cu: goto label_37362c;
        case 0x373630u: goto label_373630;
        case 0x373634u: goto label_373634;
        case 0x373638u: goto label_373638;
        case 0x37363cu: goto label_37363c;
        case 0x373640u: goto label_373640;
        case 0x373644u: goto label_373644;
        case 0x373648u: goto label_373648;
        case 0x37364cu: goto label_37364c;
        case 0x373650u: goto label_373650;
        case 0x373654u: goto label_373654;
        case 0x373658u: goto label_373658;
        case 0x37365cu: goto label_37365c;
        case 0x373660u: goto label_373660;
        case 0x373664u: goto label_373664;
        case 0x373668u: goto label_373668;
        case 0x37366cu: goto label_37366c;
        case 0x373670u: goto label_373670;
        case 0x373674u: goto label_373674;
        case 0x373678u: goto label_373678;
        case 0x37367cu: goto label_37367c;
        case 0x373680u: goto label_373680;
        case 0x373684u: goto label_373684;
        case 0x373688u: goto label_373688;
        case 0x37368cu: goto label_37368c;
        case 0x373690u: goto label_373690;
        case 0x373694u: goto label_373694;
        case 0x373698u: goto label_373698;
        case 0x37369cu: goto label_37369c;
        case 0x3736a0u: goto label_3736a0;
        case 0x3736a4u: goto label_3736a4;
        case 0x3736a8u: goto label_3736a8;
        case 0x3736acu: goto label_3736ac;
        case 0x3736b0u: goto label_3736b0;
        case 0x3736b4u: goto label_3736b4;
        case 0x3736b8u: goto label_3736b8;
        case 0x3736bcu: goto label_3736bc;
        case 0x3736c0u: goto label_3736c0;
        case 0x3736c4u: goto label_3736c4;
        case 0x3736c8u: goto label_3736c8;
        case 0x3736ccu: goto label_3736cc;
        case 0x3736d0u: goto label_3736d0;
        case 0x3736d4u: goto label_3736d4;
        case 0x3736d8u: goto label_3736d8;
        case 0x3736dcu: goto label_3736dc;
        case 0x3736e0u: goto label_3736e0;
        case 0x3736e4u: goto label_3736e4;
        case 0x3736e8u: goto label_3736e8;
        case 0x3736ecu: goto label_3736ec;
        case 0x3736f0u: goto label_3736f0;
        case 0x3736f4u: goto label_3736f4;
        case 0x3736f8u: goto label_3736f8;
        case 0x3736fcu: goto label_3736fc;
        case 0x373700u: goto label_373700;
        case 0x373704u: goto label_373704;
        case 0x373708u: goto label_373708;
        case 0x37370cu: goto label_37370c;
        case 0x373710u: goto label_373710;
        case 0x373714u: goto label_373714;
        case 0x373718u: goto label_373718;
        case 0x37371cu: goto label_37371c;
        case 0x373720u: goto label_373720;
        case 0x373724u: goto label_373724;
        case 0x373728u: goto label_373728;
        case 0x37372cu: goto label_37372c;
        case 0x373730u: goto label_373730;
        case 0x373734u: goto label_373734;
        case 0x373738u: goto label_373738;
        case 0x37373cu: goto label_37373c;
        case 0x373740u: goto label_373740;
        case 0x373744u: goto label_373744;
        case 0x373748u: goto label_373748;
        case 0x37374cu: goto label_37374c;
        case 0x373750u: goto label_373750;
        case 0x373754u: goto label_373754;
        case 0x373758u: goto label_373758;
        case 0x37375cu: goto label_37375c;
        case 0x373760u: goto label_373760;
        case 0x373764u: goto label_373764;
        case 0x373768u: goto label_373768;
        case 0x37376cu: goto label_37376c;
        case 0x373770u: goto label_373770;
        case 0x373774u: goto label_373774;
        case 0x373778u: goto label_373778;
        case 0x37377cu: goto label_37377c;
        case 0x373780u: goto label_373780;
        case 0x373784u: goto label_373784;
        case 0x373788u: goto label_373788;
        case 0x37378cu: goto label_37378c;
        case 0x373790u: goto label_373790;
        case 0x373794u: goto label_373794;
        case 0x373798u: goto label_373798;
        case 0x37379cu: goto label_37379c;
        case 0x3737a0u: goto label_3737a0;
        case 0x3737a4u: goto label_3737a4;
        case 0x3737a8u: goto label_3737a8;
        case 0x3737acu: goto label_3737ac;
        case 0x3737b0u: goto label_3737b0;
        case 0x3737b4u: goto label_3737b4;
        case 0x3737b8u: goto label_3737b8;
        case 0x3737bcu: goto label_3737bc;
        case 0x3737c0u: goto label_3737c0;
        case 0x3737c4u: goto label_3737c4;
        case 0x3737c8u: goto label_3737c8;
        case 0x3737ccu: goto label_3737cc;
        case 0x3737d0u: goto label_3737d0;
        case 0x3737d4u: goto label_3737d4;
        case 0x3737d8u: goto label_3737d8;
        case 0x3737dcu: goto label_3737dc;
        case 0x3737e0u: goto label_3737e0;
        case 0x3737e4u: goto label_3737e4;
        case 0x3737e8u: goto label_3737e8;
        case 0x3737ecu: goto label_3737ec;
        case 0x3737f0u: goto label_3737f0;
        case 0x3737f4u: goto label_3737f4;
        case 0x3737f8u: goto label_3737f8;
        case 0x3737fcu: goto label_3737fc;
        case 0x373800u: goto label_373800;
        case 0x373804u: goto label_373804;
        case 0x373808u: goto label_373808;
        case 0x37380cu: goto label_37380c;
        case 0x373810u: goto label_373810;
        case 0x373814u: goto label_373814;
        case 0x373818u: goto label_373818;
        case 0x37381cu: goto label_37381c;
        case 0x373820u: goto label_373820;
        case 0x373824u: goto label_373824;
        case 0x373828u: goto label_373828;
        case 0x37382cu: goto label_37382c;
        case 0x373830u: goto label_373830;
        case 0x373834u: goto label_373834;
        case 0x373838u: goto label_373838;
        case 0x37383cu: goto label_37383c;
        case 0x373840u: goto label_373840;
        case 0x373844u: goto label_373844;
        case 0x373848u: goto label_373848;
        case 0x37384cu: goto label_37384c;
        case 0x373850u: goto label_373850;
        case 0x373854u: goto label_373854;
        case 0x373858u: goto label_373858;
        case 0x37385cu: goto label_37385c;
        case 0x373860u: goto label_373860;
        case 0x373864u: goto label_373864;
        case 0x373868u: goto label_373868;
        case 0x37386cu: goto label_37386c;
        case 0x373870u: goto label_373870;
        case 0x373874u: goto label_373874;
        case 0x373878u: goto label_373878;
        case 0x37387cu: goto label_37387c;
        case 0x373880u: goto label_373880;
        case 0x373884u: goto label_373884;
        case 0x373888u: goto label_373888;
        case 0x37388cu: goto label_37388c;
        case 0x373890u: goto label_373890;
        case 0x373894u: goto label_373894;
        case 0x373898u: goto label_373898;
        case 0x37389cu: goto label_37389c;
        case 0x3738a0u: goto label_3738a0;
        case 0x3738a4u: goto label_3738a4;
        case 0x3738a8u: goto label_3738a8;
        case 0x3738acu: goto label_3738ac;
        case 0x3738b0u: goto label_3738b0;
        case 0x3738b4u: goto label_3738b4;
        case 0x3738b8u: goto label_3738b8;
        case 0x3738bcu: goto label_3738bc;
        case 0x3738c0u: goto label_3738c0;
        case 0x3738c4u: goto label_3738c4;
        case 0x3738c8u: goto label_3738c8;
        case 0x3738ccu: goto label_3738cc;
        case 0x3738d0u: goto label_3738d0;
        case 0x3738d4u: goto label_3738d4;
        case 0x3738d8u: goto label_3738d8;
        case 0x3738dcu: goto label_3738dc;
        case 0x3738e0u: goto label_3738e0;
        case 0x3738e4u: goto label_3738e4;
        case 0x3738e8u: goto label_3738e8;
        case 0x3738ecu: goto label_3738ec;
        case 0x3738f0u: goto label_3738f0;
        case 0x3738f4u: goto label_3738f4;
        case 0x3738f8u: goto label_3738f8;
        case 0x3738fcu: goto label_3738fc;
        case 0x373900u: goto label_373900;
        case 0x373904u: goto label_373904;
        case 0x373908u: goto label_373908;
        case 0x37390cu: goto label_37390c;
        case 0x373910u: goto label_373910;
        case 0x373914u: goto label_373914;
        case 0x373918u: goto label_373918;
        case 0x37391cu: goto label_37391c;
        case 0x373920u: goto label_373920;
        case 0x373924u: goto label_373924;
        case 0x373928u: goto label_373928;
        case 0x37392cu: goto label_37392c;
        case 0x373930u: goto label_373930;
        case 0x373934u: goto label_373934;
        case 0x373938u: goto label_373938;
        case 0x37393cu: goto label_37393c;
        case 0x373940u: goto label_373940;
        case 0x373944u: goto label_373944;
        case 0x373948u: goto label_373948;
        case 0x37394cu: goto label_37394c;
        case 0x373950u: goto label_373950;
        case 0x373954u: goto label_373954;
        case 0x373958u: goto label_373958;
        case 0x37395cu: goto label_37395c;
        case 0x373960u: goto label_373960;
        case 0x373964u: goto label_373964;
        case 0x373968u: goto label_373968;
        case 0x37396cu: goto label_37396c;
        case 0x373970u: goto label_373970;
        case 0x373974u: goto label_373974;
        case 0x373978u: goto label_373978;
        case 0x37397cu: goto label_37397c;
        case 0x373980u: goto label_373980;
        case 0x373984u: goto label_373984;
        case 0x373988u: goto label_373988;
        case 0x37398cu: goto label_37398c;
        case 0x373990u: goto label_373990;
        case 0x373994u: goto label_373994;
        case 0x373998u: goto label_373998;
        case 0x37399cu: goto label_37399c;
        case 0x3739a0u: goto label_3739a0;
        case 0x3739a4u: goto label_3739a4;
        case 0x3739a8u: goto label_3739a8;
        case 0x3739acu: goto label_3739ac;
        case 0x3739b0u: goto label_3739b0;
        case 0x3739b4u: goto label_3739b4;
        case 0x3739b8u: goto label_3739b8;
        case 0x3739bcu: goto label_3739bc;
        default: break;
    }

    ctx->pc = 0x373468u;

label_373468:
    // 0x373468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x373468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37346c:
    // 0x37346c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37346cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_373470:
    // 0x373470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x373470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_373474:
    // 0x373474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_373478:
    // 0x373478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37347c:
    // 0x37347c: 0xc0ddd3a  jal         func_3774E8
label_373480:
    if (ctx->pc == 0x373480u) {
        ctx->pc = 0x373480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37347Cu;
        // 0x373480: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373484u;
        goto label_373484;
    }
    ctx->pc = 0x37347Cu;
    SET_GPR_U32(ctx, 31, 0x373484u);
    ctx->pc = 0x373480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37347Cu;
    // 0x373480: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3774E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3774E8u, 0x37347Cu, 0x373484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373484u;
label_373484:
    // 0x373484: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_373488:
    // 0x373488: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x373488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_37348c:
    // 0x37348c: 0x2463c330  addiu       $v1, $v1, -0x3CD0
    ctx->pc = 0x37348cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951728));
label_373490:
    // 0x373490: 0xae000160  sw          $zero, 0x160($s0)
    ctx->pc = 0x373490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 0));
label_373494:
    // 0x373494: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x373494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_373498:
    // 0x373498: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x373498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37349c:
    // 0x37349c: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x37349cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3734a0:
    // 0x3734a0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3734a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3734a4:
    // 0x3734a4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3734a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3734a8:
    // 0x3734a8: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3734a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3734ac:
    // 0x3734ac: 0xc0fc900  jal         func_3F2400
label_3734b0:
    if (ctx->pc == 0x3734B0u) {
        ctx->pc = 0x3734B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3734ACu;
        // 0x3734b0: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3734B4u;
        goto label_3734b4;
    }
    ctx->pc = 0x3734ACu;
    SET_GPR_U32(ctx, 31, 0x3734B4u);
    ctx->pc = 0x3734B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3734ACu;
    // 0x3734b0: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2400u, 0x3734ACu, 0x3734B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3734B4u;
label_3734b4:
    // 0x3734b4: 0xc117a02  jal         func_45E808
label_3734b8:
    if (ctx->pc == 0x3734B8u) {
        ctx->pc = 0x3734BCu;
        goto label_3734bc;
    }
    ctx->pc = 0x3734B4u;
    SET_GPR_U32(ctx, 31, 0x3734BCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3734B4u, 0x3734BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3734BCu;
label_3734bc:
    // 0x3734bc: 0xc117170  jal         func_45C5C0
label_3734c0:
    if (ctx->pc == 0x3734C0u) {
        ctx->pc = 0x3734C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3734BCu;
        // 0x3734c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3734C4u;
        goto label_3734c4;
    }
    ctx->pc = 0x3734BCu;
    SET_GPR_U32(ctx, 31, 0x3734C4u);
    ctx->pc = 0x3734C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3734BCu;
    // 0x3734c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3734BCu, 0x3734C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3734C4u;
label_3734c4:
    // 0x3734c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3734c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3734c8:
    // 0x3734c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3734c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3734cc:
    // 0x3734cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3734ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3734d0:
    // 0x3734d0: 0xc115ce6  jal         func_457398
label_3734d4:
    if (ctx->pc == 0x3734D4u) {
        ctx->pc = 0x3734D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3734D0u;
        // 0x3734d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3734D8u;
        goto label_3734d8;
    }
    ctx->pc = 0x3734D0u;
    SET_GPR_U32(ctx, 31, 0x3734D8u);
    ctx->pc = 0x3734D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3734D0u;
    // 0x3734d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3734D0u, 0x3734D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3734D8u;
label_3734d8:
    // 0x3734d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3734d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3734dc:
    // 0x3734dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3734dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3734e0:
    // 0x3734e0: 0xc116050  jal         func_458140
label_3734e4:
    if (ctx->pc == 0x3734E4u) {
        ctx->pc = 0x3734E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3734E0u;
        // 0x3734e4: 0x24a50698  addiu       $a1, $a1, 0x698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3734E8u;
        goto label_3734e8;
    }
    ctx->pc = 0x3734E0u;
    SET_GPR_U32(ctx, 31, 0x3734E8u);
    ctx->pc = 0x3734E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3734E0u;
    // 0x3734e4: 0x24a50698  addiu       $a1, $a1, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x3734E0u, 0x3734E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3734E8u;
label_3734e8:
    // 0x3734e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3734e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3734ec:
    // 0x3734ec: 0xc117a4c  jal         func_45E930
label_3734f0:
    if (ctx->pc == 0x3734F0u) {
        ctx->pc = 0x3734F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3734ECu;
        // 0x3734f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3734F4u;
        goto label_3734f4;
    }
    ctx->pc = 0x3734ECu;
    SET_GPR_U32(ctx, 31, 0x3734F4u);
    ctx->pc = 0x3734F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3734ECu;
    // 0x3734f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3734ECu, 0x3734F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3734F4u;
label_3734f4:
    // 0x3734f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3734f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3734f8:
    // 0x3734f8: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x3734f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_3734fc:
    // 0x3734fc: 0xc115d5a  jal         func_457568
label_373500:
    if (ctx->pc == 0x373500u) {
        ctx->pc = 0x373500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3734FCu;
        // 0x373500: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373504u;
        goto label_373504;
    }
    ctx->pc = 0x3734FCu;
    SET_GPR_U32(ctx, 31, 0x373504u);
    ctx->pc = 0x373500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3734FCu;
    // 0x373500: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3734FCu, 0x373504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373504u;
label_373504:
    // 0x373504: 0xae110160  sw          $s1, 0x160($s0)
    ctx->pc = 0x373504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 17));
label_373508:
    // 0x373508: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x373508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37350c:
    // 0x37350c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37350cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373510:
    // 0x373510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_373514:
    // 0x373514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373518:
    // 0x373518: 0x3e00008  jr          $ra
label_37351c:
    if (ctx->pc == 0x37351Cu) {
        ctx->pc = 0x37351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373518u;
        // 0x37351c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373520u;
        goto label_373520;
    }
    ctx->pc = 0x373518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373518u;
        // 0x37351c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373520u;
label_373520:
    // 0x373520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x373520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_373524:
    // 0x373524: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_373528:
    // 0x373528: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x373528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37352c:
    // 0x37352c: 0x2442c330  addiu       $v0, $v0, -0x3CD0
    ctx->pc = 0x37352cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951728));
label_373530:
    // 0x373530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x373530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_373534:
    // 0x373534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_373538:
    // 0x373538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37353c:
    // 0x37353c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37353cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_373540:
    // 0x373540: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x373540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_373544:
    // 0x373544: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_373548:
    if (ctx->pc == 0x373548u) {
        ctx->pc = 0x373548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373544u;
        // 0x373548: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37354Cu;
        goto label_37354c;
    }
    ctx->pc = 0x373544u;
    {
        const bool branch_taken_0x373544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x373548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373544u;
        // 0x373548: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373544) {
            ctx->pc = 0x373554u;
            goto label_373554;
        }
    }
    ctx->pc = 0x37354Cu;
label_37354c:
    // 0x37354c: 0xc115d3c  jal         func_4574F0
label_373550:
    if (ctx->pc == 0x373550u) {
        ctx->pc = 0x373554u;
        goto label_373554;
    }
    ctx->pc = 0x37354Cu;
    SET_GPR_U32(ctx, 31, 0x373554u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37354Cu, 0x373554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373554u;
label_373554:
    // 0x373554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373558:
    // 0x373558: 0xc0ddd48  jal         func_377520
label_37355c:
    if (ctx->pc == 0x37355Cu) {
        ctx->pc = 0x37355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373558u;
        // 0x37355c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373560u;
        goto label_373560;
    }
    ctx->pc = 0x373558u;
    SET_GPR_U32(ctx, 31, 0x373560u);
    ctx->pc = 0x37355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373558u;
    // 0x37355c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377520u, 0x373558u, 0x373560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373560u;
label_373560:
    // 0x373560: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x373560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_373564:
    // 0x373564: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_373568:
    if (ctx->pc == 0x373568u) {
        ctx->pc = 0x373568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373564u;
        // 0x373568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37356Cu;
        goto label_37356c;
    }
    ctx->pc = 0x373564u;
    {
        const bool branch_taken_0x373564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x373564) {
            ctx->pc = 0x373568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x373564u;
            // 0x373568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373578u;
            goto label_373578;
        }
    }
    ctx->pc = 0x37356Cu;
label_37356c:
    // 0x37356c: 0xc115cfa  jal         func_4573E8
label_373570:
    if (ctx->pc == 0x373570u) {
        ctx->pc = 0x373570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37356Cu;
        // 0x373570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373574u;
        goto label_373574;
    }
    ctx->pc = 0x37356Cu;
    SET_GPR_U32(ctx, 31, 0x373574u);
    ctx->pc = 0x373570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37356Cu;
    // 0x373570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37356Cu, 0x373574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373574u;
label_373574:
    // 0x373574: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373578:
    // 0x373578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37357c:
    // 0x37357c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37357cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373580:
    // 0x373580: 0x3e00008  jr          $ra
label_373584:
    if (ctx->pc == 0x373584u) {
        ctx->pc = 0x373584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373580u;
        // 0x373584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373588u;
        goto label_373588;
    }
    ctx->pc = 0x373580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373580u;
        // 0x373584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373588u;
label_373588:
    // 0x373588: 0x3e00008  jr          $ra
label_37358c:
    if (ctx->pc == 0x37358Cu) {
        ctx->pc = 0x37358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373588u;
        // 0x37358c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373590u;
        goto label_373590;
    }
    ctx->pc = 0x373588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373588u;
        // 0x37358c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373590u;
label_373590:
    // 0x373590: 0x3e00008  jr          $ra
label_373594:
    if (ctx->pc == 0x373594u) {
        ctx->pc = 0x373594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373590u;
        // 0x373594: 0x2482004c  addiu       $v0, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373598u;
        goto label_373598;
    }
    ctx->pc = 0x373590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373590u;
        // 0x373594: 0x2482004c  addiu       $v0, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373598u;
label_373598:
    // 0x373598: 0x3e00008  jr          $ra
label_37359c:
    if (ctx->pc == 0x37359Cu) {
        ctx->pc = 0x37359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373598u;
        // 0x37359c: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3735A0u;
        goto label_3735a0;
    }
    ctx->pc = 0x373598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373598u;
        // 0x37359c: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3735A0u;
label_3735a0:
    // 0x3735a0: 0x3e00008  jr          $ra
label_3735a4:
    if (ctx->pc == 0x3735A4u) {
        ctx->pc = 0x3735A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3735A0u;
        // 0x3735a4: 0x2482005c  addiu       $v0, $a0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3735A8u;
        goto label_3735a8;
    }
    ctx->pc = 0x3735A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3735A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3735A0u;
        // 0x3735a4: 0x2482005c  addiu       $v0, $a0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3735A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3735A8u;
label_3735a8:
    // 0x3735a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3735a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3735ac:
    // 0x3735ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3735acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3735b0:
    // 0x3735b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3735b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3735b4:
    // 0x3735b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3735b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3735b8:
    // 0x3735b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3735b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3735bc:
    // 0x3735bc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3735bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3735c0:
    // 0x3735c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3735c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3735c4:
    // 0x3735c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3735c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3735c8:
    // 0x3735c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3735c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3735cc:
    // 0x3735cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3735ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3735d0:
    // 0x3735d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3735d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3735d4:
    // 0x3735d4: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x3735d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3735d8:
    // 0x3735d8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3735dc:
    if (ctx->pc == 0x3735DCu) {
        ctx->pc = 0x3735DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3735D8u;
        // 0x3735dc: 0x8c920034  lw          $s2, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3735E0u;
        goto label_3735e0;
    }
    ctx->pc = 0x3735D8u;
    {
        const bool branch_taken_0x3735d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3735DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3735D8u;
        // 0x3735dc: 0x8c920034  lw          $s2, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3735d8) {
            ctx->pc = 0x3735E4u;
            goto label_3735e4;
        }
    }
    ctx->pc = 0x3735E0u;
label_3735e0:
    // 0x3735e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3735e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3735e4:
    // 0x3735e4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x3735e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3735e8:
    // 0x3735e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3735e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3735ec:
    // 0x3735ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3735ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3735f0:
    // 0x3735f0: 0xc0fc940  jal         func_3F2500
label_3735f4:
    if (ctx->pc == 0x3735F4u) {
        ctx->pc = 0x3735F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3735F0u;
        // 0x3735f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3735F8u;
        goto label_3735f8;
    }
    ctx->pc = 0x3735F0u;
    SET_GPR_U32(ctx, 31, 0x3735F8u);
    ctx->pc = 0x3735F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3735F0u;
    // 0x3735f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x3735F0u, 0x3735F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3735F8u;
label_3735f8:
    // 0x3735f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3735fc:
    if (ctx->pc == 0x3735FCu) {
        ctx->pc = 0x3735FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3735F8u;
        // 0x3735fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373600u;
        goto label_373600;
    }
    ctx->pc = 0x3735F8u;
    {
        const bool branch_taken_0x3735f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3735f8) {
            ctx->pc = 0x3735FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3735F8u;
            // 0x3735fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37360Cu;
            goto label_37360c;
        }
    }
    ctx->pc = 0x373600u;
label_373600:
    // 0x373600: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x373600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_373604:
    // 0x373604: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_373608:
    if (ctx->pc == 0x373608u) {
        ctx->pc = 0x373608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373604u;
        // 0x373608: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37360Cu;
        goto label_37360c;
    }
    ctx->pc = 0x373604u;
    {
        const bool branch_taken_0x373604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x373608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373604u;
        // 0x373608: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373604) {
            ctx->pc = 0x3735E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3735e0;
        }
    }
    ctx->pc = 0x37360Cu;
label_37360c:
    // 0x37360c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x37360cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_373610:
    // 0x373610: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x373610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_373614:
    // 0x373614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x373614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373618:
    // 0x373618: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x373618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37361c:
    // 0x37361c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37361cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373620:
    // 0x373620: 0x3e00008  jr          $ra
label_373624:
    if (ctx->pc == 0x373624u) {
        ctx->pc = 0x373624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373620u;
        // 0x373624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373628u;
        goto label_373628;
    }
    ctx->pc = 0x373620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373620u;
        // 0x373624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373628u;
label_373628:
    // 0x373628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x373628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37362c:
    // 0x37362c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x37362cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_373630:
    // 0x373630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_373634:
    // 0x373634: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x373634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_373638:
    // 0x373638: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x373638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_37363c:
    // 0x37363c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x37363cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_373640:
    // 0x373640: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x373640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_373644:
    // 0x373644: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x373644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_373648:
    // 0x373648: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x373648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_37364c:
    // 0x37364c: 0x40f809  jalr        $v0
label_373650:
    if (ctx->pc == 0x373650u) {
        ctx->pc = 0x373650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37364Cu;
        // 0x373650: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373654u;
        goto label_373654;
    }
    ctx->pc = 0x37364Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x373654u);
        ctx->pc = 0x373650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37364Cu;
        // 0x373650: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37364Cu, 0x373654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x373654u;
label_373654:
    // 0x373654: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_373658:
    if (ctx->pc == 0x373658u) {
        ctx->pc = 0x373658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373654u;
        // 0x373658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37365Cu;
        goto label_37365c;
    }
    ctx->pc = 0x373654u;
    {
        const bool branch_taken_0x373654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x373658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373654u;
        // 0x373658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373654) {
            ctx->pc = 0x373670u;
            goto label_373670;
        }
    }
    ctx->pc = 0x37365Cu;
label_37365c:
    // 0x37365c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37365cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_373660:
    // 0x373660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x373660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373664:
    // 0x373664: 0xc1eb932  jal         func_7AE4C8
label_373668:
    if (ctx->pc == 0x373668u) {
        ctx->pc = 0x373668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373664u;
        // 0x373668: 0x24a50698  addiu       $a1, $a1, 0x698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37366Cu;
        goto label_37366c;
    }
    ctx->pc = 0x373664u;
    SET_GPR_U32(ctx, 31, 0x37366Cu);
    ctx->pc = 0x373668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373664u;
    // 0x373668: 0x24a50698  addiu       $a1, $a1, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x373664u, 0x37366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37366Cu;
label_37366c:
    // 0x37366c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x37366cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_373670:
    // 0x373670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373674:
    // 0x373674: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x373674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_373678:
    // 0x373678: 0x3e00008  jr          $ra
label_37367c:
    if (ctx->pc == 0x37367Cu) {
        ctx->pc = 0x37367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373678u;
        // 0x37367c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373680u;
        goto label_373680;
    }
    ctx->pc = 0x373678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373678u;
        // 0x37367c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373680u;
label_373680:
    // 0x373680: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x373680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_373684:
    // 0x373684: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x373684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_373688:
    // 0x373688: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x373688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_37368c:
    // 0x37368c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x37368cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_373690:
    // 0x373690: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x373690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_373694:
    // 0x373694: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x373694u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_373698:
    // 0x373698: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x373698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37369c:
    // 0x37369c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x37369cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3736a0:
    // 0x3736a0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x3736a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3736a4:
    // 0x3736a4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3736a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3736a8:
    // 0x3736a8: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x3736a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_3736ac:
    // 0x3736ac: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x3736acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_3736b0:
    // 0x3736b0: 0x40f809  jalr        $v0
label_3736b4:
    if (ctx->pc == 0x3736B4u) {
        ctx->pc = 0x3736B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736B0u;
        // 0x3736b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736B8u;
        goto label_3736b8;
    }
    ctx->pc = 0x3736B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3736B8u);
        ctx->pc = 0x3736B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736B0u;
        // 0x3736b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3736B0u, 0x3736B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3736B8u;
label_3736b8:
    // 0x3736b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3736b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3736bc:
    // 0x3736bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3736bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3736c0:
    // 0x3736c0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3736c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3736c4:
    // 0x3736c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3736c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3736c8:
    // 0x3736c8: 0x24c606a0  addiu       $a2, $a2, 0x6A0
    ctx->pc = 0x3736c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1696));
label_3736cc:
    // 0x3736cc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x3736ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_3736d0:
    // 0x3736d0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3736d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3736d4:
    // 0x3736d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3736d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3736d8:
    // 0x3736d8: 0xc1170f4  jal         func_45C3D0
label_3736dc:
    if (ctx->pc == 0x3736DCu) {
        ctx->pc = 0x3736DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736D8u;
        // 0x3736dc: 0x8c700034  lw          $s0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736E0u;
        goto label_3736e0;
    }
    ctx->pc = 0x3736D8u;
    SET_GPR_U32(ctx, 31, 0x3736E0u);
    ctx->pc = 0x3736DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3736D8u;
    // 0x3736dc: 0x8c700034  lw          $s0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3736D8u, 0x3736E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3736E0u;
label_3736e0:
    // 0x3736e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3736e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3736e4:
    // 0x3736e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3736e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3736e8:
    // 0x3736e8: 0xc0fca1c  jal         func_3F2870
label_3736ec:
    if (ctx->pc == 0x3736ECu) {
        ctx->pc = 0x3736ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736E8u;
        // 0x3736ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736F0u;
        goto label_3736f0;
    }
    ctx->pc = 0x3736E8u;
    SET_GPR_U32(ctx, 31, 0x3736F0u);
    ctx->pc = 0x3736ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3736E8u;
    // 0x3736ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2870u, 0x3736E8u, 0x3736F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3736F0u;
label_3736f0:
    // 0x3736f0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x3736f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3736f4:
    // 0x3736f4: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
label_3736f8:
    if (ctx->pc == 0x3736F8u) {
        ctx->pc = 0x3736F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736F4u;
        // 0x3736f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736FCu;
        goto label_3736fc;
    }
    ctx->pc = 0x3736F4u;
    {
        const bool branch_taken_0x3736f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3736F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736F4u;
        // 0x3736f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3736f4) {
            ctx->pc = 0x373760u;
            goto label_373760;
        }
    }
    ctx->pc = 0x3736FCu;
label_3736fc:
    // 0x3736fc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x3736fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_373700:
    // 0x373700: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x373700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_373704:
    // 0x373704: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x373704u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_373708:
    // 0x373708: 0x24c606a8  addiu       $a2, $a2, 0x6A8
    ctx->pc = 0x373708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1704));
label_37370c:
    // 0x37370c: 0x24e706b0  addiu       $a3, $a3, 0x6B0
    ctx->pc = 0x37370cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1712));
label_373710:
    // 0x373710: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x373710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
label_373714:
    // 0x373714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373718:
    // 0x373718: 0xc0f7584  jal         func_3DD610
label_37371c:
    if (ctx->pc == 0x37371Cu) {
        ctx->pc = 0x37371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373718u;
        // 0x37371c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373720u;
        goto label_373720;
    }
    ctx->pc = 0x373718u;
    SET_GPR_U32(ctx, 31, 0x373720u);
    ctx->pc = 0x37371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373718u;
    // 0x37371c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x373718u, 0x373720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373720u;
label_373720:
    // 0x373720: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x373720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_373724:
    // 0x373724: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x373724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_373728:
    // 0x373728: 0x24c606b8  addiu       $a2, $a2, 0x6B8
    ctx->pc = 0x373728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1720));
label_37372c:
    // 0x37372c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37372cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373730:
    // 0x373730: 0xc0f7584  jal         func_3DD610
label_373734:
    if (ctx->pc == 0x373734u) {
        ctx->pc = 0x373734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373730u;
        // 0x373734: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373738u;
        goto label_373738;
    }
    ctx->pc = 0x373730u;
    SET_GPR_U32(ctx, 31, 0x373738u);
    ctx->pc = 0x373734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373730u;
    // 0x373734: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x373730u, 0x373738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373738u;
label_373738:
    // 0x373738: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x373738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37373c:
    // 0x37373c: 0x3c056172  lui         $a1, 0x6172
    ctx->pc = 0x37373cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24946 << 16));
label_373740:
    // 0x373740: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x373740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373744:
    // 0x373744: 0x34a56f6d  ori         $a1, $a1, 0x6F6D
    ctx->pc = 0x373744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28525);
label_373748:
    // 0x373748: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x373748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_37374c:
    // 0x37374c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37374cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373750:
    // 0x373750: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x373750u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373754:
    // 0x373754: 0xc0f5786  jal         func_3D5E18
label_373758:
    if (ctx->pc == 0x373758u) {
        ctx->pc = 0x373758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373754u;
        // 0x373758: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37375Cu;
        goto label_37375c;
    }
    ctx->pc = 0x373754u;
    SET_GPR_U32(ctx, 31, 0x37375Cu);
    ctx->pc = 0x373758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373754u;
    // 0x373758: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x373754u, 0x37375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37375Cu;
label_37375c:
    // 0x37375c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x37375cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_373760:
    // 0x373760: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x373760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_373764:
    // 0x373764: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x373764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_373768:
    // 0x373768: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x373768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_37376c:
    // 0x37376c: 0x3e00008  jr          $ra
label_373770:
    if (ctx->pc == 0x373770u) {
        ctx->pc = 0x373770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37376Cu;
        // 0x373770: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373774u;
        goto label_373774;
    }
    ctx->pc = 0x37376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37376Cu;
        // 0x373770: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373774u;
label_373774:
    // 0x373774: 0x0  nop
    ctx->pc = 0x373774u;
    // NOP
label_373778:
    // 0x373778: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x373778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_37377c:
    // 0x37377c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x37377cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_373780:
    // 0x373780: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x373780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_373784:
    // 0x373784: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x373784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_373788:
    // 0x373788: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x373788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37378c:
    // 0x37378c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x37378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_373790:
    // 0x373790: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x373790u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373794:
    // 0x373794: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x373794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_373798:
    // 0x373798: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x373798u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37379c:
    // 0x37379c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x37379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3737a0:
    // 0x3737a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3737a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3737a4:
    // 0x3737a4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3737a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3737a8:
    // 0x3737a8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3737a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_3737ac:
    // 0x3737ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3737acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3737b0:
    // 0x3737b0: 0x8f9720f0  lw          $s7, 0x20F0($gp)
    ctx->pc = 0x3737b0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3737b4:
    // 0x3737b4: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x3737b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
label_3737b8:
    // 0x3737b8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3737b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3737bc:
    // 0x3737bc: 0x8c750034  lw          $s5, 0x34($v1)
    ctx->pc = 0x3737bcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3737c0:
    // 0x3737c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3737c4:
    if (ctx->pc == 0x3737C4u) {
        ctx->pc = 0x3737C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737C0u;
        // 0x3737c4: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3737C8u;
        goto label_3737c8;
    }
    ctx->pc = 0x3737C0u;
    {
        const bool branch_taken_0x3737c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3737C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737C0u;
        // 0x3737c4: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3737c0) {
            ctx->pc = 0x3737CCu;
            goto label_3737cc;
        }
    }
    ctx->pc = 0x3737C8u;
label_3737c8:
    // 0x3737c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3737c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3737cc:
    // 0x3737cc: 0x8ec50008  lw          $a1, 0x8($s6)
    ctx->pc = 0x3737ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_3737d0:
    // 0x3737d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3737d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3737d4:
    // 0x3737d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3737d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3737d8:
    // 0x3737d8: 0xc0fc940  jal         func_3F2500
label_3737dc:
    if (ctx->pc == 0x3737DCu) {
        ctx->pc = 0x3737DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737D8u;
        // 0x3737dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3737E0u;
        goto label_3737e0;
    }
    ctx->pc = 0x3737D8u;
    SET_GPR_U32(ctx, 31, 0x3737E0u);
    ctx->pc = 0x3737DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3737D8u;
    // 0x3737dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x3737D8u, 0x3737E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3737E0u;
label_3737e0:
    // 0x3737e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3737e4:
    if (ctx->pc == 0x3737E4u) {
        ctx->pc = 0x3737E8u;
        goto label_3737e8;
    }
    ctx->pc = 0x3737E0u;
    {
        const bool branch_taken_0x3737e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3737e0) {
            ctx->pc = 0x3737F0u;
            goto label_3737f0;
        }
    }
    ctx->pc = 0x3737E8u;
label_3737e8:
    // 0x3737e8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_3737ec:
    if (ctx->pc == 0x3737ECu) {
        ctx->pc = 0x3737ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737E8u;
        // 0x3737ec: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3737F0u;
        goto label_3737f0;
    }
    ctx->pc = 0x3737E8u;
    {
        const bool branch_taken_0x3737e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3737ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737E8u;
        // 0x3737ec: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3737e8) {
            ctx->pc = 0x3737C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3737c8;
        }
    }
    ctx->pc = 0x3737F0u;
label_3737f0:
    // 0x3737f0: 0xc117a02  jal         func_45E808
label_3737f4:
    if (ctx->pc == 0x3737F4u) {
        ctx->pc = 0x3737F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737F0u;
        // 0x3737f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3737F8u;
        goto label_3737f8;
    }
    ctx->pc = 0x3737F0u;
    SET_GPR_U32(ctx, 31, 0x3737F8u);
    ctx->pc = 0x3737F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3737F0u;
    // 0x3737f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3737F0u, 0x3737F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3737F8u;
label_3737f8:
    // 0x3737f8: 0xc117170  jal         func_45C5C0
label_3737fc:
    if (ctx->pc == 0x3737FCu) {
        ctx->pc = 0x3737FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737F8u;
        // 0x3737fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373800u;
        goto label_373800;
    }
    ctx->pc = 0x3737F8u;
    SET_GPR_U32(ctx, 31, 0x373800u);
    ctx->pc = 0x3737FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3737F8u;
    // 0x3737fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3737F8u, 0x373800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373800u;
label_373800:
    // 0x373800: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x373800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373804:
    // 0x373804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x373804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373808:
    // 0x373808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x373808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37380c:
    // 0x37380c: 0xc115ce6  jal         func_457398
label_373810:
    if (ctx->pc == 0x373810u) {
        ctx->pc = 0x373810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37380Cu;
        // 0x373810: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373814u;
        goto label_373814;
    }
    ctx->pc = 0x37380Cu;
    SET_GPR_U32(ctx, 31, 0x373814u);
    ctx->pc = 0x373810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37380Cu;
    // 0x373810: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37380Cu, 0x373814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373814u;
label_373814:
    // 0x373814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x373814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373818:
    // 0x373818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37381c:
    // 0x37381c: 0xc115cd0  jal         func_457340
label_373820:
    if (ctx->pc == 0x373820u) {
        ctx->pc = 0x373820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37381Cu;
        // 0x373820: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373824u;
        goto label_373824;
    }
    ctx->pc = 0x37381Cu;
    SET_GPR_U32(ctx, 31, 0x373824u);
    ctx->pc = 0x373820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37381Cu;
    // 0x373820: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37381Cu, 0x373824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373824u;
label_373824:
    // 0x373824: 0x27c35a68  addiu       $v1, $fp, 0x5A68
    ctx->pc = 0x373824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 23144));
label_373828:
    // 0x373828: 0xc117170  jal         func_45C5C0
label_37382c:
    if (ctx->pc == 0x37382Cu) {
        ctx->pc = 0x37382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373828u;
        // 0x37382c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373830u;
        goto label_373830;
    }
    ctx->pc = 0x373828u;
    SET_GPR_U32(ctx, 31, 0x373830u);
    ctx->pc = 0x37382Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373828u;
    // 0x37382c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373828u, 0x373830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373830u;
label_373830:
    // 0x373830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x373830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_373834:
    // 0x373834: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x373834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373838:
    // 0x373838: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x373838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37383c:
    // 0x37383c: 0xc116ece  jal         func_45BB38
label_373840:
    if (ctx->pc == 0x373840u) {
        ctx->pc = 0x373840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37383Cu;
        // 0x373840: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373844u;
        goto label_373844;
    }
    ctx->pc = 0x37383Cu;
    SET_GPR_U32(ctx, 31, 0x373844u);
    ctx->pc = 0x373840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37383Cu;
    // 0x373840: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37383Cu, 0x373844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373844u;
label_373844:
    // 0x373844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x373844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_373848:
    // 0x373848: 0xc117a4c  jal         func_45E930
label_37384c:
    if (ctx->pc == 0x37384Cu) {
        ctx->pc = 0x37384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373848u;
        // 0x37384c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373850u;
        goto label_373850;
    }
    ctx->pc = 0x373848u;
    SET_GPR_U32(ctx, 31, 0x373850u);
    ctx->pc = 0x37384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373848u;
    // 0x37384c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x373848u, 0x373850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373850u;
label_373850:
    // 0x373850: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
label_373854:
    if (ctx->pc == 0x373854u) {
        ctx->pc = 0x373854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373850u;
        // 0x373854: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373858u;
        goto label_373858;
    }
    ctx->pc = 0x373850u;
    {
        const bool branch_taken_0x373850 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x373854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373850u;
        // 0x373854: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373850) {
            ctx->pc = 0x3738ECu;
            goto label_3738ec;
        }
    }
    ctx->pc = 0x373858u;
label_373858:
    // 0x373858: 0x8ec50008  lw          $a1, 0x8($s6)
    ctx->pc = 0x373858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_37385c:
    // 0x37385c: 0x0  nop
    ctx->pc = 0x37385cu;
    // NOP
label_373860:
    // 0x373860: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x373860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_373864:
    // 0x373864: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x373864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_373868:
    // 0x373868: 0xc0fc940  jal         func_3F2500
label_37386c:
    if (ctx->pc == 0x37386Cu) {
        ctx->pc = 0x37386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373868u;
        // 0x37386c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373870u;
        goto label_373870;
    }
    ctx->pc = 0x373868u;
    SET_GPR_U32(ctx, 31, 0x373870u);
    ctx->pc = 0x37386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373868u;
    // 0x37386c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x373868u, 0x373870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373870u;
label_373870:
    // 0x373870: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x373870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373874:
    // 0x373874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x373874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373878:
    // 0x373878: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x373878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
label_37387c:
    // 0x37387c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x37387cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_373880:
    // 0x373880: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x373880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_373884:
    // 0x373884: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x373884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_373888:
    // 0x373888: 0xc0d4d6c  jal         func_3535B0
label_37388c:
    if (ctx->pc == 0x37388Cu) {
        ctx->pc = 0x37388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373888u;
        // 0x37388c: 0x24840148  addiu       $a0, $a0, 0x148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373890u;
        goto label_373890;
    }
    ctx->pc = 0x373888u;
    SET_GPR_U32(ctx, 31, 0x373890u);
    ctx->pc = 0x37388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373888u;
    // 0x37388c: 0x24840148  addiu       $a0, $a0, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3535B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3535B0u, 0x373888u, 0x373890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373890u;
label_373890:
    // 0x373890: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_373894:
    if (ctx->pc == 0x373894u) {
        ctx->pc = 0x373894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373890u;
        // 0x373894: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373898u;
        goto label_373898;
    }
    ctx->pc = 0x373890u;
    {
        const bool branch_taken_0x373890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x373894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373890u;
        // 0x373894: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373890) {
            ctx->pc = 0x3738E0u;
            goto label_3738e0;
        }
    }
    ctx->pc = 0x373898u;
label_373898:
    // 0x373898: 0xc117a02  jal         func_45E808
label_37389c:
    if (ctx->pc == 0x37389Cu) {
        ctx->pc = 0x3738A0u;
        goto label_3738a0;
    }
    ctx->pc = 0x373898u;
    SET_GPR_U32(ctx, 31, 0x3738A0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x373898u, 0x3738A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738A0u;
label_3738a0:
    // 0x3738a0: 0xc117170  jal         func_45C5C0
label_3738a4:
    if (ctx->pc == 0x3738A4u) {
        ctx->pc = 0x3738A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3738A0u;
        // 0x3738a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3738A8u;
        goto label_3738a8;
    }
    ctx->pc = 0x3738A0u;
    SET_GPR_U32(ctx, 31, 0x3738A8u);
    ctx->pc = 0x3738A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738A0u;
    // 0x3738a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3738A0u, 0x3738A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738A8u;
label_3738a8:
    // 0x3738a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3738a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3738ac:
    // 0x3738ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3738acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3738b0:
    // 0x3738b0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3738b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3738b4:
    // 0x3738b4: 0xc115ce6  jal         func_457398
label_3738b8:
    if (ctx->pc == 0x3738B8u) {
        ctx->pc = 0x3738B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3738B4u;
        // 0x3738b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3738BCu;
        goto label_3738bc;
    }
    ctx->pc = 0x3738B4u;
    SET_GPR_U32(ctx, 31, 0x3738BCu);
    ctx->pc = 0x3738B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738B4u;
    // 0x3738b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3738B4u, 0x3738BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738BCu;
label_3738bc:
    // 0x3738bc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3738bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3738c0:
    // 0x3738c0: 0xc0d662a  jal         func_3598A8
label_3738c4:
    if (ctx->pc == 0x3738C4u) {
        ctx->pc = 0x3738C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3738C0u;
        // 0x3738c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3738C8u;
        goto label_3738c8;
    }
    ctx->pc = 0x3738C0u;
    SET_GPR_U32(ctx, 31, 0x3738C8u);
    ctx->pc = 0x3738C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738C0u;
    // 0x3738c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x3738C0u, 0x3738C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738C8u;
label_3738c8:
    // 0x3738c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3738c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3738cc:
    // 0x3738cc: 0xc117a4c  jal         func_45E930
label_3738d0:
    if (ctx->pc == 0x3738D0u) {
        ctx->pc = 0x3738D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3738CCu;
        // 0x3738d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3738D4u;
        goto label_3738d4;
    }
    ctx->pc = 0x3738CCu;
    SET_GPR_U32(ctx, 31, 0x3738D4u);
    ctx->pc = 0x3738D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738CCu;
    // 0x3738d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3738CCu, 0x3738D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738D4u;
label_3738d4:
    // 0x3738d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3738d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3738d8:
    // 0x3738d8: 0xc116f22  jal         func_45BC88
label_3738dc:
    if (ctx->pc == 0x3738DCu) {
        ctx->pc = 0x3738DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3738D8u;
        // 0x3738dc: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3738E0u;
        goto label_3738e0;
    }
    ctx->pc = 0x3738D8u;
    SET_GPR_U32(ctx, 31, 0x3738E0u);
    ctx->pc = 0x3738DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738D8u;
    // 0x3738dc: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3738D8u, 0x3738E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738E0u;
label_3738e0:
    // 0x3738e0: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3738e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3738e4:
    // 0x3738e4: 0x5440ffde  bnel        $v0, $zero, . + 4 + (-0x22 << 2)
label_3738e8:
    if (ctx->pc == 0x3738E8u) {
        ctx->pc = 0x3738E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3738E4u;
        // 0x3738e8: 0x8ec50008  lw          $a1, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3738ECu;
        goto label_3738ec;
    }
    ctx->pc = 0x3738E4u;
    {
        const bool branch_taken_0x3738e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3738e4) {
            ctx->pc = 0x3738E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3738E4u;
            // 0x3738e8: 0x8ec50008  lw          $a1, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_373860;
        }
    }
    ctx->pc = 0x3738ECu;
label_3738ec:
    // 0x3738ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3738ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3738f0:
    // 0x3738f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3738f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3738f4:
    // 0x3738f4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3738f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3738f8:
    // 0x3738f8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3738f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3738fc:
    // 0x3738fc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3738fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_373900:
    // 0x373900: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x373900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_373904:
    // 0x373904: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x373904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_373908:
    // 0x373908: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x373908u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37390c:
    // 0x37390c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x37390cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373910:
    // 0x373910: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x373910u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_373914:
    // 0x373914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373918:
    // 0x373918: 0x3e00008  jr          $ra
label_37391c:
    if (ctx->pc == 0x37391Cu) {
        ctx->pc = 0x37391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373918u;
        // 0x37391c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373920u;
        goto label_373920;
    }
    ctx->pc = 0x373918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373918u;
        // 0x37391c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373920u;
label_373920:
    // 0x373920: 0x3e00008  jr          $ra
label_373924:
    if (ctx->pc == 0x373924u) {
        ctx->pc = 0x373924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373920u;
        // 0x373924: 0x8c820160  lw          $v0, 0x160($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373928u;
        goto label_373928;
    }
    ctx->pc = 0x373920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373920u;
        // 0x373924: 0x8c820160  lw          $v0, 0x160($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373928u;
label_373928:
    // 0x373928: 0x248200fc  addiu       $v0, $a0, 0xFC
    ctx->pc = 0x373928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 252));
label_37392c:
    // 0x37392c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37392cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_373930:
    // 0x373930: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x373930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_373934:
    // 0x373934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_373938:
    // 0x373938: 0xc117104  jal         func_45C410
label_37393c:
    if (ctx->pc == 0x37393Cu) {
        ctx->pc = 0x37393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373938u;
        // 0x37393c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373940u;
        goto label_373940;
    }
    ctx->pc = 0x373938u;
    SET_GPR_U32(ctx, 31, 0x373940u);
    ctx->pc = 0x37393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373938u;
    // 0x37393c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x373938u, 0x373940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373940u;
label_373940:
    // 0x373940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373944:
    // 0x373944: 0x3e00008  jr          $ra
label_373948:
    if (ctx->pc == 0x373948u) {
        ctx->pc = 0x373948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373944u;
        // 0x373948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37394Cu;
        goto label_37394c;
    }
    ctx->pc = 0x373944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373944u;
        // 0x373948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37394Cu;
label_37394c:
    // 0x37394c: 0x0  nop
    ctx->pc = 0x37394cu;
    // NOP
label_373950:
    // 0x373950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x373950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_373954:
    // 0x373954: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x373954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_373958:
    // 0x373958: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x373958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37395c:
    // 0x37395c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37395cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_373960:
    // 0x373960: 0x248500dc  addiu       $a1, $a0, 0xDC
    ctx->pc = 0x373960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 220));
label_373964:
    // 0x373964: 0xc117104  jal         func_45C410
label_373968:
    if (ctx->pc == 0x373968u) {
        ctx->pc = 0x373968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373964u;
        // 0x373968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37396Cu;
        goto label_37396c;
    }
    ctx->pc = 0x373964u;
    SET_GPR_U32(ctx, 31, 0x37396Cu);
    ctx->pc = 0x373968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373964u;
    // 0x373968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x373964u, 0x37396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37396Cu;
label_37396c:
    // 0x37396c: 0xc1eb99e  jal         func_7AE678
label_373970:
    if (ctx->pc == 0x373970u) {
        ctx->pc = 0x373970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37396Cu;
        // 0x373970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373974u;
        goto label_373974;
    }
    ctx->pc = 0x37396Cu;
    SET_GPR_U32(ctx, 31, 0x373974u);
    ctx->pc = 0x373970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37396Cu;
    // 0x373970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37396Cu, 0x373974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373974u;
label_373974:
    // 0x373974: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x373974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373978:
    // 0x373978: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_37397c:
    if (ctx->pc == 0x37397Cu) {
        ctx->pc = 0x37397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373978u;
        // 0x37397c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373980u;
        goto label_373980;
    }
    ctx->pc = 0x373978u;
    {
        const bool branch_taken_0x373978 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373978u;
        // 0x37397c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373978) {
            ctx->pc = 0x3739ACu;
            goto label_3739ac;
        }
    }
    ctx->pc = 0x373980u;
label_373980:
    // 0x373980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373984:
    // 0x373984: 0x2407007c  addiu       $a3, $zero, 0x7C
    ctx->pc = 0x373984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_373988:
    // 0x373988: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x373988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_37398c:
    // 0x37398c: 0x0  nop
    ctx->pc = 0x37398cu;
    // NOP
label_373990:
    // 0x373990: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x373990u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_373994:
    // 0x373994: 0x50470001  beql        $v0, $a3, . + 4 + (0x1 << 2)
label_373998:
    if (ctx->pc == 0x373998u) {
        ctx->pc = 0x373998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373994u;
        // 0x373998: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37399Cu;
        goto label_37399c;
    }
    ctx->pc = 0x373994u;
    {
        const bool branch_taken_0x373994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x373994) {
            ctx->pc = 0x373998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x373994u;
            // 0x373998: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37399Cu;
            goto label_37399c;
        }
    }
    ctx->pc = 0x37399Cu;
label_37399c:
    // 0x37399c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x37399cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3739a0:
    // 0x3739a0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x3739a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3739a4:
    // 0x3739a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_3739a8:
    if (ctx->pc == 0x3739A8u) {
        ctx->pc = 0x3739A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739A4u;
        // 0x3739a8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3739ACu;
        goto label_3739ac;
    }
    ctx->pc = 0x3739A4u;
    {
        const bool branch_taken_0x3739a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3739A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739A4u;
        // 0x3739a8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3739a4) {
            ctx->pc = 0x373990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_373990;
        }
    }
    ctx->pc = 0x3739ACu;
label_3739ac:
    // 0x3739ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3739acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3739b0:
    // 0x3739b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3739b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3739b4:
    // 0x3739b4: 0x3e00008  jr          $ra
label_3739b8:
    if (ctx->pc == 0x3739B8u) {
        ctx->pc = 0x3739B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739B4u;
        // 0x3739b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3739BCu;
        goto label_3739bc;
    }
    ctx->pc = 0x3739B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3739B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739B4u;
        // 0x3739b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3739B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3739BCu;
label_3739bc:
    // 0x3739bc: 0x0  nop
    ctx->pc = 0x3739bcu;
    // NOP
}
