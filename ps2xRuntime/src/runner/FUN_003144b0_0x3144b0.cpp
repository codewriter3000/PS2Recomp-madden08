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

// Function: FUN_003144b0
// Address: 0x3144b0 - 0x3147cc
void FUN_003144b0_0x3144b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003144b0_0x3144b0");
#endif

    switch (ctx->pc) {
        case 0x3144b0u: goto label_3144b0;
        case 0x3144b4u: goto label_3144b4;
        case 0x3144b8u: goto label_3144b8;
        case 0x3144bcu: goto label_3144bc;
        case 0x3144c0u: goto label_3144c0;
        case 0x3144c4u: goto label_3144c4;
        case 0x3144c8u: goto label_3144c8;
        case 0x3144ccu: goto label_3144cc;
        case 0x3144d0u: goto label_3144d0;
        case 0x3144d4u: goto label_3144d4;
        case 0x3144d8u: goto label_3144d8;
        case 0x3144dcu: goto label_3144dc;
        case 0x3144e0u: goto label_3144e0;
        case 0x3144e4u: goto label_3144e4;
        case 0x3144e8u: goto label_3144e8;
        case 0x3144ecu: goto label_3144ec;
        case 0x3144f0u: goto label_3144f0;
        case 0x3144f4u: goto label_3144f4;
        case 0x3144f8u: goto label_3144f8;
        case 0x3144fcu: goto label_3144fc;
        case 0x314500u: goto label_314500;
        case 0x314504u: goto label_314504;
        case 0x314508u: goto label_314508;
        case 0x31450cu: goto label_31450c;
        case 0x314510u: goto label_314510;
        case 0x314514u: goto label_314514;
        case 0x314518u: goto label_314518;
        case 0x31451cu: goto label_31451c;
        case 0x314520u: goto label_314520;
        case 0x314524u: goto label_314524;
        case 0x314528u: goto label_314528;
        case 0x31452cu: goto label_31452c;
        case 0x314530u: goto label_314530;
        case 0x314534u: goto label_314534;
        case 0x314538u: goto label_314538;
        case 0x31453cu: goto label_31453c;
        case 0x314540u: goto label_314540;
        case 0x314544u: goto label_314544;
        case 0x314548u: goto label_314548;
        case 0x31454cu: goto label_31454c;
        case 0x314550u: goto label_314550;
        case 0x314554u: goto label_314554;
        case 0x314558u: goto label_314558;
        case 0x31455cu: goto label_31455c;
        case 0x314560u: goto label_314560;
        case 0x314564u: goto label_314564;
        case 0x314568u: goto label_314568;
        case 0x31456cu: goto label_31456c;
        case 0x314570u: goto label_314570;
        case 0x314574u: goto label_314574;
        case 0x314578u: goto label_314578;
        case 0x31457cu: goto label_31457c;
        case 0x314580u: goto label_314580;
        case 0x314584u: goto label_314584;
        case 0x314588u: goto label_314588;
        case 0x31458cu: goto label_31458c;
        case 0x314590u: goto label_314590;
        case 0x314594u: goto label_314594;
        case 0x314598u: goto label_314598;
        case 0x31459cu: goto label_31459c;
        case 0x3145a0u: goto label_3145a0;
        case 0x3145a4u: goto label_3145a4;
        case 0x3145a8u: goto label_3145a8;
        case 0x3145acu: goto label_3145ac;
        case 0x3145b0u: goto label_3145b0;
        case 0x3145b4u: goto label_3145b4;
        case 0x3145b8u: goto label_3145b8;
        case 0x3145bcu: goto label_3145bc;
        case 0x3145c0u: goto label_3145c0;
        case 0x3145c4u: goto label_3145c4;
        case 0x3145c8u: goto label_3145c8;
        case 0x3145ccu: goto label_3145cc;
        case 0x3145d0u: goto label_3145d0;
        case 0x3145d4u: goto label_3145d4;
        case 0x3145d8u: goto label_3145d8;
        case 0x3145dcu: goto label_3145dc;
        case 0x3145e0u: goto label_3145e0;
        case 0x3145e4u: goto label_3145e4;
        case 0x3145e8u: goto label_3145e8;
        case 0x3145ecu: goto label_3145ec;
        case 0x3145f0u: goto label_3145f0;
        case 0x3145f4u: goto label_3145f4;
        case 0x3145f8u: goto label_3145f8;
        case 0x3145fcu: goto label_3145fc;
        case 0x314600u: goto label_314600;
        case 0x314604u: goto label_314604;
        case 0x314608u: goto label_314608;
        case 0x31460cu: goto label_31460c;
        case 0x314610u: goto label_314610;
        case 0x314614u: goto label_314614;
        case 0x314618u: goto label_314618;
        case 0x31461cu: goto label_31461c;
        case 0x314620u: goto label_314620;
        case 0x314624u: goto label_314624;
        case 0x314628u: goto label_314628;
        case 0x31462cu: goto label_31462c;
        case 0x314630u: goto label_314630;
        case 0x314634u: goto label_314634;
        case 0x314638u: goto label_314638;
        case 0x31463cu: goto label_31463c;
        case 0x314640u: goto label_314640;
        case 0x314644u: goto label_314644;
        case 0x314648u: goto label_314648;
        case 0x31464cu: goto label_31464c;
        case 0x314650u: goto label_314650;
        case 0x314654u: goto label_314654;
        case 0x314658u: goto label_314658;
        case 0x31465cu: goto label_31465c;
        case 0x314660u: goto label_314660;
        case 0x314664u: goto label_314664;
        case 0x314668u: goto label_314668;
        case 0x31466cu: goto label_31466c;
        case 0x314670u: goto label_314670;
        case 0x314674u: goto label_314674;
        case 0x314678u: goto label_314678;
        case 0x31467cu: goto label_31467c;
        case 0x314680u: goto label_314680;
        case 0x314684u: goto label_314684;
        case 0x314688u: goto label_314688;
        case 0x31468cu: goto label_31468c;
        case 0x314690u: goto label_314690;
        case 0x314694u: goto label_314694;
        case 0x314698u: goto label_314698;
        case 0x31469cu: goto label_31469c;
        case 0x3146a0u: goto label_3146a0;
        case 0x3146a4u: goto label_3146a4;
        case 0x3146a8u: goto label_3146a8;
        case 0x3146acu: goto label_3146ac;
        case 0x3146b0u: goto label_3146b0;
        case 0x3146b4u: goto label_3146b4;
        case 0x3146b8u: goto label_3146b8;
        case 0x3146bcu: goto label_3146bc;
        case 0x3146c0u: goto label_3146c0;
        case 0x3146c4u: goto label_3146c4;
        case 0x3146c8u: goto label_3146c8;
        case 0x3146ccu: goto label_3146cc;
        case 0x3146d0u: goto label_3146d0;
        case 0x3146d4u: goto label_3146d4;
        case 0x3146d8u: goto label_3146d8;
        case 0x3146dcu: goto label_3146dc;
        case 0x3146e0u: goto label_3146e0;
        case 0x3146e4u: goto label_3146e4;
        case 0x3146e8u: goto label_3146e8;
        case 0x3146ecu: goto label_3146ec;
        case 0x3146f0u: goto label_3146f0;
        case 0x3146f4u: goto label_3146f4;
        case 0x3146f8u: goto label_3146f8;
        case 0x3146fcu: goto label_3146fc;
        case 0x314700u: goto label_314700;
        case 0x314704u: goto label_314704;
        case 0x314708u: goto label_314708;
        case 0x31470cu: goto label_31470c;
        case 0x314710u: goto label_314710;
        case 0x314714u: goto label_314714;
        case 0x314718u: goto label_314718;
        case 0x31471cu: goto label_31471c;
        case 0x314720u: goto label_314720;
        case 0x314724u: goto label_314724;
        case 0x314728u: goto label_314728;
        case 0x31472cu: goto label_31472c;
        case 0x314730u: goto label_314730;
        case 0x314734u: goto label_314734;
        case 0x314738u: goto label_314738;
        case 0x31473cu: goto label_31473c;
        case 0x314740u: goto label_314740;
        case 0x314744u: goto label_314744;
        case 0x314748u: goto label_314748;
        case 0x31474cu: goto label_31474c;
        case 0x314750u: goto label_314750;
        case 0x314754u: goto label_314754;
        case 0x314758u: goto label_314758;
        case 0x31475cu: goto label_31475c;
        case 0x314760u: goto label_314760;
        case 0x314764u: goto label_314764;
        case 0x314768u: goto label_314768;
        case 0x31476cu: goto label_31476c;
        case 0x314770u: goto label_314770;
        case 0x314774u: goto label_314774;
        case 0x314778u: goto label_314778;
        case 0x31477cu: goto label_31477c;
        case 0x314780u: goto label_314780;
        case 0x314784u: goto label_314784;
        case 0x314788u: goto label_314788;
        case 0x31478cu: goto label_31478c;
        case 0x314790u: goto label_314790;
        case 0x314794u: goto label_314794;
        case 0x314798u: goto label_314798;
        case 0x31479cu: goto label_31479c;
        case 0x3147a0u: goto label_3147a0;
        case 0x3147a4u: goto label_3147a4;
        case 0x3147a8u: goto label_3147a8;
        case 0x3147acu: goto label_3147ac;
        case 0x3147b0u: goto label_3147b0;
        case 0x3147b4u: goto label_3147b4;
        case 0x3147b8u: goto label_3147b8;
        case 0x3147bcu: goto label_3147bc;
        case 0x3147c0u: goto label_3147c0;
        case 0x3147c4u: goto label_3147c4;
        case 0x3147c8u: goto label_3147c8;
        default: break;
    }

    ctx->pc = 0x3144b0u;

label_3144b0:
    // 0x3144b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3144b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3144b4:
    // 0x3144b4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3144b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3144b8:
    // 0x3144b8: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x3144b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_3144bc:
    // 0x3144bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3144bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3144c0:
    // 0x3144c0: 0x96662cc8  lhu         $a2, 0x2CC8($s3)
    ctx->pc = 0x3144c0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_3144c4:
    // 0x3144c4: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3144c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_3144c8:
    // 0x3144c8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3144c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3144cc:
    // 0x3144cc: 0x3610967f  ori         $s0, $s0, 0x967F
    ctx->pc = 0x3144ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)38527);
label_3144d0:
    // 0x3144d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3144d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3144d4:
    // 0x3144d4: 0x26752cc8  addiu       $s5, $s3, 0x2CC8
    ctx->pc = 0x3144d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 11464));
label_3144d8:
    // 0x3144d8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3144d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3144dc:
    // 0x3144dc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x3144dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3144e0:
    // 0x3144e0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3144e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3144e4:
    // 0x3144e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3144e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3144e8:
    // 0x3144e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3144e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3144ec:
    // 0x3144ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3144ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3144f0:
    // 0x3144f0: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x3144f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_3144f4:
    // 0x3144f4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x3144f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3144f8:
    // 0x3144f8: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
label_3144fc:
    if (ctx->pc == 0x3144FCu) {
        ctx->pc = 0x3144FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3144F8u;
        // 0x3144fc: 0xa6622cc8  sh          $v0, 0x2CC8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314500u;
        goto label_314500;
    }
    ctx->pc = 0x3144F8u;
    {
        const bool branch_taken_0x3144f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3144FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3144F8u;
        // 0x3144fc: 0xa6622cc8  sh          $v0, 0x2CC8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3144f8) {
            ctx->pc = 0x314520u;
            goto label_314520;
        }
    }
    ctx->pc = 0x314500u;
label_314500:
    // 0x314500: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314504:
    // 0x314504: 0xa6662cc8  sh          $a2, 0x2CC8($s3)
    ctx->pc = 0x314504u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 6));
label_314508:
    // 0x314508: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x314508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_31450c:
    // 0x31450c: 0x144000a5  bnez        $v0, . + 4 + (0xA5 << 2)
label_314510:
    if (ctx->pc == 0x314510u) {
        ctx->pc = 0x314510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31450Cu;
        // 0x314510: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314514u;
        goto label_314514;
    }
    ctx->pc = 0x31450Cu;
    {
        const bool branch_taken_0x31450c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31450Cu;
        // 0x314510: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31450c) {
            ctx->pc = 0x3147A4u;
            goto label_3147a4;
        }
    }
    ctx->pc = 0x314514u;
label_314514:
    // 0x314514: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314518:
    // 0x314518: 0x1000009e  b           . + 4 + (0x9E << 2)
label_31451c:
    if (ctx->pc == 0x31451Cu) {
        ctx->pc = 0x31451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314518u;
        // 0x31451c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314520u;
        goto label_314520;
    }
    ctx->pc = 0x314518u;
    {
        const bool branch_taken_0x314518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314518u;
        // 0x31451c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314518) {
            ctx->pc = 0x314794u;
            goto label_314794;
        }
    }
    ctx->pc = 0x314520u;
label_314520:
    // 0x314520: 0x1a400009  blez        $s2, . + 4 + (0x9 << 2)
label_314524:
    if (ctx->pc == 0x314524u) {
        ctx->pc = 0x314524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314520u;
        // 0x314524: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314528u;
        goto label_314528;
    }
    ctx->pc = 0x314520u;
    {
        const bool branch_taken_0x314520 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x314524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314520u;
        // 0x314524: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314520) {
            ctx->pc = 0x314548u;
            goto label_314548;
        }
    }
    ctx->pc = 0x314528u;
label_314528:
    // 0x314528: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31452c:
    // 0x31452c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31452cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314530:
    // 0x314530: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314534:
    // 0x314534: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314538:
    // 0x314538: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31453c:
    // 0x31453c: 0xc0c5b7a  jal         func_316DE8
label_314540:
    if (ctx->pc == 0x314540u) {
        ctx->pc = 0x314540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31453Cu;
        // 0x314540: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314544u;
        goto label_314544;
    }
    ctx->pc = 0x31453Cu;
    SET_GPR_U32(ctx, 31, 0x314544u);
    ctx->pc = 0x314540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31453Cu;
    // 0x314540: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31453Cu, 0x314544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314544u;
label_314544:
    // 0x314544: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x314544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314548:
    // 0x314548: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x314548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_31454c:
    // 0x31454c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_314550:
    if (ctx->pc == 0x314550u) {
        ctx->pc = 0x314550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31454Cu;
        // 0x314550: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314554u;
        goto label_314554;
    }
    ctx->pc = 0x31454Cu;
    {
        const bool branch_taken_0x31454c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31454c) {
            ctx->pc = 0x314550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31454Cu;
            // 0x314550: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314580u;
            goto label_314580;
        }
    }
    ctx->pc = 0x314554u;
label_314554:
    // 0x314554: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x314554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_314558:
    // 0x314558: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31455c:
    // 0x31455c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314560:
    // 0x314560: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314564:
    // 0x314564: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x314564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_314568:
    // 0x314568: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31456c:
    // 0x31456c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31456cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314570:
    // 0x314570: 0xc0c5b7a  jal         func_316DE8
label_314574:
    if (ctx->pc == 0x314574u) {
        ctx->pc = 0x314574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314570u;
        // 0x314574: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314578u;
        goto label_314578;
    }
    ctx->pc = 0x314570u;
    SET_GPR_U32(ctx, 31, 0x314578u);
    ctx->pc = 0x314574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314570u;
    // 0x314574: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314570u, 0x314578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314578u;
label_314578:
    // 0x314578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31457c:
    // 0x31457c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31457cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314580:
    // 0x314580: 0xc0c5c68  jal         func_3171A0
label_314584:
    if (ctx->pc == 0x314584u) {
        ctx->pc = 0x314584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314580u;
        // 0x314584: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314588u;
        goto label_314588;
    }
    ctx->pc = 0x314580u;
    SET_GPR_U32(ctx, 31, 0x314588u);
    ctx->pc = 0x314584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314580u;
    // 0x314584: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314580u, 0x314588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314588u;
label_314588:
    // 0x314588: 0xc0c7f1c  jal         func_31FC70
label_31458c:
    if (ctx->pc == 0x31458Cu) {
        ctx->pc = 0x31458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314588u;
        // 0x31458c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314590u;
        goto label_314590;
    }
    ctx->pc = 0x314588u;
    SET_GPR_U32(ctx, 31, 0x314590u);
    ctx->pc = 0x31458Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314588u;
    // 0x31458c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC70u, 0x314588u, 0x314590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314590u;
label_314590:
    // 0x314590: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x314590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314594:
    // 0x314594: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x314594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_314598:
    // 0x314598: 0x91182a  slt         $v1, $a0, $s1
    ctx->pc = 0x314598u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_31459c:
    // 0x31459c: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x31459cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3145a0:
    // 0x3145a0: 0xa3880a  movz        $s1, $a1, $v1
    ctx->pc = 0x3145a0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
label_3145a4:
    // 0x3145a4: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x3145a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
label_3145a8:
    // 0x3145a8: 0x90182a  slt         $v1, $a0, $s0
    ctx->pc = 0x3145a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3145ac:
    // 0x3145ac: 0x91282a  slt         $a1, $a0, $s1
    ctx->pc = 0x3145acu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3145b0:
    // 0x3145b0: 0xc3800a  movz        $s0, $a2, $v1
    ctx->pc = 0x3145b0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
label_3145b4:
    // 0x3145b4: 0x5880a  movz        $s1, $zero, $a1
    ctx->pc = 0x3145b4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_3145b8:
    // 0x3145b8: 0x90202a  slt         $a0, $a0, $s0
    ctx->pc = 0x3145b8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3145bc:
    // 0x3145bc: 0x96652cc8  lhu         $a1, 0x2CC8($s3)
    ctx->pc = 0x3145bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_3145c0:
    // 0x3145c0: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x3145c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3145c4:
    // 0x3145c4: 0x4800a  movz        $s0, $zero, $a0
    ctx->pc = 0x3145c4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_3145c8:
    // 0x3145c8: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x3145c8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_3145cc:
    // 0x3145cc: 0x202202a  slt         $a0, $s0, $v0
    ctx->pc = 0x3145ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3145d0:
    // 0x3145d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3145d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3145d4:
    // 0x3145d4: 0x44800a  movz        $s0, $v0, $a0
    ctx->pc = 0x3145d4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_3145d8:
    // 0x3145d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3145d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3145dc:
    // 0x3145dc: 0xa6652cc8  sh          $a1, 0x2CC8($s3)
    ctx->pc = 0x3145dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 5));
label_3145e0:
    // 0x3145e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3145e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3145e4:
    // 0x3145e4: 0x2063823  subu        $a3, $s0, $a2
    ctx->pc = 0x3145e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_3145e8:
    // 0x3145e8: 0xc0c7f62  jal         func_31FD88
label_3145ec:
    if (ctx->pc == 0x3145ECu) {
        ctx->pc = 0x3145ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3145E8u;
        // 0x3145ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3145F0u;
        goto label_3145f0;
    }
    ctx->pc = 0x3145E8u;
    SET_GPR_U32(ctx, 31, 0x3145F0u);
    ctx->pc = 0x3145ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3145E8u;
    // 0x3145ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x3145E8u, 0x3145F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3145F0u;
label_3145f0:
    // 0x3145f0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3145f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3145f4:
    // 0x3145f4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3145f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3145f8:
    // 0x3145f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3145f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3145fc:
    // 0x3145fc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3145fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_314600:
    // 0x314600: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314604:
    // 0x314604: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314604u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314608:
    // 0x314608: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31460c:
    // 0x31460c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31460cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314610:
    // 0x314610: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314614:
    if (ctx->pc == 0x314614u) {
        ctx->pc = 0x314614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314610u;
        // 0x314614: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314618u;
        goto label_314618;
    }
    ctx->pc = 0x314610u;
    {
        const bool branch_taken_0x314610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314610u;
        // 0x314614: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314610) {
            ctx->pc = 0x31462Cu;
            goto label_31462c;
        }
    }
    ctx->pc = 0x314618u;
label_314618:
    // 0x314618: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31461c:
    // 0x31461c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31461cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314620:
    // 0x314620: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314624:
    // 0x314624: 0xa0f809  jalr        $a1
label_314628:
    if (ctx->pc == 0x314628u) {
        ctx->pc = 0x31462Cu;
        goto label_31462c;
    }
    ctx->pc = 0x314624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31462Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314624u, 0x31462Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31462Cu;
label_31462c:
    // 0x31462c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x31462cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314630:
    // 0x314630: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x314630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_314634:
    // 0x314634: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314634u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314638:
    // 0x314638: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31463c:
    // 0x31463c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31463cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314640:
    // 0x314640: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314644:
    if (ctx->pc == 0x314644u) {
        ctx->pc = 0x314644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314640u;
        // 0x314644: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314648u;
        goto label_314648;
    }
    ctx->pc = 0x314640u;
    {
        const bool branch_taken_0x314640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314640u;
        // 0x314644: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314640) {
            ctx->pc = 0x31465Cu;
            goto label_31465c;
        }
    }
    ctx->pc = 0x314648u;
label_314648:
    // 0x314648: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31464c:
    // 0x31464c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31464cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314650:
    // 0x314650: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314654:
    // 0x314654: 0xa0f809  jalr        $a1
label_314658:
    if (ctx->pc == 0x314658u) {
        ctx->pc = 0x31465Cu;
        goto label_31465c;
    }
    ctx->pc = 0x314654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31465Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314654u, 0x31465Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31465Cu;
label_31465c:
    // 0x31465c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31465cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_314660:
    // 0x314660: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x314660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_314664:
    // 0x314664: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_314668:
    if (ctx->pc == 0x314668u) {
        ctx->pc = 0x314668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314664u;
        // 0x314668: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31466Cu;
        goto label_31466c;
    }
    ctx->pc = 0x314664u;
    {
        const bool branch_taken_0x314664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314664u;
        // 0x314668: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314664) {
            ctx->pc = 0x3146ECu;
            goto label_3146ec;
        }
    }
    ctx->pc = 0x31466Cu;
label_31466c:
    // 0x31466c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31466cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314670:
    // 0x314670: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x314670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314674:
    // 0x314674: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314678:
    // 0x314678: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31467c:
    // 0x31467c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31467cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314680:
    // 0x314680: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x314680u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_314684:
    // 0x314684: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x314684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_314688:
    // 0x314688: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31468c:
    // 0x31468c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31468cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314690:
    // 0x314690: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314694:
    // 0x314694: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314698:
    if (ctx->pc == 0x314698u) {
        ctx->pc = 0x314698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314694u;
        // 0x314698: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31469Cu;
        goto label_31469c;
    }
    ctx->pc = 0x314694u;
    {
        const bool branch_taken_0x314694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314694) {
            ctx->pc = 0x314698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314694u;
            // 0x314698: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146B0u;
            goto label_3146b0;
        }
    }
    ctx->pc = 0x31469Cu;
label_31469c:
    // 0x31469c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31469cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3146a0:
    // 0x3146a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3146a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3146a4:
    // 0x3146a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3146a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3146a8:
    // 0x3146a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3146ac:
    if (ctx->pc == 0x3146ACu) {
        ctx->pc = 0x3146ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146A8u;
        // 0x3146ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146B0u;
        goto label_3146b0;
    }
    ctx->pc = 0x3146A8u;
    {
        const bool branch_taken_0x3146a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3146ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146A8u;
        // 0x3146ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3146a8) {
            ctx->pc = 0x3146C4u;
            goto label_3146c4;
        }
    }
    ctx->pc = 0x3146B0u;
label_3146b0:
    // 0x3146b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3146b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3146b4:
    // 0x3146b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3146b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3146b8:
    // 0x3146b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3146b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3146bc:
    // 0x3146bc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3146bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3146c0:
    // 0x3146c0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3146c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3146c4:
    // 0x3146c4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3146c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3146c8:
    // 0x3146c8: 0xc0c9d22  jal         func_327488
label_3146cc:
    if (ctx->pc == 0x3146CCu) {
        ctx->pc = 0x3146CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146C8u;
        // 0x3146cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146D0u;
        goto label_3146d0;
    }
    ctx->pc = 0x3146C8u;
    SET_GPR_U32(ctx, 31, 0x3146D0u);
    ctx->pc = 0x3146CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3146C8u;
    // 0x3146cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3146C8u, 0x3146D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3146D0u;
label_3146d0:
    // 0x3146d0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3146d4:
    if (ctx->pc == 0x3146D4u) {
        ctx->pc = 0x3146D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146D0u;
        // 0x3146d4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146D8u;
        goto label_3146d8;
    }
    ctx->pc = 0x3146D0u;
    {
        const bool branch_taken_0x3146d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3146D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146D0u;
        // 0x3146d4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3146d0) {
            ctx->pc = 0x31470Cu;
            goto label_31470c;
        }
    }
    ctx->pc = 0x3146D8u;
label_3146d8:
    // 0x3146d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3146d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3146dc:
    // 0x3146dc: 0xc0c7c90  jal         func_31F240
label_3146e0:
    if (ctx->pc == 0x3146E0u) {
        ctx->pc = 0x3146E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146DCu;
        // 0x3146e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146E4u;
        goto label_3146e4;
    }
    ctx->pc = 0x3146DCu;
    SET_GPR_U32(ctx, 31, 0x3146E4u);
    ctx->pc = 0x3146E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3146DCu;
    // 0x3146e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3146DCu, 0x3146E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3146E4u;
label_3146e4:
    // 0x3146e4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3146e8:
    if (ctx->pc == 0x3146E8u) {
        ctx->pc = 0x3146E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146E4u;
        // 0x3146e8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146ECu;
        goto label_3146ec;
    }
    ctx->pc = 0x3146E4u;
    {
        const bool branch_taken_0x3146e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3146E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146E4u;
        // 0x3146e8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3146e4) {
            ctx->pc = 0x31470Cu;
            goto label_31470c;
        }
    }
    ctx->pc = 0x3146ECu;
label_3146ec:
    // 0x3146ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3146ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3146f0:
    // 0x3146f0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3146f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3146f4:
    // 0x3146f4: 0x40f809  jalr        $v0
label_3146f8:
    if (ctx->pc == 0x3146F8u) {
        ctx->pc = 0x3146F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146F4u;
        // 0x3146f8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146FCu;
        goto label_3146fc;
    }
    ctx->pc = 0x3146F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3146FCu);
        ctx->pc = 0x3146F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146F4u;
        // 0x3146f8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3146F4u, 0x3146FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3146FCu;
label_3146fc:
    // 0x3146fc: 0xc0c4dba  jal         func_3136E8
label_314700:
    if (ctx->pc == 0x314700u) {
        ctx->pc = 0x314700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146FCu;
        // 0x314700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314704u;
        goto label_314704;
    }
    ctx->pc = 0x3146FCu;
    SET_GPR_U32(ctx, 31, 0x314704u);
    ctx->pc = 0x314700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3146FCu;
    // 0x314700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x3146FCu, 0x314704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314704u;
label_314704:
    // 0x314704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314708:
    // 0x314708: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x314708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_31470c:
    // 0x31470c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31470cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_314710:
    // 0x314710: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314714:
    // 0x314714: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x314714u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_314718:
    // 0x314718: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x314718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31471c:
    // 0x31471c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31471cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314720:
    // 0x314720: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314724:
    // 0x314724: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314728:
    // 0x314728: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31472c:
    if (ctx->pc == 0x31472Cu) {
        ctx->pc = 0x31472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314728u;
        // 0x31472c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314730u;
        goto label_314730;
    }
    ctx->pc = 0x314728u;
    {
        const bool branch_taken_0x314728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314728u;
        // 0x31472c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314728) {
            ctx->pc = 0x314744u;
            goto label_314744;
        }
    }
    ctx->pc = 0x314730u;
label_314730:
    // 0x314730: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314734:
    // 0x314734: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314738:
    // 0x314738: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31473c:
    // 0x31473c: 0xa0f809  jalr        $a1
label_314740:
    if (ctx->pc == 0x314740u) {
        ctx->pc = 0x314744u;
        goto label_314744;
    }
    ctx->pc = 0x31473Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314744u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31473Cu, 0x314744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314744u;
label_314744:
    // 0x314744: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x314744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314748:
    // 0x314748: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x314748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_31474c:
    // 0x31474c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x31474cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314750:
    // 0x314750: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314754:
    // 0x314754: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314758:
    // 0x314758: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31475c:
    // 0x31475c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314760:
    if (ctx->pc == 0x314760u) {
        ctx->pc = 0x314760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31475Cu;
        // 0x314760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314764u;
        goto label_314764;
    }
    ctx->pc = 0x31475Cu;
    {
        const bool branch_taken_0x31475c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31475Cu;
        // 0x314760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31475c) {
            ctx->pc = 0x314778u;
            goto label_314778;
        }
    }
    ctx->pc = 0x314764u;
label_314764:
    // 0x314764: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314768:
    // 0x314768: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31476c:
    // 0x31476c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31476cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314770:
    // 0x314770: 0xa0f809  jalr        $a1
label_314774:
    if (ctx->pc == 0x314774u) {
        ctx->pc = 0x314778u;
        goto label_314778;
    }
    ctx->pc = 0x314770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314778u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314770u, 0x314778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314778u;
label_314778:
    // 0x314778: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x314778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31477c:
    // 0x31477c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31477cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314780:
    // 0x314780: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314784:
    // 0x314784: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314788:
    // 0x314788: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31478c:
    if (ctx->pc == 0x31478Cu) {
        ctx->pc = 0x31478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314788u;
        // 0x31478c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314790u;
        goto label_314790;
    }
    ctx->pc = 0x314788u;
    {
        const bool branch_taken_0x314788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314788u;
        // 0x31478c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314788) {
            ctx->pc = 0x3147A4u;
            goto label_3147a4;
        }
    }
    ctx->pc = 0x314790u;
label_314790:
    // 0x314790: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314794:
    // 0x314794: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314798:
    // 0x314798: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31479c:
    // 0x31479c: 0xa0f809  jalr        $a1
label_3147a0:
    if (ctx->pc == 0x3147A0u) {
        ctx->pc = 0x3147A4u;
        goto label_3147a4;
    }
    ctx->pc = 0x31479Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3147A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31479Cu, 0x3147A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3147A4u;
label_3147a4:
    // 0x3147a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3147a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3147a8:
    // 0x3147a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3147a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3147ac:
    // 0x3147ac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3147acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3147b0:
    // 0x3147b0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3147b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3147b4:
    // 0x3147b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3147b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3147b8:
    // 0x3147b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3147b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3147bc:
    // 0x3147bc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3147bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3147c0:
    // 0x3147c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3147c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3147c4:
    // 0x3147c4: 0x3e00008  jr          $ra
label_3147c8:
    if (ctx->pc == 0x3147C8u) {
        ctx->pc = 0x3147C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3147C4u;
        // 0x3147c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3147CCu;
        goto label_fallthrough_0x3147c4;
    }
    ctx->pc = 0x3147C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3147C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3147C4u;
        // 0x3147c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3147C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3147c4:
    ctx->pc = 0x3147CCu;
}
