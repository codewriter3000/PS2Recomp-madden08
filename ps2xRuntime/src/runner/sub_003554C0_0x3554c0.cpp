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

// Function: sub_003554C0
// Address: 0x3554c0 - 0x355828
void sub_003554C0_0x3554c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003554C0_0x3554c0");
#endif

    switch (ctx->pc) {
        case 0x3554c0u: goto label_3554c0;
        case 0x3554c4u: goto label_3554c4;
        case 0x3554c8u: goto label_3554c8;
        case 0x3554ccu: goto label_3554cc;
        case 0x3554d0u: goto label_3554d0;
        case 0x3554d4u: goto label_3554d4;
        case 0x3554d8u: goto label_3554d8;
        case 0x3554dcu: goto label_3554dc;
        case 0x3554e0u: goto label_3554e0;
        case 0x3554e4u: goto label_3554e4;
        case 0x3554e8u: goto label_3554e8;
        case 0x3554ecu: goto label_3554ec;
        case 0x3554f0u: goto label_3554f0;
        case 0x3554f4u: goto label_3554f4;
        case 0x3554f8u: goto label_3554f8;
        case 0x3554fcu: goto label_3554fc;
        case 0x355500u: goto label_355500;
        case 0x355504u: goto label_355504;
        case 0x355508u: goto label_355508;
        case 0x35550cu: goto label_35550c;
        case 0x355510u: goto label_355510;
        case 0x355514u: goto label_355514;
        case 0x355518u: goto label_355518;
        case 0x35551cu: goto label_35551c;
        case 0x355520u: goto label_355520;
        case 0x355524u: goto label_355524;
        case 0x355528u: goto label_355528;
        case 0x35552cu: goto label_35552c;
        case 0x355530u: goto label_355530;
        case 0x355534u: goto label_355534;
        case 0x355538u: goto label_355538;
        case 0x35553cu: goto label_35553c;
        case 0x355540u: goto label_355540;
        case 0x355544u: goto label_355544;
        case 0x355548u: goto label_355548;
        case 0x35554cu: goto label_35554c;
        case 0x355550u: goto label_355550;
        case 0x355554u: goto label_355554;
        case 0x355558u: goto label_355558;
        case 0x35555cu: goto label_35555c;
        case 0x355560u: goto label_355560;
        case 0x355564u: goto label_355564;
        case 0x355568u: goto label_355568;
        case 0x35556cu: goto label_35556c;
        case 0x355570u: goto label_355570;
        case 0x355574u: goto label_355574;
        case 0x355578u: goto label_355578;
        case 0x35557cu: goto label_35557c;
        case 0x355580u: goto label_355580;
        case 0x355584u: goto label_355584;
        case 0x355588u: goto label_355588;
        case 0x35558cu: goto label_35558c;
        case 0x355590u: goto label_355590;
        case 0x355594u: goto label_355594;
        case 0x355598u: goto label_355598;
        case 0x35559cu: goto label_35559c;
        case 0x3555a0u: goto label_3555a0;
        case 0x3555a4u: goto label_3555a4;
        case 0x3555a8u: goto label_3555a8;
        case 0x3555acu: goto label_3555ac;
        case 0x3555b0u: goto label_3555b0;
        case 0x3555b4u: goto label_3555b4;
        case 0x3555b8u: goto label_3555b8;
        case 0x3555bcu: goto label_3555bc;
        case 0x3555c0u: goto label_3555c0;
        case 0x3555c4u: goto label_3555c4;
        case 0x3555c8u: goto label_3555c8;
        case 0x3555ccu: goto label_3555cc;
        case 0x3555d0u: goto label_3555d0;
        case 0x3555d4u: goto label_3555d4;
        case 0x3555d8u: goto label_3555d8;
        case 0x3555dcu: goto label_3555dc;
        case 0x3555e0u: goto label_3555e0;
        case 0x3555e4u: goto label_3555e4;
        case 0x3555e8u: goto label_3555e8;
        case 0x3555ecu: goto label_3555ec;
        case 0x3555f0u: goto label_3555f0;
        case 0x3555f4u: goto label_3555f4;
        case 0x3555f8u: goto label_3555f8;
        case 0x3555fcu: goto label_3555fc;
        case 0x355600u: goto label_355600;
        case 0x355604u: goto label_355604;
        case 0x355608u: goto label_355608;
        case 0x35560cu: goto label_35560c;
        case 0x355610u: goto label_355610;
        case 0x355614u: goto label_355614;
        case 0x355618u: goto label_355618;
        case 0x35561cu: goto label_35561c;
        case 0x355620u: goto label_355620;
        case 0x355624u: goto label_355624;
        case 0x355628u: goto label_355628;
        case 0x35562cu: goto label_35562c;
        case 0x355630u: goto label_355630;
        case 0x355634u: goto label_355634;
        case 0x355638u: goto label_355638;
        case 0x35563cu: goto label_35563c;
        case 0x355640u: goto label_355640;
        case 0x355644u: goto label_355644;
        case 0x355648u: goto label_355648;
        case 0x35564cu: goto label_35564c;
        case 0x355650u: goto label_355650;
        case 0x355654u: goto label_355654;
        case 0x355658u: goto label_355658;
        case 0x35565cu: goto label_35565c;
        case 0x355660u: goto label_355660;
        case 0x355664u: goto label_355664;
        case 0x355668u: goto label_355668;
        case 0x35566cu: goto label_35566c;
        case 0x355670u: goto label_355670;
        case 0x355674u: goto label_355674;
        case 0x355678u: goto label_355678;
        case 0x35567cu: goto label_35567c;
        case 0x355680u: goto label_355680;
        case 0x355684u: goto label_355684;
        case 0x355688u: goto label_355688;
        case 0x35568cu: goto label_35568c;
        case 0x355690u: goto label_355690;
        case 0x355694u: goto label_355694;
        case 0x355698u: goto label_355698;
        case 0x35569cu: goto label_35569c;
        case 0x3556a0u: goto label_3556a0;
        case 0x3556a4u: goto label_3556a4;
        case 0x3556a8u: goto label_3556a8;
        case 0x3556acu: goto label_3556ac;
        case 0x3556b0u: goto label_3556b0;
        case 0x3556b4u: goto label_3556b4;
        case 0x3556b8u: goto label_3556b8;
        case 0x3556bcu: goto label_3556bc;
        case 0x3556c0u: goto label_3556c0;
        case 0x3556c4u: goto label_3556c4;
        case 0x3556c8u: goto label_3556c8;
        case 0x3556ccu: goto label_3556cc;
        case 0x3556d0u: goto label_3556d0;
        case 0x3556d4u: goto label_3556d4;
        case 0x3556d8u: goto label_3556d8;
        case 0x3556dcu: goto label_3556dc;
        case 0x3556e0u: goto label_3556e0;
        case 0x3556e4u: goto label_3556e4;
        case 0x3556e8u: goto label_3556e8;
        case 0x3556ecu: goto label_3556ec;
        case 0x3556f0u: goto label_3556f0;
        case 0x3556f4u: goto label_3556f4;
        case 0x3556f8u: goto label_3556f8;
        case 0x3556fcu: goto label_3556fc;
        case 0x355700u: goto label_355700;
        case 0x355704u: goto label_355704;
        case 0x355708u: goto label_355708;
        case 0x35570cu: goto label_35570c;
        case 0x355710u: goto label_355710;
        case 0x355714u: goto label_355714;
        case 0x355718u: goto label_355718;
        case 0x35571cu: goto label_35571c;
        case 0x355720u: goto label_355720;
        case 0x355724u: goto label_355724;
        case 0x355728u: goto label_355728;
        case 0x35572cu: goto label_35572c;
        case 0x355730u: goto label_355730;
        case 0x355734u: goto label_355734;
        case 0x355738u: goto label_355738;
        case 0x35573cu: goto label_35573c;
        case 0x355740u: goto label_355740;
        case 0x355744u: goto label_355744;
        case 0x355748u: goto label_355748;
        case 0x35574cu: goto label_35574c;
        case 0x355750u: goto label_355750;
        case 0x355754u: goto label_355754;
        case 0x355758u: goto label_355758;
        case 0x35575cu: goto label_35575c;
        case 0x355760u: goto label_355760;
        case 0x355764u: goto label_355764;
        case 0x355768u: goto label_355768;
        case 0x35576cu: goto label_35576c;
        case 0x355770u: goto label_355770;
        case 0x355774u: goto label_355774;
        case 0x355778u: goto label_355778;
        case 0x35577cu: goto label_35577c;
        case 0x355780u: goto label_355780;
        case 0x355784u: goto label_355784;
        case 0x355788u: goto label_355788;
        case 0x35578cu: goto label_35578c;
        case 0x355790u: goto label_355790;
        case 0x355794u: goto label_355794;
        case 0x355798u: goto label_355798;
        case 0x35579cu: goto label_35579c;
        case 0x3557a0u: goto label_3557a0;
        case 0x3557a4u: goto label_3557a4;
        case 0x3557a8u: goto label_3557a8;
        case 0x3557acu: goto label_3557ac;
        case 0x3557b0u: goto label_3557b0;
        case 0x3557b4u: goto label_3557b4;
        case 0x3557b8u: goto label_3557b8;
        case 0x3557bcu: goto label_3557bc;
        case 0x3557c0u: goto label_3557c0;
        case 0x3557c4u: goto label_3557c4;
        case 0x3557c8u: goto label_3557c8;
        case 0x3557ccu: goto label_3557cc;
        case 0x3557d0u: goto label_3557d0;
        case 0x3557d4u: goto label_3557d4;
        case 0x3557d8u: goto label_3557d8;
        case 0x3557dcu: goto label_3557dc;
        case 0x3557e0u: goto label_3557e0;
        case 0x3557e4u: goto label_3557e4;
        case 0x3557e8u: goto label_3557e8;
        case 0x3557ecu: goto label_3557ec;
        case 0x3557f0u: goto label_3557f0;
        case 0x3557f4u: goto label_3557f4;
        case 0x3557f8u: goto label_3557f8;
        case 0x3557fcu: goto label_3557fc;
        case 0x355800u: goto label_355800;
        case 0x355804u: goto label_355804;
        case 0x355808u: goto label_355808;
        case 0x35580cu: goto label_35580c;
        case 0x355810u: goto label_355810;
        case 0x355814u: goto label_355814;
        case 0x355818u: goto label_355818;
        case 0x35581cu: goto label_35581c;
        case 0x355820u: goto label_355820;
        case 0x355824u: goto label_355824;
        default: break;
    }

    ctx->pc = 0x3554c0u;

label_3554c0:
    // 0x3554c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3554c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3554c4:
    // 0x3554c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3554c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3554c8:
    // 0x3554c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3554c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3554cc:
    // 0x3554cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3554ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3554d0:
    // 0x3554d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3554d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3554d4:
    // 0x3554d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3554d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3554d8:
    // 0x3554d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3554d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3554dc:
    // 0x3554dc: 0xc1196ec  jal         func_465BB0
label_3554e0:
    if (ctx->pc == 0x3554E0u) {
        ctx->pc = 0x3554E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3554DCu;
        // 0x3554e0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3554E4u;
        goto label_3554e4;
    }
    ctx->pc = 0x3554DCu;
    SET_GPR_U32(ctx, 31, 0x3554E4u);
    ctx->pc = 0x3554E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3554DCu;
    // 0x3554e0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x3554DCu, 0x3554E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3554E4u;
label_3554e4:
    // 0x3554e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3554e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3554e8:
    // 0x3554e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3554e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3554ec:
    // 0x3554ec: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3554ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3554f0:
    // 0x3554f0: 0x24639168  addiu       $v1, $v1, -0x6E98
    ctx->pc = 0x3554f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938984));
label_3554f4:
    // 0x3554f4: 0x24429148  addiu       $v0, $v0, -0x6EB8
    ctx->pc = 0x3554f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938952));
label_3554f8:
    // 0x3554f8: 0x24e79198  addiu       $a3, $a3, -0x6E68
    ctx->pc = 0x3554f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939032));
label_3554fc:
    // 0x3554fc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3554fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_355500:
    // 0x355500: 0x3c056368  lui         $a1, 0x6368
    ctx->pc = 0x355500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25448 << 16));
label_355504:
    // 0x355504: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x355504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_355508:
    // 0x355508: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x355508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35550c:
    // 0x35550c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x35550cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_355510:
    // 0x355510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x355510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355514:
    // 0x355514: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x355514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_355518:
    // 0x355518: 0x34a5616c  ori         $a1, $a1, 0x616C
    ctx->pc = 0x355518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24940);
label_35551c:
    // 0x35551c: 0xc119724  jal         func_465C90
label_355520:
    if (ctx->pc == 0x355520u) {
        ctx->pc = 0x355520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35551Cu;
        // 0x355520: 0xae070004  sw          $a3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355524u;
        goto label_355524;
    }
    ctx->pc = 0x35551Cu;
    SET_GPR_U32(ctx, 31, 0x355524u);
    ctx->pc = 0x355520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35551Cu;
    // 0x355520: 0xae070004  sw          $a3, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x35551Cu, 0x355524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355524u;
label_355524:
    // 0x355524: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x355524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355528:
    // 0x355528: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35552c:
    // 0x35552c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35552cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355530:
    // 0x355530: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355534:
    // 0x355534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355538:
    // 0x355538: 0x3e00008  jr          $ra
label_35553c:
    if (ctx->pc == 0x35553Cu) {
        ctx->pc = 0x35553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355538u;
        // 0x35553c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355540u;
        goto label_355540;
    }
    ctx->pc = 0x355538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355538u;
        // 0x35553c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355540u;
label_355540:
    // 0x355540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355544:
    // 0x355544: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355548:
    // 0x355548: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35554c:
    // 0x35554c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35554cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355550:
    // 0x355550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_355554:
    // 0x355554: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x355554u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_355558:
    // 0x355558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35555c:
    // 0x35555c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35555cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355560:
    // 0x355560: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355564:
    // 0x355564: 0x24429168  addiu       $v0, $v0, -0x6E98
    ctx->pc = 0x355564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938984));
label_355568:
    // 0x355568: 0x24639198  addiu       $v1, $v1, -0x6E68
    ctx->pc = 0x355568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939032));
label_35556c:
    // 0x35556c: 0x24c68a88  addiu       $a2, $a2, -0x7578
    ctx->pc = 0x35556cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937224));
label_355570:
    // 0x355570: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_355574:
    // 0x355574: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x355574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_355578:
    // 0x355578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35557c:
    // 0x35557c: 0xc119704  jal         func_465C10
label_355580:
    if (ctx->pc == 0x355580u) {
        ctx->pc = 0x355580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35557Cu;
        // 0x355580: 0xae260018  sw          $a2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355584u;
        goto label_355584;
    }
    ctx->pc = 0x35557Cu;
    SET_GPR_U32(ctx, 31, 0x355584u);
    ctx->pc = 0x355580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35557Cu;
    // 0x355580: 0xae260018  sw          $a2, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x35557Cu, 0x355584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355584u;
label_355584:
    // 0x355584: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355584u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_355588:
    // 0x355588: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_35558c:
    if (ctx->pc == 0x35558Cu) {
        ctx->pc = 0x35558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355588u;
        // 0x35558c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355590u;
        goto label_355590;
    }
    ctx->pc = 0x355588u;
    {
        const bool branch_taken_0x355588 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355588u;
        // 0x35558c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355588) {
            ctx->pc = 0x35559Cu;
            goto label_35559c;
        }
    }
    ctx->pc = 0x355590u;
label_355590:
    // 0x355590: 0xc115cfa  jal         func_4573E8
label_355594:
    if (ctx->pc == 0x355594u) {
        ctx->pc = 0x355594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355590u;
        // 0x355594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355598u;
        goto label_355598;
    }
    ctx->pc = 0x355590u;
    SET_GPR_U32(ctx, 31, 0x355598u);
    ctx->pc = 0x355594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355590u;
    // 0x355594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355590u, 0x355598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355598u;
label_355598:
    // 0x355598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35559c:
    // 0x35559c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35559cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3555a0:
    // 0x3555a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3555a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3555a4:
    // 0x3555a4: 0x3e00008  jr          $ra
label_3555a8:
    if (ctx->pc == 0x3555A8u) {
        ctx->pc = 0x3555A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555A4u;
        // 0x3555a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3555ACu;
        goto label_3555ac;
    }
    ctx->pc = 0x3555A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3555A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555A4u;
        // 0x3555a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3555A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3555ACu;
label_3555ac:
    // 0x3555ac: 0x0  nop
    ctx->pc = 0x3555acu;
    // NOP
label_3555b0:
    // 0x3555b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3555b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3555b4:
    // 0x3555b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3555b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3555b8:
    // 0x3555b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3555b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3555bc:
    // 0x3555bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3555bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3555c0:
    // 0x3555c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3555c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3555c4:
    // 0x3555c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3555c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3555c8:
    // 0x3555c8: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3555c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3555cc:
    // 0x3555cc: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x3555ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_3555d0:
    // 0x3555d0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3555d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3555d4:
    // 0x3555d4: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x3555d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3555d8:
    // 0x3555d8: 0xc0d30c2  jal         func_34C308
label_3555dc:
    if (ctx->pc == 0x3555DCu) {
        ctx->pc = 0x3555DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555D8u;
        // 0x3555dc: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3555E0u;
        goto label_3555e0;
    }
    ctx->pc = 0x3555D8u;
    SET_GPR_U32(ctx, 31, 0x3555E0u);
    ctx->pc = 0x3555DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3555D8u;
    // 0x3555dc: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x3555D8u, 0x3555E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3555E0u;
label_3555e0:
    // 0x3555e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3555e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3555e4:
    // 0x3555e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3555e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3555e8:
    // 0x3555e8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3555e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3555ec:
    // 0x3555ec: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3555ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3555f0:
    // 0x3555f0: 0x40f809  jalr        $v0
label_3555f4:
    if (ctx->pc == 0x3555F4u) {
        ctx->pc = 0x3555F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555F0u;
        // 0x3555f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3555F8u;
        goto label_3555f8;
    }
    ctx->pc = 0x3555F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3555F8u);
        ctx->pc = 0x3555F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555F0u;
        // 0x3555f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3555F0u, 0x3555F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3555F8u;
label_3555f8:
    // 0x3555f8: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x3555f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3555fc:
    // 0x3555fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3555fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355600:
    // 0x355600: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x355600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355604:
    // 0x355604: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x355604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_355608:
    // 0x355608: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35560c:
    // 0x35560c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35560cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355610:
    // 0x355610: 0x60f809  jalr        $v1
label_355614:
    if (ctx->pc == 0x355614u) {
        ctx->pc = 0x355614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355610u;
        // 0x355614: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355618u;
        goto label_355618;
    }
    ctx->pc = 0x355610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355618u);
        ctx->pc = 0x355614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355610u;
        // 0x355614: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355610u, 0x355618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355618u;
label_355618:
    // 0x355618: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x355618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35561c:
    // 0x35561c: 0x3c06706c  lui         $a2, 0x706C
    ctx->pc = 0x35561cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
label_355620:
    // 0x355620: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x355620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_355624:
    // 0x355624: 0x34c66179  ori         $a2, $a2, 0x6179
    ctx->pc = 0x355624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
label_355628:
    // 0x355628: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x355628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35562c:
    // 0x35562c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x35562cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_355630:
    // 0x355630: 0xc0d5d16  jal         func_357458
label_355634:
    if (ctx->pc == 0x355634u) {
        ctx->pc = 0x355634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355630u;
        // 0x355634: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355638u;
        goto label_355638;
    }
    ctx->pc = 0x355630u;
    SET_GPR_U32(ctx, 31, 0x355638u);
    ctx->pc = 0x355634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355630u;
    // 0x355634: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x355630u, 0x355638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355638u;
label_355638:
    // 0x355638: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x355638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_35563c:
    // 0x35563c: 0xc115d3c  jal         func_4574F0
label_355640:
    if (ctx->pc == 0x355640u) {
        ctx->pc = 0x355640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35563Cu;
        // 0x355640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355644u;
        goto label_355644;
    }
    ctx->pc = 0x35563Cu;
    SET_GPR_U32(ctx, 31, 0x355644u);
    ctx->pc = 0x355640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35563Cu;
    // 0x355640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35563Cu, 0x355644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355644u;
label_355644:
    // 0x355644: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355648:
    // 0x355648: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35564c:
    // 0x35564c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35564cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355650:
    // 0x355650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355654:
    // 0x355654: 0x3e00008  jr          $ra
label_355658:
    if (ctx->pc == 0x355658u) {
        ctx->pc = 0x355658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355654u;
        // 0x355658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35565Cu;
        goto label_35565c;
    }
    ctx->pc = 0x355654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355654u;
        // 0x355658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35565Cu;
label_35565c:
    // 0x35565c: 0x0  nop
    ctx->pc = 0x35565cu;
    // NOP
label_355660:
    // 0x355660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355664:
    // 0x355664: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_355668:
    // 0x355668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35566c:
    // 0x35566c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35566cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355670:
    // 0x355670: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
label_355674:
    if (ctx->pc == 0x355674u) {
        ctx->pc = 0x355674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355670u;
        // 0x355674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355678u;
        goto label_355678;
    }
    ctx->pc = 0x355670u;
    {
        const bool branch_taken_0x355670 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x355674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355670u;
        // 0x355674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355670) {
            ctx->pc = 0x3556D8u;
            goto label_3556d8;
        }
    }
    ctx->pc = 0x355678u;
label_355678:
    // 0x355678: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x355678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35567c:
    // 0x35567c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x35567cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_355680:
    // 0x355680: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x355680u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_355684:
    // 0x355684: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x355684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_355688:
    // 0x355688: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x355688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_35568c:
    // 0x35568c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x35568cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_355690:
    // 0x355690: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x355690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_355694:
    // 0x355694: 0x8c710014  lw          $s1, 0x14($v1)
    ctx->pc = 0x355694u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355698:
    // 0x355698: 0x8ca70014  lw          $a3, 0x14($a1)
    ctx->pc = 0x355698u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_35569c:
    // 0x35569c: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x35569cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_3556a0:
    // 0x3556a0: 0xe0f809  jalr        $a3
label_3556a4:
    if (ctx->pc == 0x3556A4u) {
        ctx->pc = 0x3556A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556A0u;
        // 0x3556a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556A8u;
        goto label_3556a8;
    }
    ctx->pc = 0x3556A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3556A8u);
        ctx->pc = 0x3556A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556A0u;
        // 0x3556a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3556A0u, 0x3556A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3556A8u;
label_3556a8:
    // 0x3556a8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3556a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3556ac:
    // 0x3556ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3556b0:
    if (ctx->pc == 0x3556B0u) {
        ctx->pc = 0x3556B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ACu;
        // 0x3556b0: 0x3c06706c  lui         $a2, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556B4u;
        goto label_3556b4;
    }
    ctx->pc = 0x3556ACu;
    {
        const bool branch_taken_0x3556ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3556B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ACu;
        // 0x3556b0: 0x3c06706c  lui         $a2, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3556ac) {
            ctx->pc = 0x3556C8u;
            goto label_3556c8;
        }
    }
    ctx->pc = 0x3556B4u;
label_3556b4:
    // 0x3556b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3556b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3556b8:
    // 0x3556b8: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x3556b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3556bc:
    // 0x3556bc: 0xc0d5d16  jal         func_357458
label_3556c0:
    if (ctx->pc == 0x3556C0u) {
        ctx->pc = 0x3556C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556BCu;
        // 0x3556c0: 0x34c66179  ori         $a2, $a2, 0x6179 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556C4u;
        goto label_3556c4;
    }
    ctx->pc = 0x3556BCu;
    SET_GPR_U32(ctx, 31, 0x3556C4u);
    ctx->pc = 0x3556C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3556BCu;
    // 0x3556c0: 0x34c66179  ori         $a2, $a2, 0x6179 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x3556BCu, 0x3556C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3556C4u;
label_3556c4:
    // 0x3556c4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3556c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3556c8:
    // 0x3556c8: 0xc115d3c  jal         func_4574F0
label_3556cc:
    if (ctx->pc == 0x3556CCu) {
        ctx->pc = 0x3556CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556C8u;
        // 0x3556cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556D0u;
        goto label_3556d0;
    }
    ctx->pc = 0x3556C8u;
    SET_GPR_U32(ctx, 31, 0x3556D0u);
    ctx->pc = 0x3556CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3556C8u;
    // 0x3556cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3556C8u, 0x3556D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3556D0u;
label_3556d0:
    // 0x3556d0: 0x10000011  b           . + 4 + (0x11 << 2)
label_3556d4:
    if (ctx->pc == 0x3556D4u) {
        ctx->pc = 0x3556D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556D0u;
        // 0x3556d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556D8u;
        goto label_3556d8;
    }
    ctx->pc = 0x3556D0u;
    {
        const bool branch_taken_0x3556d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3556D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556D0u;
        // 0x3556d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3556d0) {
            ctx->pc = 0x355718u;
            goto label_355718;
        }
    }
    ctx->pc = 0x3556D8u;
label_3556d8:
    // 0x3556d8: 0xc115ad6  jal         func_456B58
label_3556dc:
    if (ctx->pc == 0x3556DCu) {
        ctx->pc = 0x3556E0u;
        goto label_3556e0;
    }
    ctx->pc = 0x3556D8u;
    SET_GPR_U32(ctx, 31, 0x3556E0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3556D8u, 0x3556E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3556E0u;
label_3556e0:
    // 0x3556e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3556e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3556e4:
    // 0x3556e4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3556e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3556e8:
    // 0x3556e8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3556e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3556ec:
    // 0x3556ec: 0xa0f809  jalr        $a1
label_3556f0:
    if (ctx->pc == 0x3556F0u) {
        ctx->pc = 0x3556F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ECu;
        // 0x3556f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556F4u;
        goto label_3556f4;
    }
    ctx->pc = 0x3556ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3556F4u);
        ctx->pc = 0x3556F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ECu;
        // 0x3556f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3556ECu, 0x3556F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3556F4u;
label_3556f4:
    // 0x3556f4: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3556f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3556f8:
    // 0x3556f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3556f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3556fc:
    // 0x3556fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3556fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355700:
    // 0x355700: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x355700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_355704:
    // 0x355704: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355708:
    // 0x355708: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35570c:
    // 0x35570c: 0x60f809  jalr        $v1
label_355710:
    if (ctx->pc == 0x355710u) {
        ctx->pc = 0x355710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35570Cu;
        // 0x355710: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355714u;
        goto label_355714;
    }
    ctx->pc = 0x35570Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355714u);
        ctx->pc = 0x355710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35570Cu;
        // 0x355710: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35570Cu, 0x355714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355714u;
label_355714:
    // 0x355714: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355718:
    // 0x355718: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x355718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35571c:
    // 0x35571c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355720:
    // 0x355720: 0x3e00008  jr          $ra
label_355724:
    if (ctx->pc == 0x355724u) {
        ctx->pc = 0x355724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355720u;
        // 0x355724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355728u;
        goto label_355728;
    }
    ctx->pc = 0x355720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355720u;
        // 0x355724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355728u;
label_355728:
    // 0x355728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x355728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35572c:
    // 0x35572c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35572cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_355730:
    // 0x355730: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x355730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_355734:
    // 0x355734: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355738:
    // 0x355738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x355738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35573c:
    // 0x35573c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35573cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355740:
    // 0x355740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355744:
    // 0x355744: 0xc115ad6  jal         func_456B58
label_355748:
    if (ctx->pc == 0x355748u) {
        ctx->pc = 0x355748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355744u;
        // 0x355748: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35574Cu;
        goto label_35574c;
    }
    ctx->pc = 0x355744u;
    SET_GPR_U32(ctx, 31, 0x35574Cu);
    ctx->pc = 0x355748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355744u;
    // 0x355748: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x355744u, 0x35574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35574Cu;
label_35574c:
    // 0x35574c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35574cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_355750:
    // 0x355750: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x355750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_355754:
    // 0x355754: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x355754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_355758:
    // 0x355758: 0xa0f809  jalr        $a1
label_35575c:
    if (ctx->pc == 0x35575Cu) {
        ctx->pc = 0x35575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355758u;
        // 0x35575c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355760u;
        goto label_355760;
    }
    ctx->pc = 0x355758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x355760u);
        ctx->pc = 0x35575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355758u;
        // 0x35575c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355758u, 0x355760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355760u;
label_355760:
    // 0x355760: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x355760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355764:
    // 0x355764: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x355764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_355768:
    // 0x355768: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x355768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_35576c:
    // 0x35576c: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x35576cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_355770:
    // 0x355770: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_355774:
    if (ctx->pc == 0x355774u) {
        ctx->pc = 0x355774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355770u;
        // 0x355774: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x355778u;
        goto label_355778;
    }
    ctx->pc = 0x355770u;
    {
        const bool branch_taken_0x355770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355770u;
        // 0x355774: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x355770) {
            ctx->pc = 0x3557D0u;
            goto label_3557d0;
        }
    }
    ctx->pc = 0x355778u;
label_355778:
    // 0x355778: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_35577c:
    if (ctx->pc == 0x35577Cu) {
        ctx->pc = 0x35577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355778u;
        // 0x35577c: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355780u;
        goto label_355780;
    }
    ctx->pc = 0x355778u;
    {
        const bool branch_taken_0x355778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355778u;
        // 0x35577c: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355778) {
            ctx->pc = 0x355790u;
            goto label_355790;
        }
    }
    ctx->pc = 0x355780u;
label_355780:
    // 0x355780: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_355784:
    if (ctx->pc == 0x355784u) {
        ctx->pc = 0x355784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355780u;
        // 0x355784: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355788u;
        goto label_355788;
    }
    ctx->pc = 0x355780u;
    {
        const bool branch_taken_0x355780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x355784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355780u;
        // 0x355784: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355780) {
            ctx->pc = 0x3557A4u;
            goto label_3557a4;
        }
    }
    ctx->pc = 0x355788u;
label_355788:
    // 0x355788: 0x1000001a  b           . + 4 + (0x1A << 2)
label_35578c:
    if (ctx->pc == 0x35578Cu) {
        ctx->pc = 0x35578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355788u;
        // 0x35578c: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355790u;
        goto label_355790;
    }
    ctx->pc = 0x355788u;
    {
        const bool branch_taken_0x355788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355788u;
        // 0x35578c: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355788) {
            ctx->pc = 0x3557F4u;
            goto label_3557f4;
        }
    }
    ctx->pc = 0x355790u;
label_355790:
    // 0x355790: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x355790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_355794:
    // 0x355794: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_355798:
    if (ctx->pc == 0x355798u) {
        ctx->pc = 0x355798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355794u;
        // 0x355798: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35579Cu;
        goto label_35579c;
    }
    ctx->pc = 0x355794u;
    {
        const bool branch_taken_0x355794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355794u;
        // 0x355798: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355794) {
            ctx->pc = 0x3557D4u;
            goto label_3557d4;
        }
    }
    ctx->pc = 0x35579Cu;
label_35579c:
    // 0x35579c: 0x10000016  b           . + 4 + (0x16 << 2)
label_3557a0:
    if (ctx->pc == 0x3557A0u) {
        ctx->pc = 0x3557A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35579Cu;
        // 0x3557a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557A4u;
        goto label_3557a4;
    }
    ctx->pc = 0x35579Cu;
    {
        const bool branch_taken_0x35579c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3557A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35579Cu;
        // 0x3557a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35579c) {
            ctx->pc = 0x3557F8u;
            goto label_3557f8;
        }
    }
    ctx->pc = 0x3557A4u;
label_3557a4:
    // 0x3557a4: 0x3c06706c  lui         $a2, 0x706C
    ctx->pc = 0x3557a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
label_3557a8:
    // 0x3557a8: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x3557a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3557ac:
    // 0x3557ac: 0x34c66179  ori         $a2, $a2, 0x6179
    ctx->pc = 0x3557acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
label_3557b0:
    // 0x3557b0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3557b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3557b4:
    // 0x3557b4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3557b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3557b8:
    // 0x3557b8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3557b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3557bc:
    // 0x3557bc: 0xc0d5ce8  jal         func_3573A0
label_3557c0:
    if (ctx->pc == 0x3557C0u) {
        ctx->pc = 0x3557C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557BCu;
        // 0x3557c0: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557C4u;
        goto label_3557c4;
    }
    ctx->pc = 0x3557BCu;
    SET_GPR_U32(ctx, 31, 0x3557C4u);
    ctx->pc = 0x3557C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3557BCu;
    // 0x3557c0: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x3557BCu, 0x3557C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3557C4u;
label_3557c4:
    // 0x3557c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3557c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3557c8:
    // 0x3557c8: 0x10000010  b           . + 4 + (0x10 << 2)
label_3557cc:
    if (ctx->pc == 0x3557CCu) {
        ctx->pc = 0x3557CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557C8u;
        // 0x3557cc: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557D0u;
        goto label_3557d0;
    }
    ctx->pc = 0x3557C8u;
    {
        const bool branch_taken_0x3557c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3557CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557C8u;
        // 0x3557cc: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3557c8) {
            ctx->pc = 0x35580Cu;
            goto label_35580c;
        }
    }
    ctx->pc = 0x3557D0u;
label_3557d0:
    // 0x3557d0: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x3557d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3557d4:
    // 0x3557d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3557d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3557d8:
    // 0x3557d8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3557d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3557dc:
    // 0x3557dc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3557dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3557e0:
    // 0x3557e0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3557e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3557e4:
    // 0x3557e4: 0x60f809  jalr        $v1
label_3557e8:
    if (ctx->pc == 0x3557E8u) {
        ctx->pc = 0x3557E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557E4u;
        // 0x3557e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557ECu;
        goto label_3557ec;
    }
    ctx->pc = 0x3557E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3557ECu);
        ctx->pc = 0x3557E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557E4u;
        // 0x3557e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3557E4u, 0x3557ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3557ECu;
label_3557ec:
    // 0x3557ec: 0x10000008  b           . + 4 + (0x8 << 2)
label_3557f0:
    if (ctx->pc == 0x3557F0u) {
        ctx->pc = 0x3557F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557ECu;
        // 0x3557f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557F4u;
        goto label_3557f4;
    }
    ctx->pc = 0x3557ECu;
    {
        const bool branch_taken_0x3557ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3557F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557ECu;
        // 0x3557f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3557ec) {
            ctx->pc = 0x355810u;
            goto label_355810;
        }
    }
    ctx->pc = 0x3557F4u;
label_3557f4:
    // 0x3557f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3557f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3557f8:
    // 0x3557f8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3557f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3557fc:
    // 0x3557fc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3557fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355800:
    // 0x355800: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355804:
    // 0x355804: 0x60f809  jalr        $v1
label_355808:
    if (ctx->pc == 0x355808u) {
        ctx->pc = 0x355808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355804u;
        // 0x355808: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35580Cu;
        goto label_35580c;
    }
    ctx->pc = 0x355804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35580Cu);
        ctx->pc = 0x355808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355804u;
        // 0x355808: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355804u, 0x35580Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35580Cu;
label_35580c:
    // 0x35580c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x35580cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355810:
    // 0x355810: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355814:
    // 0x355814: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355818:
    // 0x355818: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35581c:
    // 0x35581c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35581cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355820:
    // 0x355820: 0x3e00008  jr          $ra
label_355824:
    if (ctx->pc == 0x355824u) {
        ctx->pc = 0x355824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355820u;
        // 0x355824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355828u;
        goto label_fallthrough_0x355820;
    }
    ctx->pc = 0x355820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355820u;
        // 0x355824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355820:
    ctx->pc = 0x355828u;
}
